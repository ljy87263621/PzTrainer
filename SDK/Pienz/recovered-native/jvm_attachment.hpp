#pragma once

#include <jni.h>

namespace pienz::recovery {

using EnvironmentAction = void (*)(JNIEnv* environment, void* context);

// Reconstructed attachment ownership from original VA 0x26cff3d00.
// The caller supplies the JVM; VM discovery and runtime bootstrap are separate,
// not yet reconstructed modules. No original executable bytes are linked here.
bool WithAttachedEnvironment(JavaVM* vm, EnvironmentAction action, void* context);

}  // namespace pienz::recovery
