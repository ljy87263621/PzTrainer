#pragma once

#include <string>
#include <vector>

namespace pztrainer::bridge {

struct PienzFeature {
    const char* id;
    const char* module;
    const char* label;
    const char* status;
    const char* evidence;
    bool implemented;
    bool safe_mode_blocked;
};

const std::vector<PienzFeature>& GetPienzFeatures();
const PienzFeature* FindPienzFeature(const std::string& id);

}  // namespace pztrainer::bridge
