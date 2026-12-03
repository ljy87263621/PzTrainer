#include "bridge/farming_mode_bridge.hpp"

#include <jni.h>

#include <string>

#include "bridge/jni_game_bridge.hpp"
#include "settings/ui_preferences.hpp"

namespace pztrainer::bridge {
namespace {

struct Bindings {
    bool ready = false;
    jclass runtime = nullptr;
    jmethodID update = nullptr;
    jmethodID command = nullptr;
    jmethodID snapshot = nullptr;
};

Bindings g_bindings;
FarmingModeStatus g_status;
bool g_requested_menu = false;

bool ClearException(JNIEnv* env) {
    if (!env->ExceptionCheck()) return false;
    env->ExceptionClear();
    return true;
}

jclass LoadGlobalClass(JNIEnv* env, const char* binary_name) {
    jclass loader_class = env->FindClass("java/lang/ClassLoader");
    if (loader_class == nullptr || ClearException(env)) return nullptr;
    const jmethodID get_loader = env->GetStaticMethodID(
        loader_class, "getSystemClassLoader", "()Ljava/lang/ClassLoader;");
    const jmethodID load_class = env->GetMethodID(
        loader_class, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
    jobject loader = get_loader == nullptr ? nullptr
        : env->CallStaticObjectMethod(loader_class, get_loader);
    env->DeleteLocalRef(loader_class);
    if (loader == nullptr || load_class == nullptr || ClearException(env)) {
        if (loader != nullptr) env->DeleteLocalRef(loader);
        return nullptr;
    }

    std::string dotted(binary_name);
    for (char& value : dotted) if (value == '/') value = '.';
    jstring name = env->NewStringUTF(dotted.c_str());
    jclass local = name == nullptr ? nullptr : static_cast<jclass>(
        env->CallObjectMethod(loader, load_class, name));
    if (name != nullptr) env->DeleteLocalRef(name);
    env->DeleteLocalRef(loader);
    if (local == nullptr || ClearException(env)) return nullptr;
    jclass global = static_cast<jclass>(env->NewGlobalRef(local));
    env->DeleteLocalRef(local);
    return global;
}

bool Initialize(JNIEnv* env) {
    if (g_bindings.ready) return true;
    g_bindings.runtime = LoadGlobalClass(
        env, "pztrainer/extensions/FarmingRuntime");
    if (g_bindings.runtime == nullptr) return false;
    g_bindings.update = env->GetStaticMethodID(
        g_bindings.runtime, "update", "(ZZ)V");
    g_bindings.command = env->GetStaticMethodID(
        g_bindings.runtime, "command",
        "(Ljava/lang/String;Ljava/lang/String;Z)Z");
    g_bindings.snapshot = env->GetStaticMethodID(
        g_bindings.runtime, "snapshot", "()Ljava/lang/String;");
    g_bindings.ready = !ClearException(env) && g_bindings.update != nullptr &&
        g_bindings.command != nullptr && g_bindings.snapshot != nullptr;
    return g_bindings.ready;
}

void PollSnapshot(JNIEnv* env) {
    auto value = static_cast<jstring>(env->CallStaticObjectMethod(
        g_bindings.runtime, g_bindings.snapshot));
    if (ClearException(env) || value == nullptr) return;
    const char* utf = env->GetStringUTFChars(value, nullptr);
    if (utf != nullptr) {
        g_status.snapshot = ParseFarmingSnapshot(utf);
        env->ReleaseStringUTFChars(value, utf);
    }
    env->DeleteLocalRef(value);
}

}  // namespace

void UpdateFarmingModeBridge() {
    g_status.enabled = g_requested_menu;
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) {
        g_status.initialized = false;
        g_status.applied = false;
        g_status.message = "农业主线程运行时尚未初始化";
        g_status.snapshot = FarmingSnapshot{};
        return;
    }
    env->CallStaticVoidMethod(g_bindings.runtime, g_bindings.update,
        settings::IsSafeModeEnabled() ? JNI_TRUE : JNI_FALSE,
        g_requested_menu ? JNI_TRUE : JNI_FALSE);
    if (ClearException(env)) {
        g_status.initialized = false;
        g_status.applied = false;
        g_status.message = "无法更新农业主线程状态";
        g_status.snapshot = FarmingSnapshot{};
        return;
    }
    PollSnapshot(env);
    g_status.initialized = true;
    g_status.applied = g_status.snapshot.menu_applied;
    g_status.message = g_status.snapshot.message;
}

const FarmingModeStatus& GetFarmingModeStatus() {
    return g_status;
}

void SetFarmingModeEnabled(bool enabled) {
    g_requested_menu = enabled;
    g_status.enabled = enabled;
    g_status.applied = false;
    g_status.message = enabled
        ? "正在启用原版农业调试菜单" : "正在关闭原版农业调试菜单";
}

bool QueueFarmingCommand(const std::string& operation,
                         const std::string& payload, bool confirmation) {
    if (!FarmingCommandAllowed(operation, payload)) return false;
    JNIEnv* env = GetCurrentJniEnvironment();
    if (env == nullptr || !Initialize(env)) return false;
    jstring java_operation = env->NewStringUTF(operation.c_str());
    jstring java_payload = env->NewStringUTF(payload.c_str());
    if (java_operation == nullptr || java_payload == nullptr || ClearException(env)) {
        if (java_operation != nullptr) env->DeleteLocalRef(java_operation);
        if (java_payload != nullptr) env->DeleteLocalRef(java_payload);
        return false;
    }
    const jboolean accepted = env->CallStaticBooleanMethod(
        g_bindings.runtime, g_bindings.command, java_operation, java_payload,
        confirmation ? JNI_TRUE : JNI_FALSE);
    const bool succeeded = !ClearException(env) && accepted == JNI_TRUE;
    env->DeleteLocalRef(java_operation);
    env->DeleteLocalRef(java_payload);
    return succeeded;
}

}  // namespace pztrainer::bridge
