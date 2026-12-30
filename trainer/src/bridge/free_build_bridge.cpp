#include "bridge/free_build_bridge.hpp"

#include <jni.h>

#include "bridge/jni_game_bridge.hpp"
#include "bridge/local_player_access.hpp"

namespace pztrainer::bridge {
namespace {

FreeBuildStatus g_status;
bool g_requested = false;
jmethodID g_get_build = nullptr;
jmethodID g_set_build = nullptr;
// Only a flag we changed from false belongs to this toggle.
jweak g_owner = nullptr;

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

bool Initialize(JNIEnv* env, jobject player) {
    if (g_get_build && g_set_build) return true;
    jclass type = env->GetObjectClass(player);
    if (ClearException(env) || !type) return false;
    g_get_build = env->GetMethodID(type, "isBuildCheat", "()Z");
    if (!ClearException(env) && g_get_build) {
        g_set_build = env->GetMethodID(type, "setBuildCheat", "(Z)V");
    }
    env->DeleteLocalRef(type);
    return !ClearException(env) && g_get_build && g_set_build;
}

void ReleaseOwner(JNIEnv* env) {
    if (g_owner) env->DeleteWeakGlobalRef(g_owner);
    g_owner = nullptr;
}

void UpdateLocalBuild(JNIEnv* env, jobject player) {
    if (g_owner && !env->IsSameObject(player, g_owner)) ReleaseOwner(env);
    g_status.initialized = Initialize(env, player);
    if (!g_status.initialized) {
        g_status.message = "原版建造模式接口不可用";
        return;
    }
    const jboolean current = env->CallBooleanMethod(player, g_get_build);
    if (ClearException(env)) {
        g_status.message = "无法读取当前角色的建造模式";
        return;
    }
    g_status.available = true;
    g_status.enabled = g_requested;
    // Leave an existing vanilla setting alone, including when switching off.
    if (!g_requested && !g_owner) {
        g_status.message = "免费建造待命";
        return;
    }
    if ((current == JNI_TRUE) != g_requested) {
        if (!IsCurrentSinglePlayer(env, player)) {
            g_status.available = g_status.enabled = false;
            g_status.message = "无法确认单机角色，已停止修改建造模式";
            return;
        }
        if (g_requested && !g_owner) {
            g_owner = env->NewWeakGlobalRef(player);
            if (ClearException(env) || !g_owner) {
                g_status.message = "无法记录当前建造角色";
                return;
            }
        }
        g_status.applied = current == JNI_TRUE;
        env->CallVoidMethod(player, g_set_build, g_requested ? JNI_TRUE : JNI_FALSE);
        if (ClearException(env)) {
            if (g_requested) ReleaseOwner(env);
            g_status.message = "切换原版建造模式失败";
            return;
        }
        const jboolean updated = env->CallBooleanMethod(player, g_get_build);
        if (ClearException(env) || (updated == JNI_TRUE) != g_requested) {
            g_status.message = "未能确认原版建造模式已切换";
            return;
        }
    }
    if (!g_requested) ReleaseOwner(env);
    g_status.applied = g_requested;
    g_status.message = g_requested ? "已开启原版免费建造" : "免费建造待命";
}

}  // namespace

void UpdateFreeBuildBridge() {
    g_status.available = false;
    g_status.enabled = false;
    g_status.applied = false;
    JNIEnv* env = GetCurrentJniEnvironment();
    PlayerResourceSessionMode mode;
    g_status.initialized = false;
    jobject player = AcquireSinglePlayerForWrite(env, g_status.message, &mode);
    if (!player) {
        if (mode == PlayerResourceSessionMode::MultiplayerClient ||
            mode == PlayerResourceSessionMode::DedicatedServer) {
            ReleaseOwner(env);
            g_requested = false;
        }
        return;
    }
    const auto reason = NativeOptionDisabledReason(env, player, NativePlayerOption::FreeBuild);
    if (reason.empty()) UpdateLocalBuild(env, player);
    else {
        g_status.message = reason;
        g_requested = false;
    }
    env->DeleteLocalRef(player);
}

const FreeBuildStatus& GetFreeBuildStatus() {
    return g_status;
}

void SetFreeBuildEnabled(bool enabled) {
    g_requested = enabled && g_status.available;
    if (g_requested) {
        JNIEnv* env = GetCurrentJniEnvironment();
        jobject player = AcquireSinglePlayerForWrite(env, g_status.message);
        if (player) env->DeleteLocalRef(player);
        else g_requested = false;
    }
    g_status.enabled = g_requested;
}

}  // namespace pztrainer::bridge
