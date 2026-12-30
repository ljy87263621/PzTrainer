#pragma once

#include <jni.h>

#include "bridge/player_resource_bridge.hpp"

namespace pztrainer::bridge {

// Returns a local reference only for a confirmed single-player session.
jobject AcquireSinglePlayerForWrite(JNIEnv* env, std::string& message,
                                    PlayerResourceSessionMode* mode = nullptr);
bool IsCurrentSinglePlayer(JNIEnv* env, jobject player);

enum class NativePlayerOption { FreeBuild, TimedAction };
std::string NativeOptionDisabledReason(JNIEnv* env, jobject player, NativePlayerOption option);

}  // namespace pztrainer::bridge
