#include "bridge/player_resource_bridge.hpp"

#include <jni.h>

#include <algorithm>
#include <string>

#include "bridge/jni_game_bridge.hpp"
#include "bridge/local_player_access.hpp"

namespace pztrainer::bridge {
namespace {

struct SessionBindings {
    jclass game_client = nullptr;
    jclass game_server = nullptr;
    jclass iso_player = nullptr;
    jfieldID client_flag = nullptr;
    jfieldID server_flag = nullptr;
    jfieldID connection = nullptr;
    jmethodID get_player = nullptr;
    jmethodID is_local = nullptr;
};

SessionBindings g_session;

struct Bindings {
    bool ready = false;
    jclass iso_player = nullptr;
    jclass stats = nullptr;
    jclass character_stat = nullptr;
    jclass moodles = nullptr;
    jclass inventory_item = nullptr;
    jfieldID endurance_stat = nullptr;
    jmethodID get_stats = nullptr;
    jmethodID stats_get = nullptr;
    jmethodID stats_set = nullptr;
    jmethodID stats_set_last_endurance = nullptr;
    jmethodID stat_maximum = nullptr;
    jmethodID get_moodles = nullptr;
    jmethodID moodles_update = nullptr;
    jmethodID get_primary_item = nullptr;
    jmethodID get_secondary_item = nullptr;
    jmethodID get_condition = nullptr;
    jmethodID get_condition_max = nullptr;
    jmethodID set_condition_no_sound = nullptr;
};

Bindings g_bindings;
PlayerResourceStatus g_status;
bool g_endurance_recovery_requested = false;
bool g_durability_protection_requested = false;

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

jclass LoadGlobalClass(JNIEnv* env, const char* binary_name) {
    jclass class_loader_class = env->FindClass("java/lang/ClassLoader");
    if (class_loader_class == nullptr || ClearException(env)) return nullptr;
    const jmethodID get_system_loader = env->GetStaticMethodID(
        class_loader_class, "getSystemClassLoader", "()Ljava/lang/ClassLoader;");
    const jmethodID load_class = env->GetMethodID(
        class_loader_class, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
    jobject loader = get_system_loader == nullptr
        ? nullptr
        : env->CallStaticObjectMethod(class_loader_class, get_system_loader);
    env->DeleteLocalRef(class_loader_class);
    if (loader == nullptr || load_class == nullptr || ClearException(env)) {
        if (loader != nullptr) env->DeleteLocalRef(loader);
        return nullptr;
    }

    std::string dotted_name(binary_name);
    std::replace(dotted_name.begin(), dotted_name.end(), '/', '.');
    jstring name = env->NewStringUTF(dotted_name.c_str());
    jclass local = name == nullptr
        ? nullptr
        : static_cast<jclass>(env->CallObjectMethod(loader, load_class, name));
    if (name != nullptr) env->DeleteLocalRef(name);
    env->DeleteLocalRef(loader);
    if (local == nullptr || ClearException(env)) return nullptr;
    jclass global = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return global;
}

bool Initialize(JNIEnv* env) {
    if (g_bindings.ready) return true;
    g_bindings.iso_player = g_session.iso_player;
    g_bindings.stats = LoadGlobalClass(env, "zombie/characters/Stats");
    g_bindings.character_stat = LoadGlobalClass(env, "zombie/characters/CharacterStat");
    g_bindings.moodles = LoadGlobalClass(env, "zombie/characters/Moodles/Moodles");
    g_bindings.inventory_item = LoadGlobalClass(env, "zombie/inventory/InventoryItem");
    if (g_bindings.stats == nullptr || g_bindings.character_stat == nullptr ||
        g_bindings.moodles == nullptr || g_bindings.inventory_item == nullptr) {
        return false;
    }

    g_bindings.endurance_stat = env->GetStaticFieldID(
        g_bindings.character_stat, "ENDURANCE", "Lzombie/characters/CharacterStat;");
    g_bindings.get_stats = env->GetMethodID(
        g_bindings.iso_player, "getStats", "()Lzombie/characters/Stats;");
    g_bindings.stats_get = env->GetMethodID(
        g_bindings.stats, "get", "(Lzombie/characters/CharacterStat;)F");
    g_bindings.stats_set = env->GetMethodID(
        g_bindings.stats, "set", "(Lzombie/characters/CharacterStat;F)Z");
    g_bindings.stats_set_last_endurance = env->GetMethodID(
        g_bindings.stats, "setLastEndurance", "(F)V");
    g_bindings.stat_maximum = env->GetMethodID(
        g_bindings.character_stat, "getMaximumValue", "()F");
    g_bindings.get_moodles = env->GetMethodID(
        g_bindings.iso_player, "getMoodles",
        "()Lzombie/characters/Moodles/Moodles;");
    g_bindings.moodles_update = env->GetMethodID(
        g_bindings.moodles, "Update", "()V");
    g_bindings.get_primary_item = env->GetMethodID(
        g_bindings.iso_player, "getPrimaryHandItem", "()Lzombie/inventory/InventoryItem;");
    g_bindings.get_secondary_item = env->GetMethodID(
        g_bindings.iso_player, "getSecondaryHandItem", "()Lzombie/inventory/InventoryItem;");
    g_bindings.get_condition = env->GetMethodID(
        g_bindings.inventory_item, "getCondition", "()I");
    g_bindings.get_condition_max = env->GetMethodID(
        g_bindings.inventory_item, "getConditionMax", "()I");
    g_bindings.set_condition_no_sound = env->GetMethodID(
        g_bindings.inventory_item, "setConditionNoSound", "(I)V");

    g_bindings.ready = !ClearException(env) &&
        g_bindings.endurance_stat != nullptr &&
        g_bindings.get_stats != nullptr && g_bindings.stats_get != nullptr &&
        g_bindings.stats_set != nullptr &&
        g_bindings.stats_set_last_endurance != nullptr &&
        g_bindings.stat_maximum != nullptr &&
        g_bindings.get_moodles != nullptr &&
        g_bindings.moodles_update != nullptr &&
        g_bindings.get_primary_item != nullptr &&
        g_bindings.get_secondary_item != nullptr &&
        g_bindings.get_condition != nullptr &&
        g_bindings.get_condition_max != nullptr &&
        g_bindings.set_condition_no_sound != nullptr;
    return g_bindings.ready;
}

constexpr PlayerResourceSessionMode ClassifySession(
        bool server, bool client, bool connection_present) {
    using Mode = PlayerResourceSessionMode;
    if (server) return Mode::DedicatedServer;
    if (client) return Mode::MultiplayerClient;
    // GameSession.classify treats a lingering connection as a transition.
    return connection_present ? Mode::Unknown : Mode::Local;
}

PlayerResourceSessionMode ReadSessionMode(JNIEnv* env) {
    using Mode = PlayerResourceSessionMode;
    if (!env || ClearException(env)) return Mode::Unknown;
    // Cache class and member IDs only. Session flags can change between frames.
    if (!g_session.game_client) {
        g_session.game_client = LoadGlobalClass(env, "zombie/network/GameClient");
        if (ClearException(env) || !g_session.game_client) return Mode::Unknown;
    }
    if (!g_session.game_server) {
        g_session.game_server = LoadGlobalClass(env, "zombie/network/GameServer");
        if (ClearException(env) || !g_session.game_server) return Mode::Unknown;
    }
    if (!g_session.client_flag) {
        g_session.client_flag = env->GetStaticFieldID(g_session.game_client, "client", "Z");
        if (ClearException(env) || !g_session.client_flag) return Mode::Unknown;
    }
    if (!g_session.server_flag) {
        g_session.server_flag = env->GetStaticFieldID(g_session.game_server, "server", "Z");
        if (ClearException(env) || !g_session.server_flag) return Mode::Unknown;
    }
    if (!g_session.connection) {
        g_session.connection = env->GetStaticFieldID(
            g_session.game_client, "connection", "Lzombie/core/raknet/UdpConnection;");
        if (ClearException(env) || !g_session.connection) return Mode::Unknown;
    }
    const jboolean client = env->GetStaticBooleanField(
        g_session.game_client, g_session.client_flag);
    if (ClearException(env)) return Mode::Unknown;
    const jboolean server = env->GetStaticBooleanField(
        g_session.game_server, g_session.server_flag);
    if (ClearException(env)) return Mode::Unknown;
    jobject connection = env->GetStaticObjectField(g_session.game_client, g_session.connection);
    const bool failed = ClearException(env);
    const bool connection_present = connection != nullptr;
    if (connection) env->DeleteLocalRef(connection);
    if (failed) return Mode::Unknown;
    return ClassifySession(server != JNI_FALSE, client != JNI_FALSE, connection_present);
}

bool BindPlayer(JNIEnv* env) {
    if (!g_session.iso_player) {
        g_session.iso_player = LoadGlobalClass(env, "zombie/characters/IsoPlayer");
        if (ClearException(env) || !g_session.iso_player) return false;
    }
    if (!g_session.get_player) {
        g_session.get_player = env->GetStaticMethodID(
            g_session.iso_player, "getInstance", "()Lzombie/characters/IsoPlayer;");
        if (ClearException(env) || !g_session.get_player) return false;
    }
    if (!g_session.is_local) {
        g_session.is_local = env->GetMethodID(g_session.iso_player, "isLocalPlayer", "()Z");
        if (ClearException(env) || !g_session.is_local) return false;
    }
    return true;
}

bool RestoreItem(JNIEnv* env, jobject item,
                 int& condition, int& condition_max) {
    condition = 0;
    condition_max = 0;
    if (item == nullptr) return false;
    condition = env->CallIntMethod(item, g_bindings.get_condition);
    condition_max = env->CallIntMethod(item, g_bindings.get_condition_max);
    if (ClearException(env) || condition_max <= 0 || condition >= condition_max) {
        return false;
    }

    env->CallVoidMethod(item, g_bindings.set_condition_no_sound, condition_max);
    if (ClearException(env)) return false;
    condition = condition_max;
    ++g_status.durability_restore_count;
    return true;
}

}  // namespace

jobject AcquireSinglePlayerForWrite(JNIEnv* env, std::string& message,
                                    PlayerResourceSessionMode* mode) {
    const auto session = ReadSessionMode(env);
    if (mode) *mode = session;
    if (session != PlayerResourceSessionMode::Local) {
        message = session == PlayerResourceSessionMode::Unknown
            ? "无法确认单机会话，已禁用写入"
            : "联机会话中不可用，请使用游戏原生权限菜单";
        return nullptr;
    }
    if (!BindPlayer(env)) {
        message = "无法确认本地玩家身份";
        return nullptr;
    }
    jobject player = env->CallStaticObjectMethod(g_session.iso_player, g_session.get_player);
    if (ClearException(env) || !player) {
        if (player) env->DeleteLocalRef(player);
        message = "等待进入存档并创建玩家";
        return nullptr;
    }
    const jboolean local = env->CallBooleanMethod(player, g_session.is_local);
    if (ClearException(env) || local != JNI_TRUE) {
        env->DeleteLocalRef(player);
        message = "无法确认本地玩家身份";
        return nullptr;
    }
    return player;
}

bool IsCurrentSinglePlayer(JNIEnv* env, jobject player) {
    if (!player) return false;
    std::string reason;
    jobject current = AcquireSinglePlayerForWrite(env, reason);
    if (!current) return false;
    const bool same = env->IsSameObject(current, player) == JNI_TRUE;
    env->DeleteLocalRef(current);
    return same;
}

void UpdatePlayerResourceBridge() {
    g_status.endurance_recovery_enabled = false;
    g_status.durability_protection_enabled = false;
    g_status.player_ready = false;
    JNIEnv* env = GetCurrentJniEnvironment();
    g_status.initialized = false;
    jobject player = AcquireSinglePlayerForWrite(env, g_status.message, &g_status.session_mode);
    if (!player) {
        g_status.endurance = 0.0f;
        g_status.primary_condition = g_status.primary_condition_max = 0;
        g_status.secondary_condition = g_status.secondary_condition_max = 0;
        return;
    }
    g_status.initialized = Initialize(env);
    if (!g_status.initialized) {
        g_status.message = "体力与耐久桥接尚未初始化";
        env->DeleteLocalRef(player);
        return;
    }
    g_status.player_ready = true;
    g_status.endurance_recovery_enabled = g_endurance_recovery_requested;
    g_status.durability_protection_enabled = g_durability_protection_requested;

    jobject endurance_stat = env->GetStaticObjectField(
        g_bindings.character_stat, g_bindings.endurance_stat);
    jobject stats = env->CallObjectMethod(player, g_bindings.get_stats);
    if (endurance_stat != nullptr && stats != nullptr && !ClearException(env)) {
        const float maximum = env->CallFloatMethod(
            endurance_stat, g_bindings.stat_maximum);
        g_status.endurance = env->CallFloatMethod(
            stats, g_bindings.stats_get, endurance_stat);
        if (!ClearException(env)) {
            if (g_status.endurance_recovery_enabled && IsCurrentSinglePlayer(env, player)) {
                if (g_status.endurance < maximum - 0.001f) {
                    const jboolean changed = env->CallBooleanMethod(
                        stats, g_bindings.stats_set, endurance_stat, maximum);
                    if (!ClearException(env) && changed == JNI_TRUE) {
                        g_status.endurance = maximum;
                        ++g_status.endurance_restore_count;
                    }
                }
                env->CallVoidMethod(
                    stats, g_bindings.stats_set_last_endurance, maximum);
                ClearException(env);
                jobject moodles = env->CallObjectMethod(
                    player, g_bindings.get_moodles);
                if (moodles != nullptr && !ClearException(env)) {
                    env->CallVoidMethod(moodles, g_bindings.moodles_update);
                    ClearException(env);
                }
                if (moodles != nullptr) env->DeleteLocalRef(moodles);
            }
        }
    } else {
        ClearException(env);
    }

    jobject primary = env->CallObjectMethod(player, g_bindings.get_primary_item);
    jobject secondary = env->CallObjectMethod(player, g_bindings.get_secondary_item);
    bool restored_item = false;
    if (!ClearException(env)) {
        if (g_status.durability_protection_enabled && IsCurrentSinglePlayer(env, player)) {
            restored_item |= RestoreItem(
                env, primary,
                g_status.primary_condition, g_status.primary_condition_max);
            if (secondary != nullptr &&
                (primary == nullptr || env->IsSameObject(primary, secondary) != JNI_TRUE)) {
                restored_item |= RestoreItem(
                    env, secondary,
                    g_status.secondary_condition, g_status.secondary_condition_max);
            } else {
                g_status.secondary_condition = g_status.primary_condition;
                g_status.secondary_condition_max = g_status.primary_condition_max;
            }
        } else {
            if (primary != nullptr) {
                g_status.primary_condition = env->CallIntMethod(
                    primary, g_bindings.get_condition);
                g_status.primary_condition_max = env->CallIntMethod(
                    primary, g_bindings.get_condition_max);
            } else {
                g_status.primary_condition = 0;
                g_status.primary_condition_max = 0;
            }
            if (secondary != nullptr) {
                g_status.secondary_condition = env->CallIntMethod(
                    secondary, g_bindings.get_condition);
                g_status.secondary_condition_max = env->CallIntMethod(
                    secondary, g_bindings.get_condition_max);
            } else {
                g_status.secondary_condition = 0;
                g_status.secondary_condition_max = 0;
            }
            ClearException(env);
        }
    }

    if (restored_item) {
        g_status.message = "已恢复手持装备耐久";
    } else if (g_endurance_recovery_requested ||
               g_durability_protection_requested) {
        g_status.message = "体力与手持装备保护运行中";
    } else {
        g_status.message = "体力与耐久保护待命";
    }

    if (secondary != nullptr) env->DeleteLocalRef(secondary);
    if (primary != nullptr) env->DeleteLocalRef(primary);
    if (stats != nullptr) env->DeleteLocalRef(stats);
    if (endurance_stat != nullptr) env->DeleteLocalRef(endurance_stat);
    env->DeleteLocalRef(player);
}

const PlayerResourceStatus& GetPlayerResourceStatus() {
    return g_status;
}

void SetEnduranceRecoveryEnabled(bool enabled) {
    g_endurance_recovery_requested = enabled && g_status.player_ready &&
        ReadSessionMode(GetCurrentJniEnvironment()) == PlayerResourceSessionMode::Local;
    g_status.endurance_recovery_enabled = g_endurance_recovery_requested;
}

void SetDurabilityProtectionEnabled(bool enabled) {
    g_durability_protection_requested = enabled && g_status.player_ready &&
        ReadSessionMode(GetCurrentJniEnvironment()) == PlayerResourceSessionMode::Local;
    g_status.durability_protection_enabled = g_durability_protection_requested;
}

}  // namespace pztrainer::bridge
