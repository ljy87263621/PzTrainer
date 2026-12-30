#include "bridge/player_health_bridge.hpp"

#include <jni.h>

#include <algorithm>
#include <string>

#include "bridge/jni_game_bridge.hpp"

namespace pztrainer::bridge {
namespace {

struct Bindings {
    bool ready = false;
    bool invincibility_ready = false;
    bool recovery_ready = false;
    jclass game_client = nullptr;
    jclass game_server = nullptr;
    jclass iso_player = nullptr;
    jclass core = nullptr;
    jfieldID debug = nullptr;
    jclass body_damage = nullptr;
    jclass body_part = nullptr;
    jclass array_list = nullptr;
    jfieldID client_flag = nullptr;
    jfieldID server_flag = nullptr;
    jmethodID get_player = nullptr;
    jmethodID is_local = nullptr;
    jmethodID is_dead = nullptr;
    jmethodID get_body_damage = nullptr;
    jmethodID get_body_parts = nullptr;
    jmethodID list_size = nullptr;
    jmethodID list_get = nullptr;
    jmethodID body_part_health = nullptr;
    jmethodID restore_full_health = nullptr;
    jmethodID is_god_mode = nullptr;
    jmethodID avoid_damage = nullptr;
    jmethodID set_god_mode = nullptr;
    jmethodID set_avoid_damage = nullptr;
};

Bindings g_bindings;
PlayerHealthStatus g_status;
bool g_infinite_health_requested = false;
bool g_invincibility_requested = false;
jobject g_invincibility_player = nullptr;
jboolean g_previous_god_mode = JNI_FALSE;
jboolean g_previous_avoid_damage = JNI_FALSE;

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

bool BindClass(JNIEnv* env, jclass& type, const char* name) {
    if (!type) type = LoadGlobalClass(env, name);
    return !ClearException(env) && type != nullptr;
}

bool BindMethod(JNIEnv* env, jclass type, jmethodID& method, const char* name, const char* signature) {
    method = env->GetMethodID(type, name, signature);
    return !ClearException(env) && method != nullptr;
}

bool Initialize(JNIEnv* env) {
    auto& b = g_bindings;
    if (b.ready) return true;
    if (!BindClass(env, b.game_client, "zombie/network/GameClient") ||
        !BindClass(env, b.game_server, "zombie/network/GameServer") ||
        !BindClass(env, b.iso_player, "zombie/characters/IsoPlayer")) return false;

    b.client_flag = env->GetStaticFieldID(b.game_client, "client", "Z");
    if (ClearException(env) || !b.client_flag) return false;
    b.server_flag = env->GetStaticFieldID(b.game_server, "server", "Z");
    if (ClearException(env) || !b.server_flag) return false;
    b.get_player = env->GetStaticMethodID(b.iso_player, "getInstance", "()Lzombie/characters/IsoPlayer;");
    if (ClearException(env) || !b.get_player) return false;
    b.ready = BindMethod(env, b.iso_player, b.is_local, "isLocalPlayer", "()Z") &&
        BindMethod(env, b.iso_player, b.is_dead, "isDead", "()Z");
    return b.ready;
}

bool InitializeInvincibility(JNIEnv* env) {
    auto& b = g_bindings;
    if (b.invincibility_ready) return true;
    if (!BindClass(env, b.core, "zombie/core/Core")) return false;
    b.debug = env->GetStaticFieldID(b.core, "debug", "Z");
    if (ClearException(env) || !b.debug) return false;
    b.invincibility_ready =
        BindMethod(env, b.iso_player, b.is_god_mode, "isGodMod", "()Z") &&
        BindMethod(env, b.iso_player, b.set_god_mode, "setGodMod", "(Z)V") &&
        BindMethod(env, b.iso_player, b.avoid_damage, "avoidDamage", "()Z") &&
        BindMethod(env, b.iso_player, b.set_avoid_damage, "setAvoidDamage", "(Z)V");
    return b.invincibility_ready;
}

bool InitializeRecovery(JNIEnv* env) {
    auto& b = g_bindings;
    if (b.recovery_ready) return true;
    b.recovery_ready =
        BindClass(env, b.body_damage, "zombie/characters/BodyDamage/BodyDamage") &&
        BindClass(env, b.body_part, "zombie/characters/BodyDamage/BodyPart") &&
        BindClass(env, b.array_list, "java/util/ArrayList") &&
        BindMethod(env, b.iso_player, b.get_body_damage, "getBodyDamage",
                   "()Lzombie/characters/BodyDamage/BodyDamage;") &&
        BindMethod(env, b.body_damage, b.get_body_parts, "getBodyParts", "()Ljava/util/ArrayList;") &&
        BindMethod(env, b.array_list, b.list_size, "size", "()I") &&
        BindMethod(env, b.array_list, b.list_get, "get", "(I)Ljava/lang/Object;") &&
        BindMethod(env, b.body_part, b.body_part_health, "getHealth", "()F") &&
        BindMethod(env, b.body_damage, b.restore_full_health, "RestoreToFullHealth", "()V");
    return b.recovery_ready;
}

PlayerHealthSessionMode ReadSessionMode(JNIEnv* env) {
    const bool client = env->GetStaticBooleanField(
        g_bindings.game_client, g_bindings.client_flag) == JNI_TRUE;
    if (ClearException(env)) return PlayerHealthSessionMode::Unknown;
    const bool server = env->GetStaticBooleanField(
        g_bindings.game_server, g_bindings.server_flag) == JNI_TRUE;
    if (ClearException(env)) return PlayerHealthSessionMode::Unknown;
    if (client) return PlayerHealthSessionMode::MultiplayerClient;
    if (server) return PlayerHealthSessionMode::DedicatedServer;
    return PlayerHealthSessionMode::Local;
}

bool IsLiveLocalPlayer(JNIEnv* env, jobject player) {
    if (!player) return false;
    const jboolean local = env->CallBooleanMethod(player, g_bindings.is_local);
    if (ClearException(env) || !local) return false;
    const jboolean dead = env->CallBooleanMethod(player, g_bindings.is_dead);
    return !ClearException(env) && !dead;
}

void ReleasePlayer(JNIEnv* env) {
    if (g_invincibility_player) env->DeleteGlobalRef(g_invincibility_player);
    g_invincibility_player = nullptr;
}

bool SetLocalFlag(JNIEnv* env, jobject player, jmethodID getter, jmethodID setter, jboolean value) {
    const jboolean current = env->CallBooleanMethod(player, getter);
    if (ClearException(env)) return false;
    if (current == value) return true;
    if (ReadSessionMode(env) != PlayerHealthSessionMode::Local || !IsLiveLocalPlayer(env, player))
        return false;
    env->CallVoidMethod(player, setter, value);
    if (ClearException(env)) return false;
    const jboolean actual = env->CallBooleanMethod(player, getter);
    return !ClearException(env) && actual == value;
}

bool RestoreInvincibility(JNIEnv* env) {
    if (!g_invincibility_player) return true;
    if (IsLiveLocalPlayer(env, g_invincibility_player)) {
        const bool damage_restored = SetLocalFlag(env, g_invincibility_player,
            g_bindings.avoid_damage, g_bindings.set_avoid_damage, g_previous_avoid_damage);
        const bool god_restored = SetLocalFlag(env, g_invincibility_player,
            g_bindings.is_god_mode, g_bindings.set_god_mode, g_previous_god_mode);
        if (!damage_restored || !god_restored) return false;
    }
    ReleasePlayer(env);
    return true;
}

bool ApplyInvincibility(JNIEnv* env, jobject player) {
    if (!g_invincibility_player) {
        g_previous_god_mode = env->CallBooleanMethod(player, g_bindings.is_god_mode);
        if (ClearException(env)) return false;
        g_previous_avoid_damage = env->CallBooleanMethod(player, g_bindings.avoid_damage);
        if (ClearException(env)) return false;
        g_invincibility_player = env->NewGlobalRef(player);
        if (ClearException(env) || !g_invincibility_player) return false;
    }
    // The game can decline setGodMod. Only enable damage protection after confirmation.
    return SetLocalFlag(env, player, g_bindings.is_god_mode, g_bindings.set_god_mode, JNI_TRUE) &&
        SetLocalFlag(env, player, g_bindings.avoid_damage, g_bindings.set_avoid_damage, JNI_TRUE);
}

void UpdateInvincibility(JNIEnv* env, jobject player) {
    if (!InitializeInvincibility(env)) {
        g_status.invincibility_message = "无法初始化单机无敌接口";
        return;
    }
    // In 42.23 PlayerCheats only accepts single-player god mode in native debug mode.
    const jboolean debug = env->GetStaticBooleanField(g_bindings.core, g_bindings.debug);
    if (ClearException(env) || !debug) {
        g_status.invincibility_message = "单机无敌需要游戏原生调试模式（-debug）。";
        return;
    }
    g_status.invincibility_available = true;
    g_status.invincibility_message = "仅对当前单机角色生效，关闭时恢复原有状态。";
    if (g_invincibility_requested) {
        if (ApplyInvincibility(env, player)) {
            g_status.invincibility_enabled = true;
            return;
        }
        g_invincibility_requested = false;
        g_status.invincibility_message = "游戏未确认单机无敌，请检查角色状态和游戏权限。";
    }
    if (!RestoreInvincibility(env))
        g_status.invincibility_message = "未能恢复角色原有状态，正在重试。";
}

int CountDamagedParts(JNIEnv* env, jobject body_damage) {
    jobject body_parts = env->CallObjectMethod(body_damage, g_bindings.get_body_parts);
    if (ClearException(env) || !body_parts) return -1;
    const jint count = env->CallIntMethod(body_parts, g_bindings.list_size);
    int damaged = 0;
    for (jint index = 0; index < count && !env->ExceptionCheck(); ++index) {
        jobject body_part = env->CallObjectMethod(body_parts, g_bindings.list_get, index);
        if (env->ExceptionCheck()) break;
        if (body_part == nullptr) continue;
        const float health = env->CallFloatMethod(body_part, g_bindings.body_part_health);
        if (env->ExceptionCheck()) {
            env->DeleteLocalRef(body_part);
            break;
        }
        if (health < 99.999f) ++damaged;
        env->DeleteLocalRef(body_part);
    }
    if (ClearException(env)) damaged = -1;
    env->DeleteLocalRef(body_parts);
    return damaged;
}

void UpdateRecovery(JNIEnv* env, jobject player) {
    if (!InitializeRecovery(env)) {
        g_status.message = "无法初始化身体恢复接口";
        return;
    }
    jobject body_damage = env->CallObjectMethod(player, g_bindings.get_body_damage);
    if (ClearException(env) || !body_damage) {
        g_status.message = "无法读取玩家身体状态";
        return;
    }
    g_status.infinite_health_available = true;
    g_status.infinite_health_enabled = g_infinite_health_requested;
    g_status.message = "生命保护待命";
    if (g_infinite_health_requested) {
        const int damaged = CountDamagedParts(env, body_damage);
        if (damaged < 0) {
            g_status.message = "无法读取身体部位";
        } else if (damaged == 0) {
            g_status.message = "全部身体部位正常";
        } else if (ReadSessionMode(env) == PlayerHealthSessionMode::Local && IsLiveLocalPlayer(env, player)) {
            env->CallVoidMethod(body_damage, g_bindings.restore_full_health);
            if (ClearException(env)) {
                g_status.message = "恢复全部身体部位失败";
            } else {
                g_status.last_restored_parts = damaged;
                ++g_status.restore_count;
                g_status.message = "已恢复全部身体部位";
            }
        }
    }
    env->DeleteLocalRef(body_damage);
}

void SetUnavailable(const char* message) {
    g_status.message = message;
    g_status.invincibility_message = message;
}

}  // namespace

void UpdatePlayerHealthBridge() {
    g_status.player_ready = false;
    g_status.infinite_health_available = false;
    g_status.infinite_health_enabled = false;
    g_status.invincibility_available = false;
    g_status.invincibility_enabled = false;
    g_status.last_restored_parts = 0;
    JNIEnv* env = GetCurrentJniEnvironment();
    g_status.initialized = env && Initialize(env);
    g_status.session_mode = g_status.initialized ? ReadSessionMode(env) : PlayerHealthSessionMode::Unknown;
    if (g_status.session_mode != PlayerHealthSessionMode::Local) {
        // Never restore an old player's flags once the session is no longer local.
        if (env) ReleasePlayer(env);
        if (g_status.session_mode == PlayerHealthSessionMode::Unknown) {
            SetUnavailable("尚未确认单机会话");
        } else {
            g_infinite_health_requested = false;
            g_invincibility_requested = false;
            SetUnavailable("生命保护仅限单机。联机（含本机主持）请由有权限的管理员在游戏原生管理界面设置无敌。");
        }
        return;
    }

    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    if (ClearException(env)) {
        SetUnavailable("无法读取单机角色");
        return;
    }
    if (g_invincibility_player && !env->IsSameObject(g_invincibility_player, player) &&
        !RestoreInvincibility(env)) {
        SetUnavailable("正在恢复上一角色的无敌状态");
    } else if (!IsLiveLocalPlayer(env, player)) {
        ReleasePlayer(env);
        SetUnavailable("等待进入单机存档并控制存活的本机角色");
    } else {
        g_status.player_ready = true;
        UpdateInvincibility(env, player);
        UpdateRecovery(env, player);
    }
    if (player) env->DeleteLocalRef(player);
}

const PlayerHealthStatus& GetPlayerHealthStatus() {
    return g_status;
}

void SetInfiniteHealthEnabled(bool enabled) {
    if (!enabled || !g_status.initialized || g_status.session_mode == PlayerHealthSessionMode::Local)
        g_infinite_health_requested = enabled;
}

void SetInvincibilityEnabled(bool enabled) {
    // Saved settings can arrive before a single-player character is available.
    if (!enabled || !g_status.initialized || g_status.session_mode == PlayerHealthSessionMode::Local)
        g_invincibility_requested = enabled;
}

}  // namespace pztrainer::bridge
