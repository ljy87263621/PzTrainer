#include "../recovered-native/jvm_attachment.hpp"

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

#include <cstdio>
#include <exception>
#include <filesystem>
#include <stdexcept>
#include <thread>

namespace {
using CreateJvm = jint(JNICALL*)(JavaVM**, void**, void*);

struct CallbackContext {
    JavaVM* vm;
    int calls = 0;
    bool should_throw = false;
};

void Require(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}

void Callback(JNIEnv* environment, void* opaque) {
    auto& context = *static_cast<CallbackContext*>(opaque);
    JavaVM* actual_vm = nullptr;
    Require(environment->GetJavaVM(&actual_vm) == JNI_OK && actual_vm == context.vm, "callback received wrong JVM");
    Require(environment->PushLocalFrame(16) == JNI_OK, "real JVM local frame failed");
    jclass type = environment->FindClass("java/util/HashMap");
    if (type == nullptr || environment->ExceptionCheck()) {
        environment->ExceptionDescribe();
        environment->ExceptionClear();
        environment->PopLocalFrame(nullptr);
        throw std::runtime_error("could not resolve bootstrap class");
    }
    jmethodID constructor = environment->GetMethodID(type, "<init>", "()V");
    jobject object = constructor == nullptr ? nullptr : environment->NewObject(type, constructor);
    jstring text = environment->NewStringUTF(u8"恢复");
    const bool valid = object != nullptr && text != nullptr && !environment->ExceptionCheck()
        && environment->GetStringLength(text) == 2;
    if (environment->ExceptionCheck()) {
        environment->ExceptionDescribe();
        environment->ExceptionClear();
    }
    environment->PopLocalFrame(nullptr);
    Require(valid, "real JVM object/string call failed");
    ++context.calls;
    if (context.should_throw) throw std::runtime_error("expected callback exception");
}

void Borrowed(JavaVM* vm, JNIEnv* expected, bool throwing) {
    CallbackContext context{vm, 0, throwing};
    bool threw = false;
    try {
        Require(pienz::recovery::WithAttachedEnvironment(vm, Callback, &context), "borrowed callback not executed");
    } catch (const std::runtime_error&) {
        if (!throwing || context.calls != 1) throw;
        threw = true;
    }
    Require(threw == throwing && context.calls == 1, "borrowed callback result");
    JNIEnv* current = nullptr;
    Require(vm->GetEnv(reinterpret_cast<void**>(&current), JNI_VERSION_1_8) == JNI_OK && current == expected,
        "borrowed main thread was detached");
}

void Owned(JavaVM* vm, bool throwing) {
    std::exception_ptr failure;
    std::thread worker([&] {
        try {
            JNIEnv* current = nullptr;
            Require(vm->GetEnv(reinterpret_cast<void**>(&current), JNI_VERSION_1_8) == JNI_EDETACHED,
                "fresh worker unexpectedly attached");
            CallbackContext context{vm, 0, throwing};
            bool threw = false;
            try {
                Require(pienz::recovery::WithAttachedEnvironment(vm, Callback, &context), "owned callback not executed");
            } catch (const std::runtime_error&) {
                if (!throwing || context.calls != 1) throw;
                threw = true;
            }
            Require(threw == throwing && context.calls == 1, "owned callback result");
            current = nullptr;
            Require(vm->GetEnv(reinterpret_cast<void**>(&current), JNI_VERSION_1_8) == JNI_EDETACHED,
                "owned worker remained attached");
        } catch (...) {
            failure = std::current_exception();
        }
    });
    worker.join();
    if (failure != nullptr) std::rethrow_exception(failure);
}
}  // namespace

int wmain(int argument_count, wchar_t** arguments) {
    if (argument_count != 2) {
        std::fputs("Usage: jvm_attachment_integration_test.exe <JDK root>\n", stderr);
        return 2;
    }
    const auto jdk = std::filesystem::path(arguments[1]);
    const DLL_DIRECTORY_COOKIE directory = AddDllDirectory((jdk / L"bin").c_str());
    HMODULE module = LoadLibraryExW((jdk / L"bin/server/jvm.dll").c_str(), nullptr,
        LOAD_LIBRARY_SEARCH_DLL_LOAD_DIR | LOAD_LIBRARY_SEARCH_DEFAULT_DIRS | LOAD_LIBRARY_SEARCH_USER_DIRS);
    if (module == nullptr) {
        std::fprintf(stderr, "FAIL LoadLibraryExW(jvm.dll), Win32 error %lu\n", GetLastError());
        if (directory != nullptr) RemoveDllDirectory(directory);
        return 1;
    }
    JavaVM* vm = nullptr;
    int result = 1;
    try {
        const auto create = reinterpret_cast<CreateJvm>(GetProcAddress(module, "JNI_CreateJavaVM"));
        Require(create != nullptr, "missing JNI_CreateJavaVM");
        JavaVMInitArgs options{};
        options.version = JNI_VERSION_1_8;
        JNIEnv* environment = nullptr;
        Require(create(&vm, reinterpret_cast<void**>(&environment), &options) == JNI_OK && environment != nullptr,
            "JNI_CreateJavaVM failed");
        Borrowed(vm, environment, false);
        Borrowed(vm, environment, true);
        Owned(vm, false);
        Owned(vm, true);
        std::puts("PASS real JVM attachment: 4 cases, bootstrap JNI calls, local frames, Chinese UTF-8, exception cleanup");
        result = 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "FAIL %s\n", error.what());
    }
    if (vm != nullptr && vm->DestroyJavaVM() != JNI_OK) {
        std::fputs("FAIL DestroyJavaVM\n", stderr);
        result = 1;
    }
    FreeLibrary(module);
    if (directory != nullptr) RemoveDllDirectory(directory);
    return result;
}
