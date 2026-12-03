#include "../recovered-native/jvm_attachment.hpp"

#include <jni.h>

#include <cstdio>
#include <stdexcept>

namespace {
struct Fixture {
    JNIInvokeInterface_ functions{};
    JavaVM vm{};
    JNIEnv environment{};
    jint get_result = JNI_OK;
    jint attach_result = JNI_OK;
    bool get_null = false;
    bool attach_null = false;
    bool callback_throws = false;
    int get_calls = 0;
    int attach_calls = 0;
    int detach_calls = 0;
    int callback_calls = 0;

    Fixture() {
        functions.GetEnv = GetEnv;
        functions.AttachCurrentThread = Attach;
        functions.DetachCurrentThread = Detach;
        vm.functions = &functions;
    }
    static Fixture* active;
    static jint JNICALL GetEnv(JavaVM*, void** environment, jint version) {
        if (version != JNI_VERSION_1_8) throw std::runtime_error("wrong JNI version");
        ++active->get_calls;
        *environment = active->get_null ? nullptr : &active->environment;
        return active->get_result;
    }
    static jint JNICALL Attach(JavaVM*, void** environment, void* arguments) {
        if (arguments != nullptr) throw std::runtime_error("unexpected attach arguments");
        ++active->attach_calls;
        *environment = active->attach_null ? nullptr : &active->environment;
        return active->attach_result;
    }
    static jint JNICALL Detach(JavaVM*) {
        ++active->detach_calls;
        return JNI_OK;
    }
    static void Callback(JNIEnv* environment, void* context) {
        if (context != active || environment != &active->environment) throw std::runtime_error("wrong callback arguments");
        ++active->callback_calls;
        if (active->callback_throws) throw std::runtime_error("callback failed");
    }
    bool Run() {
        active = this;
        return pienz::recovery::WithAttachedEnvironment(&vm, Callback, this);
    }
};
Fixture* Fixture::active = nullptr;

void Require(bool condition, const char* label) {
    if (!condition) throw std::runtime_error(label);
}
}  // namespace

int main() {
    try {
        {
            Fixture f;
            Require(f.Run(), "existing attachment failed");
            Require(f.callback_calls == 1 && f.get_calls == 1 && f.attach_calls == 0 && f.detach_calls == 0,
                    "must not detach an existing JVM thread");
        }
        {
            Fixture f;
            f.get_result = JNI_EDETACHED;
            Require(f.Run(), "new attachment failed");
            Require(f.callback_calls == 1 && f.attach_calls == 1 && f.detach_calls == 1,
                    "owned attachment must be detached exactly once");
        }
        {
            Fixture f;
            f.get_result = JNI_EDETACHED;
            f.attach_result = JNI_ERR;
            Require(!f.Run() && f.callback_calls == 0 && f.detach_calls == 0, "failed attachment cleanup");
        }
        {
            Fixture f;
            f.get_result = JNI_EVERSION;
            Require(!f.Run() && f.attach_calls == 0 && f.callback_calls == 0 && f.detach_calls == 0,
                    "unsupported JNI version must not attach");
        }
        {
            Fixture f;
            f.get_null = true;
            Require(!f.Run() && f.callback_calls == 0 && f.detach_calls == 0, "null borrowed environment");
        }
        {
            Fixture f;
            f.get_result = JNI_EDETACHED;
            f.attach_null = true;
            Require(!f.Run() && f.callback_calls == 0 && f.detach_calls == 1, "null owned environment");
        }
        {
            Fixture f;
            f.get_result = JNI_EDETACHED;
            f.callback_throws = true;
            bool threw = false;
            try { f.Run(); } catch (const std::runtime_error&) { threw = true; }
            Require(threw && f.callback_calls == 1 && f.detach_calls == 1, "exception must detach owned thread");
        }
        {
            Fixture f;
            f.callback_throws = true;
            bool threw = false;
            try { f.Run(); } catch (const std::runtime_error&) { threw = true; }
            Require(threw && f.callback_calls == 1 && f.detach_calls == 0, "exception must preserve borrowed thread");
        }
        Require(!pienz::recovery::WithAttachedEnvironment(nullptr, Fixture::Callback, nullptr), "null JVM");
        {
            Fixture f;
            Require(!pienz::recovery::WithAttachedEnvironment(&f.vm, nullptr, &f), "null callback");
            Require(f.get_calls == 0 && f.attach_calls == 0, "null callback should have no JVM side effects");
        }
        std::puts("PASS JVM attachment: 10 cases (existing/new thread, failure, nulls, exception cleanup)");
        return 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "FAIL %s\n", error.what());
        return 1;
    }
}
