#include <jni.h>
#ifdef PZ_PLAYER_HEALTH_TEST
#include "bridge/jni_game_bridge.hpp"
#include "bridge/player_health_bridge.hpp"

// Link only player_health_bridge.cpp for the single-argument, isolated health test.
namespace pztrainer::bridge {
static thread_local JNIEnv* test_env = nullptr;
JNIEnv* GetCurrentJniEnvironment() { return test_env; }
}

extern "C" JNIEXPORT void JNICALL Java_PlayerOverridesJvmTest_checkHealth(
    JNIEnv* env, jclass, jboolean requested, jboolean available, jboolean enabled) {
    using namespace pztrainer::bridge;
    test_env = env;
    SetInvincibilityEnabled(requested);
    SetInfiniteHealthEnabled(requested);
    UpdatePlayerHealthBridge();
    test_env = nullptr;
    const auto& status = GetPlayerHealthStatus();
    if (status.invincibility_available != (available == JNI_TRUE) ||
        status.invincibility_enabled != (enabled == JNI_TRUE) ||
        (status.session_mode != PlayerHealthSessionMode::Local &&
         (status.infinite_health_available || status.infinite_health_enabled))) {
        env->ThrowNew(env->FindClass("java/lang/AssertionError"), status.invincibility_message.c_str());
    }
}
#else
#include <cstdlib>
#include <filesystem>
#include <string>
#include "bridge/player_overrides.hpp"

// Use the production JVMTI installer in an isolated JVM, without injecting the game.
namespace pztrainer::runtime {
std::filesystem::path EnsurePlayerOverridesJar(std::string&) { return std::filesystem::path(std::getenv("PZ_PLAYER_TEST_JAR")); }
}
namespace pztrainer::bridge {
jclass LoadEmbeddedJavaClass(JNIEnv* env, const char* dotted, std::string& error) {
    jclass test = env->FindClass("PlayerOverridesJvmTest");
    jmethodID load = env->GetStaticMethodID(test, "loadEmbedded", "(Ljava/lang/String;)Ljava/lang/Class;");
    jstring name = env->NewStringUTF(dotted);
    jclass result = static_cast<jclass>(env->CallStaticObjectMethod(test, load, name));
    env->DeleteLocalRef(name);
    env->DeleteLocalRef(test);
    if (env->ExceptionCheck()) { env->ExceptionDescribe(); env->ExceptionClear(); error = std::string("Test class loading failed: ") + dotted; }
    return result;
}
}
extern "C" JNIEXPORT jstring JNICALL Java_PlayerOverridesJvmTest_install(JNIEnv* env, jclass) {
    std::string error;
    jclass helper = pztrainer::bridge::LoadPlayerOverrideClass(env, "pztrainer.player.CarryOverrides", error);
    if (helper) { env->DeleteLocalRef(helper); error.clear(); }
    return env->NewStringUTF(error.c_str());
}
#endif
