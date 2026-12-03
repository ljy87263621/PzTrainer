#pragma once

#include <string>

#include "bridge/farming_snapshot.hpp"

namespace pztrainer::bridge {

struct FarmingModeStatus {
    bool initialized = false;
    bool enabled = false;
    bool applied = false;
    std::string message = "作物耕种桥接尚未初始化";
    FarmingSnapshot snapshot;
};

void UpdateFarmingModeBridge();
const FarmingModeStatus& GetFarmingModeStatus();
void SetFarmingModeEnabled(bool enabled);
bool QueueFarmingCommand(const std::string& operation,
                         const std::string& payload,
                         bool confirmation = false);

}  // namespace pztrainer::bridge
