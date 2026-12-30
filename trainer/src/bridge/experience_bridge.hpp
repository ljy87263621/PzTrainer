#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace pztrainer::bridge {

enum class ExperienceSessionMode {
    Unknown,
    Local,
    MultiplayerClient,
    DedicatedServer,
};

struct SkillExperienceEntry {
    std::string id;
    std::string display_name;
    std::string category;
    int level = 0;
    float total_xp = 0.0f;
    float level_start_xp = 0.0f;
    float next_level_xp = 0.0f;
    float max_level_xp = 0.0f;
    float multiplier = 0.0f;
};

struct ExperienceStatus {
    std::uint64_t session_generation = 0;
    ExperienceSessionMode session_mode = ExperienceSessionMode::Unknown;
    bool initialized = false;
    bool player_ready = false;
    std::string message = "等待玩家对象";
    std::vector<SkillExperienceEntry> entries;
};

constexpr bool CanEditSkill(ExperienceSessionMode mode, bool player_ready, int level) {
    return mode == ExperienceSessionMode::Local && player_ready && level >= 0 && level < 10;
}

void UpdateExperienceBridge();
const ExperienceStatus& GetExperienceStatus();
bool AddSkillExperience(const std::string& id, float amount);
bool AddSkillLevel(const std::string& id);

}  // namespace pztrainer::bridge
