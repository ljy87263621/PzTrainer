#include "bridge/player_movement_bridge.hpp"

#include <jni.h>

#include <algorithm>
#include <string>

#include "bridge/jni_game_bridge.hpp"

namespace pztrainer::bridge {
namespace {

struct Bindings {
    bool ready = false;
    jclass game_client = nullptr;
    jclass game_server = nullptr;
    jclass iso_player = nullptr;
    jclass core = nullptr;
    jfieldID debug = nullptr;
    jmethodID is_local = nullptr;
    jmethodID is_dead = nullptr;
    jfieldID client_flag = nullptr;
    jfieldID server_flag = nullptr;
    jmethodID get_player = nullptr;
    jmethodID is_no_clip = nullptr;
    jmethodID set_no_clip = nullptr;
};

Bindings g_bindings;
PlayerMovementStatus g_status;
bool g_no_clip_requested = false;
bool g_no_clip_applied = false;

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
    g_bindings.game_client = LoadGlobalClass(env, "zombie/network/GameClient");
    g_bindings.game_server = LoadGlobalClass(env, "zombie/network/GameServer");
    g_bindings.core = LoadGlobalClass(env, "zombie/core/Core");
    g_bindings.iso_player = LoadGlobalClass(env, "zombie/characters/IsoPlayer");
    if (g_bindings.game_client == nullptr || g_bindings.game_server == nullptr ||
        g_bindings.core == nullptr || g_bindings.iso_player == nullptr) {
        return false;
    }

    g_bindings.debug = env->GetStaticFieldID(g_bindings.core, "debug", "Z");
    g_bindings.is_local = env->GetMethodID(g_bindings.iso_player, "isLocalPlayer", "()Z");
    g_bindings.is_dead = env->GetMethodID(g_bindings.iso_player, "isDead", "()Z");
    g_bindings.client_flag = env->GetStaticFieldID(
        g_bindings.game_client, "client", "Z");
    g_bindings.server_flag = env->GetStaticFieldID(
        g_bindings.game_server, "server", "Z");
    g_bindings.get_player = env->GetStaticMethodID(
        g_bindings.iso_player, "getInstance",
        "()Lzombie/characters/IsoPlayer;");
    g_bindings.is_no_clip = env->GetMethodID(
        g_bindings.iso_player, "isNoClip", "()Z");
    g_bindings.set_no_clip = env->GetMethodID(
        g_bindings.iso_player, "setNoClip", "(Z)V");

    g_bindings.ready = !ClearException(env) && g_bindings.debug && g_bindings.is_local && g_bindings.is_dead &&
        g_bindings.client_flag != nullptr && g_bindings.server_flag != nullptr &&
        g_bindings.get_player != nullptr && g_bindings.is_no_clip != nullptr &&
        g_bindings.set_no_clip != nullptr;
    return g_bindings.ready;
}

PlayerMovementSessionMode ReadSessionMode(JNIEnv* env) {
    const bool client = env->GetStaticBooleanField(
        g_bindings.game_client, g_bindings.client_flag) == JNI_TRUE;
    const bool server = env->GetStaticBooleanField(
        g_bindings.game_server, g_bindings.server_flag) == JNI_TRUE;
    if (ClearException(env)) return PlayerMovementSessionMode::Unknown;
    if (client) return PlayerMovementSessionMode::MultiplayerClient;
    if (server) return PlayerMovementSessionMode::DedicatedServer;
    return PlayerMovementSessionMode::Local;
}

// A toggle belongs to one local player only. Preserve any state already set by the game.
jweak g_owner = nullptr;
bool g_original = false;

void ForgetPlayer(JNIEnv* env) {
    if (g_owner != nullptr) env->DeleteWeakGlobalRef(g_owner);
    g_owner = nullptr;
    g_no_clip_applied = false;
    g_no_clip_requested = false;
}

bool SetAndReadNoClip(JNIEnv* env, jobject player, bool enabled) {
    env->CallVoidMethod(player, g_bindings.set_no_clip, enabled ? JNI_TRUE : JNI_FALSE);
    if (ClearException(env)) return false;
    const bool value = env->CallBooleanMethod(player, g_bindings.is_no_clip) == JNI_TRUE;
    return !ClearException(env) && value == enabled;
}

}  // namespace

void UpdatePlayerMovementBridge() {
    g_status.no_clip_enabled = g_no_clip_applied;
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) {
        g_status.initialized = false;
        g_status.player_ready = false;
        g_status.session_mode = PlayerMovementSessionMode::Unknown;
        g_status.no_clip_available = false;
        g_status.no_clip_enabled = false;
        g_status.message = "人物移动桥接尚未初始化";
        return;
    }

    g_status.initialized = true;
    g_status.session_mode = ReadSessionMode(env);

    jobject player = env->CallStaticObjectMethod(g_bindings.iso_player, g_bindings.get_player);
    g_status.player_ready = !ClearException(env) && player != nullptr;
    const bool local = g_status.session_mode == PlayerMovementSessionMode::Local;
    const bool debug = local && env->GetStaticBooleanField(g_bindings.core, g_bindings.debug) == JNI_TRUE;
    if (local && g_status.player_ready && !ClearException(env)) {
        const bool owned = env->CallBooleanMethod(player, g_bindings.is_local) == JNI_TRUE;
        const bool alive = !ClearException(env) && env->CallBooleanMethod(player, g_bindings.is_dead) != JNI_TRUE;
        g_status.player_ready = !ClearException(env) && owned && alive;
    }
    g_status.no_clip_available = g_status.player_ready && local && debug;
    if (!g_status.no_clip_available) {
        ForgetPlayer(env);
        g_status.no_clip_enabled = false;
        g_status.message = !g_status.player_ready ? "等待存活的本机角色" :
            (!local ? "联机穿墙请使用游戏原生管理菜单" : "穿墙需要游戏原生调试模式（-debug）");
        if (player != nullptr) env->DeleteLocalRef(player);
        return;
    }

    if (g_owner != nullptr && !env->IsSameObject(g_owner, player)) ForgetPlayer(env);
    bool success = true;
    if (g_no_clip_requested && g_owner == nullptr) {
        g_original = env->CallBooleanMethod(player, g_bindings.is_no_clip) == JNI_TRUE;
        if (!ClearException(env)) g_owner = env->NewWeakGlobalRef(player);
        success = !ClearException(env) && g_owner != nullptr;
    }
    if (success && g_no_clip_requested) {
        success = SetAndReadNoClip(env, player, true);
        g_no_clip_applied = success;
    } else if (!g_no_clip_requested && g_owner != nullptr) {
        success = SetAndReadNoClip(env, player, g_original);
        if (success) ForgetPlayer(env);
    }
    g_status.no_clip_enabled = g_no_clip_applied;
    g_status.message = !success ? "人物穿墙状态未能应用或恢复" :
        (g_no_clip_applied ? "人物穿墙已启用" : "人物穿墙待命");
    env->DeleteLocalRef(player);
}

const PlayerMovementStatus& GetPlayerMovementStatus() {
    return g_status;
}

void SetNoClipEnabled(bool enabled) {
    g_no_clip_requested = enabled && g_status.no_clip_available;
    g_status.no_clip_enabled = enabled && g_status.no_clip_available;
}

}  // namespace pztrainer::bridge
