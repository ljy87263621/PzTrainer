#pragma once

#include <string>
#include <vector>

namespace pztrainer::bridge {

struct ExtensionOptions {
    int flags = 0;
    int kill_range = 10;
};

struct CreationOption {
    std::string kind;
    std::string key;
    std::string label;
};

struct PienzBuildCatalogEntry {
    int kind = 0;
    int build_kind = 0;
    std::string definition;
    std::string label;
    std::string category;
    std::string group;
    std::string source_mod;
    std::vector<std::string> sprites;
};

struct PienzSpriteImage {
    std::string sprite;
    int texture_id = 0;
    float x_start = 0.0f;
    float y_start = 0.0f;
    float x_end = 1.0f;
    float y_end = 1.0f;
    int width = 0;
    int height = 0;
    int width_orig = 0;
    int height_orig = 0;
    float offset_x = 0.0f;
    float offset_y = 0.0f;
};

struct PienzFishEntry {
    std::string full_type;
    std::string label;
};

struct PienzTaskStatus {
    std::string kind, id, state;
    int progress = 0;
    std::string detail;
};

struct PienzPlayerEntry {
    int online_id = -1;
    std::string name, role, source;
    bool admin = false, has_position = false, stale = true;
    float world_x = 0, world_y = 0, world_z = 0;
    float distance = 0, direction_x = 0, direction_y = 0;
    long long age_ms = 0;
};

ExtensionOptions& GetExtensionOptions();
const std::string& GetExtensionStatus();
const std::vector<CreationOption>& GetCreationOptions();
const std::vector<PienzBuildCatalogEntry>& GetPienzBuildCatalog();
const std::vector<PienzSpriteImage>& GetPienzSpriteImages();
const std::vector<PienzFishEntry>& GetPienzFishCatalog();
const std::vector<PienzTaskStatus>& GetPienzTaskStatuses();
const std::vector<PienzPlayerEntry>& GetPienzPlayers();
bool ExtensionBridgeReady();
std::string ExtensionDisabledReason(const std::string& key);
void UpdateExtensionBridge(bool controls_blocked);
bool QueueExtensionCommand(const char* action, const std::string& payload = {}, int radius = 10);
bool QueuePienzLoadedCorpseCleanup();

}  // namespace pztrainer::bridge
