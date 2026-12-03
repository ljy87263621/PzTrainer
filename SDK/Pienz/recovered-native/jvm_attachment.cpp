#include "jvm_attachment.hpp"

namespace pienz::recovery {
namespace {

class ThreadAttachment {
public:
    explicit ThreadAttachment(JavaVM* vm) : vm_(vm) {
        jint result = vm_->GetEnv(reinterpret_cast<void**>(&environment_), JNI_VERSION_1_8);
        if (result == JNI_EDETACHED) {
            result = vm_->AttachCurrentThread(reinterpret_cast<void**>(&environment_), nullptr);
            owned_ = result == JNI_OK;
        }
        if (result != JNI_OK) environment_ = nullptr;
    }

    ~ThreadAttachment() {
        if (owned_) vm_->DetachCurrentThread();
    }

    ThreadAttachment(const ThreadAttachment&) = delete;
    ThreadAttachment& operator=(const ThreadAttachment&) = delete;

    JNIEnv* Environment() const { return environment_; }

private:
    JavaVM* vm_;
    JNIEnv* environment_ = nullptr;
    bool owned_ = false;
};

}  // namespace

bool WithAttachedEnvironment(JavaVM* vm, EnvironmentAction action, void* context) {
    if (vm == nullptr || action == nullptr) return false;
    ThreadAttachment attachment(vm);
    if (attachment.Environment() == nullptr) return false;
    action(attachment.Environment(), context);
    return true;
}

}  // namespace pienz::recovery
