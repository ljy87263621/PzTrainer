#pragma once

#include <cstdint>
#include <filesystem>
#include <string>

#include "settings/localization.hpp"

namespace pztrainer::settings {

struct PlayerListPreferences {
    bool open = false;
    bool topmost = true;
    bool show_distance = true;
    bool show_direction = true;
    bool show_source = true;
    bool show_players = true;
    bool show_admins = true;
    bool sort_ascending = true;
    float x = 32.0f, y = 80.0f, width = 570.0f, height = 360.0f;
    bool operator==(const PlayerListPreferences& other) const;
};

PlayerListPreferences& GetPlayerListPreferences();

void InitializeUiPreferences(const std::filesystem::path& root = {});
const std::string& DefaultConfigurationName();
bool SetDefaultConfiguration(const std::string& name, std::string& error);
float UiScalePercent();
float UiScale();
void SetUiScalePercent(float percent);
void SetUiLanguage(Language language);
int MenuHotkey();
void SetMenuHotkey(int virtual_key);
bool IsSafeModeEnabled();
void SetSafeModeEnabled(bool enabled);
const std::filesystem::path& ConfigurationDirectory();
const std::filesystem::path& LuaDirectory();
bool SetConfigurationDirectory(const std::filesystem::path& directory,
                               std::string& error);
bool SetLuaDirectory(const std::filesystem::path& directory,
                     std::string& error);
bool SaveUiPreferences(std::string& error);
std::uint64_t UiPreferencesRevision();

}  // namespace pztrainer::settings
