#include <Windows.h>
#include "features/visual/visibility_options.hpp"
#include "settings/configuration_store.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <system_error>
#include <type_traits>
#include <utility>

#include "bridge/lua_script_bridge.hpp"
#include "bridge/viewpoint_settings.hpp"
#include "bridge/player_aiming_delay_bridge.hpp"
#include "bridge/extension_bridge.hpp"
#include "bridge/farming_mode_bridge.hpp"
#include "bridge/free_build_bridge.hpp"
#include "bridge/multi_hit_bridge.hpp"
#include "bridge/timed_action_bridge.hpp"
#include "bridge/player_ammo_bridge.hpp"
#include "bridge/player_weapon_reliability_bridge.hpp"
#include "bridge/player_condition_bridge.hpp"
#include "bridge/player_health_bridge.hpp"
#include "bridge/player_movement_bridge.hpp"
#include "bridge/player_teleport_bridge.hpp"
#include "bridge/player_resource_bridge.hpp"
#include "bridge/world_map_reveal_bridge.hpp"
#include "bridge/world_map_player_bridge.hpp"
#include "bridge/world_visual_bridge.hpp"
#include "features/aim/aim_settings.hpp"
#include "features/visual/animal_visual_settings.hpp"
#include "features/visual/item_esp_settings.hpp"
#include "features/visual/player_visual_settings.hpp"
#include "features/visual/vehicle_visual_settings.hpp"
#include "features/visual/visual_settings.hpp"
#include "features/visual/weapon_ray.hpp"
#include "settings/ui_preferences.hpp"

namespace pztrainer::settings {
namespace {

constexpr std::array<char, 8> kMagic{'P', 'Z', 'C', 'F', 'G', '0', '1', '\0'};
// v22 appends item ESP after the v21 visibility options. Keep the fixed payload intact.
constexpr std::uint32_t kVersion = 22;
constexpr std::uint32_t kTargetPointMask = (1u << 15) - 1u;
constexpr std::uint32_t kMaximumLuaScripts = 256;
constexpr std::uint32_t kMaximumLuaControls = 4096;
constexpr std::uint32_t kMaximumLuaSelectedItems = 4096;
constexpr std::uint32_t kMaximumLuaStringBytes = 32768;
constexpr std::uint32_t kMaximumItemTypeBytes = 256;
using features::visual::ItemEspSettings;

struct FileHeader {
    std::array<char, 8> magic{};
    std::uint32_t version = 0;
    std::uint32_t payload_size = 0;
};

struct WorldVisualConfigurationV14 {
    bool fake_daylight = false;
    bool dark_area_brightness = false;
    bool force_360_vision = false;
    bool reveal_unexplored = false;
    bridge::WeatherVisualMode fog_mode = bridge::WeatherVisualMode::FollowGame;
    bridge::PrecipitationVisualMode precipitation_mode =
        bridge::PrecipitationVisualMode::FollowGame;
    float fog_intensity = 0.75f;
    float precipitation_intensity = 0.75f;
};

struct WorldVisualConfiguration {
    bool fake_daylight = false;
    bool dark_area_brightness = false;
    bool force_360_vision = false;
    bool reveal_unexplored = false;
    bridge::WeatherVisualMode fog_mode = bridge::WeatherVisualMode::FollowGame;
    bridge::PrecipitationVisualMode precipitation_mode =
        bridge::PrecipitationVisualMode::FollowGame;
    float fog_intensity = 0.75f;
    float precipitation_intensity = 0.75f;
    bool show_map_players = false;
};

struct CharacterConfiguration {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool reveal_world_map = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
    bool no_weapon_jam = false;
    bool fatigue_protection = false;
    bool panic_protection = false;
    bool hunger_protection = false;
    bool thirst_protection = false;
    bool negative_moodles_protection = false;
    bool infection_immunity = false;
    bool multi_hit = false;
    bool free_build = false;
    bool farming_mode = false;
    bool instant_timed_actions = false;
};

struct CharacterConfigurationV10 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool reveal_world_map = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
    bool fatigue_protection = false;
    bool panic_protection = false;
    bool hunger_protection = false;
    bool thirst_protection = false;
    bool negative_moodles_protection = false;
    bool infection_immunity = false;
    bool multi_hit = false;
    bool free_build = false;
    bool farming_mode = false;
    bool instant_timed_actions = false;
};

struct CharacterConfigurationV9 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool reveal_world_map = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
    bool fatigue_protection = false;
    bool panic_protection = false;
    bool hunger_protection = false;
    bool thirst_protection = false;
    bool negative_moodles_protection = false;
    bool infection_immunity = false;
    bool multi_hit = false;
    bool free_build = false;
};

struct CharacterConfigurationV8 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool reveal_world_map = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
    bool fatigue_protection = false;
    bool panic_protection = false;
    bool hunger_protection = false;
    bool thirst_protection = false;
    bool negative_moodles_protection = false;
    bool infection_immunity = false;
};

struct CharacterConfigurationV4 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool reveal_world_map = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
};

struct CharacterConfigurationV3 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool map_teleport = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
};

struct CharacterConfigurationV2 {
    bool infinite_health = false;
    bool invincibility = false;
    bool no_clip = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
};

struct CharacterConfigurationV1 {
    bool infinite_health = false;
    bool invincibility = false;
    bool endurance_recovery = false;
    bool durability_protection = false;
    bool infinite_ammo = false;
};

struct ConfigurationPayload {
    features::aim::AimSettings aim{};
    std::array<features::aim::RageWeaponModifierToggles,
               static_cast<std::size_t>(features::aim::WeaponGroup::Count)>
        rage_weapon_modifiers{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfiguration world{};
    CharacterConfiguration character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV16 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfiguration world{};
    CharacterConfiguration character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV14 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfiguration character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV10 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV10 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV9 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV9 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV8 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV8 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV1 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV1 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV2 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV2 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV3 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV3 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

struct ConfigurationPayloadV4 {
    features::aim::AimSettings aim{};
    features::visual::VisualSettings zombies{};
    features::visual::PlayerVisualSettings players{};
    features::visual::AnimalVisualSettings animals{};
    features::visual::VehicleVisualSettings vehicles{};
    features::visual::WeaponRaySettings weapon_ray{};
    WorldVisualConfigurationV14 world{};
    CharacterConfigurationV4 character{};
    float ui_scale_percent = 100.0f;
    Language language = Language::Chinese;
};

static_assert(
    std::is_trivially_copyable_v<ConfigurationPayload>,
    "Configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV16>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    sizeof(ConfigurationPayload) != sizeof(ConfigurationPayloadV16),
    "Current and legacy configuration payloads must remain distinguishable.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV14>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV10>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV9>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV8>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV1>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV2>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV3>,
    "Legacy configuration payload must remain safe for binary serialization.");
static_assert(
    std::is_trivially_copyable_v<ConfigurationPayloadV4>,
    "Legacy configuration payload must remain safe for binary serialization.");

template <typename Value>
bool WriteValue(std::ostream& output, const Value& value) {
    static_assert(std::is_trivially_copyable_v<Value>);
    output.write(reinterpret_cast<const char*>(&value), sizeof(value));
    return static_cast<bool>(output);
}

bool WriteString(std::ostream& output, const std::string& value) {
    if (value.size() > kMaximumLuaStringBytes) return false;
    const std::uint32_t length = static_cast<std::uint32_t>(value.size());
    if (!WriteValue(output, length)) return false;
    if (length != 0) output.write(value.data(), length);
    return static_cast<bool>(output);
}

bool WriteLuaConfiguration(
    std::ostream& output,
    const std::vector<bridge::LuaScriptConfiguration>& scripts) {
    if (scripts.size() > kMaximumLuaScripts) return false;
    const std::uint32_t script_count =
        static_cast<std::uint32_t>(scripts.size());
    if (!WriteValue(output, script_count)) return false;
    for (const bridge::LuaScriptConfiguration& script : scripts) {
        if (!WriteString(output, script.path.u8string())) return false;
        const std::uint8_t auto_reload = script.auto_reload ? 1 : 0;
        if (!WriteValue(output, auto_reload) ||
            script.controls.size() > kMaximumLuaControls) {
            return false;
        }
        const std::uint32_t control_count =
            static_cast<std::uint32_t>(script.controls.size());
        if (!WriteValue(output, control_count)) return false;
        for (const bridge::LuaControlConfiguration& control : script.controls) {
            if (!WriteString(output, control.category) ||
                !WriteString(output, control.label)) {
                return false;
            }
            const std::uint8_t type = static_cast<std::uint8_t>(control.type);
            const std::uint8_t standalone = control.standalone ? 1 : 0;
            const std::uint8_t toggle = control.toggle ? 1 : 0;
            if (!WriteValue(output, type) ||
                !WriteValue(output, standalone) ||
                !WriteValue(output, toggle) ||
                !WriteValue(output, control.value) ||
                !WriteString(output, control.text)) {
                return false;
            }
            for (float component : control.color) {
                if (!WriteValue(output, component)) return false;
            }
            if (control.selected_items.size() > kMaximumLuaSelectedItems) {
                return false;
            }
            const std::uint32_t selected_count =
                static_cast<std::uint32_t>(control.selected_items.size());
            if (!WriteValue(output, selected_count)) return false;
            for (const std::string& full_type : control.selected_items) {
                if (!WriteString(output, full_type)) return false;
            }
        }
    }
    return true;
}

template <typename Value>
bool ReadValue(std::istream& input, Value& value) {
    static_assert(std::is_trivially_copyable_v<Value>);
    input.read(reinterpret_cast<char*>(&value), sizeof(value));
    return static_cast<bool>(input);
}

bool ReadString(std::istream& input, std::string& value,
                std::uint32_t limit = kMaximumLuaStringBytes) {
    std::uint32_t length = 0;
    if (!ReadValue(input, length) || length > limit) {
        return false;
    }
    value.resize(length);
    if (length != 0) input.read(value.data(), length);
    return static_cast<bool>(input);
}

bool ReadLuaConfiguration(
    std::istream& input,
    std::vector<bridge::LuaScriptConfiguration>& scripts,
    bool includes_text, bool includes_extended_controls) {
    std::uint32_t script_count = 0;
    if (!ReadValue(input, script_count) || script_count > kMaximumLuaScripts) {
        return false;
    }
    scripts.clear();
    scripts.reserve(script_count);
    for (std::uint32_t script_index = 0;
         script_index < script_count; ++script_index) {
        std::string path;
        std::uint8_t auto_reload = 0;
        std::uint32_t control_count = 0;
        if (!ReadString(input, path) || !ReadValue(input, auto_reload) ||
            !ReadValue(input, control_count) ||
            control_count > kMaximumLuaControls || auto_reload > 1 ||
            path.find('\0') != std::string::npos) {
            return false;
        }
        bridge::LuaScriptConfiguration script;
        try {
            script.path = std::filesystem::u8path(path);
        } catch (const std::system_error&) {
            return false;
        }
        script.auto_reload = auto_reload != 0;
        script.controls.reserve(control_count);
        for (std::uint32_t control_index = 0;
             control_index < control_count; ++control_index) {
            bridge::LuaControlConfiguration control;
            std::uint8_t type = 0;
            std::uint8_t standalone = 0;
            std::uint8_t toggle = 0;
            if (!ReadString(input, control.category) ||
                !ReadString(input, control.label) ||
                !ReadValue(input, type) ||
                !ReadValue(input, standalone) ||
                !ReadValue(input, toggle) ||
                !ReadValue(input, control.value) ||
                standalone > 1 || toggle > 1 ||
                type > static_cast<std::uint8_t>(
                    includes_extended_controls
                        ? bridge::LuaConfiguredControlType::ItemMultiSelect
                        : includes_text
                            ? bridge::LuaConfiguredControlType::Input
                            : bridge::LuaConfiguredControlType::Slider)) {
                return false;
            }
            if (includes_text && !ReadString(input, control.text)) {
                return false;
            }
            if (includes_extended_controls) {
                for (float& component : control.color) {
                    if (!ReadValue(input, component)) return false;
                }
                std::uint32_t selected_count = 0;
                if (!ReadValue(input, selected_count) ||
                    selected_count > kMaximumLuaSelectedItems) {
                    return false;
                }
                control.selected_items.reserve(selected_count);
                for (std::uint32_t selected_index = 0;
                     selected_index < selected_count; ++selected_index) {
                    std::string full_type;
                    if (!ReadString(input, full_type)) return false;
                    control.selected_items.push_back(std::move(full_type));
                }
            }
            control.type = static_cast<bridge::LuaConfiguredControlType>(type);
            control.standalone = standalone != 0;
            control.toggle = toggle != 0;
            script.controls.push_back(std::move(control));
        }
        scripts.push_back(std::move(script));
    }
    return true;
}

bool ValidItemType(const std::string& type) {
    const auto dot = type.find('.');
    if (type.size() > kMaximumItemTypeBytes || dot == std::string::npos ||
        dot == 0 || dot + 1 == type.size()) {
        return false;
    }
    if (std::any_of(type.begin(), type.end(), [](unsigned char c) {
            return c <= 0x20 || c == 0x7f || c == '/' || c == '\\';
        })) {
        return false;
    }
    return MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, type.data(),
                               static_cast<int>(type.size()), nullptr, 0) > 0;
}

void DeduplicateItemTypes(std::vector<std::string>& types) {
    std::sort(types.begin(), types.end());
    types.erase(std::unique(types.begin(), types.end()), types.end());
}

bool ValidItemEsp(const ItemEspSettings& items) {
    return items.range >= 2 && items.range <= 35 &&
        items.maximum >= 20 && items.maximum <= 300 &&
        std::all_of(items.color.begin(), items.color.end(), [](float value) {
            return std::isfinite(value) && value >= 0.0f && value <= 1.0f;
        }) &&
        items.blacklist.size() <= kMaximumLuaSelectedItems &&
        std::all_of(items.blacklist.begin(), items.blacklist.end(), ValidItemType);
}

bool WriteItemEsp(std::ostream& output, const ItemEspSettings& items) {
    if (!ValidItemEsp(items)) return false;
    const std::array<std::uint8_t, 7> flags{
        items.enabled, items.show_names, items.show_icons, items.visible_names,
        items.visible_icons, items.show_ground, items.show_containers};
    auto types = items.blacklist;
    DeduplicateItemTypes(types);
    if (!WriteValue(output, flags) || !WriteValue(output, items.range) ||
        !WriteValue(output, items.maximum) || !WriteValue(output, items.color) ||
        !WriteValue(output, static_cast<std::uint32_t>(types.size()))) {
        return false;
    }
    for (const auto& type : types) {
        if (!WriteString(output, type)) return false;
    }
    return true;
}

bool ReadItemEsp(std::istream& input, ItemEspSettings& items) {
    std::array<std::uint8_t, 7> flags{};
    std::uint32_t count = 0;
    if (!ReadValue(input, flags) ||
        std::any_of(flags.begin(), flags.end(), [](std::uint8_t v) { return v > 1; }) ||
        !ReadValue(input, items.range) || !ReadValue(input, items.maximum) ||
        !ReadValue(input, items.color) || !ReadValue(input, count) ||
        count > kMaximumLuaSelectedItems) {
        return false;
    }
    items.enabled = flags[0] != 0;
    items.show_names = flags[1] != 0;
    items.show_icons = flags[2] != 0;
    items.visible_names = flags[3] != 0;
    items.visible_icons = flags[4] != 0;
    items.show_ground = flags[5] != 0;
    items.show_containers = flags[6] != 0;
    items.blacklist.resize(count);
    for (auto& type : items.blacklist) {
        if (!ReadString(input, type, kMaximumItemTypeBytes)) return false;
    }
    if (!ValidItemEsp(items)) return false;
    DeduplicateItemTypes(items.blacklist);
    return true;
}

bool ReadLegacyItemEsp(const bridge::LuaScriptConfiguration& script,
                       ItemEspSettings& items) {
    if (_wcsicmp(script.path.filename().c_str(), L"item_esp.lua") != 0) return false;
    using Type = bridge::LuaConfiguredControlType;
    bool matched = false;
    const auto find = [&](const char* label, Type type)
        -> const bridge::LuaControlConfiguration* {
        for (const auto& control : script.controls) {
            if (!control.standalone && control.category == "物品 ESP" &&
                control.label == label && control.type == type) {
                matched = true;
                return &control;
            }
        }
        return nullptr;
    };
    const auto toggle = [&](const char* label, bool& value) {
        if (const auto* control = find(label, Type::Toggle)) value = control->toggle;
    };
    toggle("启用物品 ESP", items.enabled);
    toggle("显示名称", items.show_names);
    toggle("显示图标", items.show_icons);
    toggle("名称仅实际可见", items.visible_names);
    toggle("图标仅实际可见", items.visible_icons);
    toggle("显示地面物品", items.show_ground);
    toggle("显示容器物品", items.show_containers);
    const auto slider = [&](const char* label, int& value, float low, float high) {
        const auto* control = find(label, Type::Slider);
        if (control && std::isfinite(control->value)) {
            value = static_cast<int>(std::clamp(control->value, low, high));
        }
    };
    slider("显示范围（格）", items.range, 2, 35);
    slider("最大显示条目", items.maximum, 20, 300);
    if (const auto* control = find("ESP 颜色", Type::Color)) {
        for (std::size_t i = 0; i < items.color.size(); ++i) {
            const float component = control->color[i];
            if (std::isfinite(component)) {
                items.color[i] = std::clamp(component, 0.0f, 1.0f);
            }
        }
    }
    if (const auto* control = find("物品黑名单", Type::ItemMultiSelect)) {
        for (const auto& type : control->selected_items) {
            if (ValidItemType(type)) items.blacklist.push_back(type);
        }
        DeduplicateItemTypes(items.blacklist);
    }
    return matched;
}

void RemoveLegacyItemEsp(std::vector<bridge::LuaScriptConfiguration>& scripts,
                         ItemEspSettings* migrate_to) {
    // Match Lua's first-control precedence. Native settings always win in v22.
    const auto obsolete = [&](const bridge::LuaScriptConfiguration& script) {
        ItemEspSettings legacy;
        if (!ReadLegacyItemEsp(script, legacy)) return false;
        if (migrate_to) {
            *migrate_to = std::move(legacy);
            migrate_to = nullptr;
        }
        return true;
    };
    scripts.erase(std::remove_if(scripts.begin(), scripts.end(), obsolete), scripts.end());
}

void UpgradeWorldConfiguration(
        WorldVisualConfiguration& target,
        const WorldVisualConfigurationV14& legacy) {
    target.fake_daylight = legacy.fake_daylight;
    target.dark_area_brightness = legacy.dark_area_brightness;
    target.force_360_vision = legacy.force_360_vision;
    target.reveal_unexplored = legacy.reveal_unexplored;
    target.fog_mode = legacy.fog_mode;
    target.precipitation_mode = legacy.precipitation_mode;
    target.fog_intensity = legacy.fog_intensity;
    target.precipitation_intensity = legacy.precipitation_intensity;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV16& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    payload.world = legacy.world;
    payload.character = legacy.character;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV14& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character = legacy.character;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV10& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.map_teleport = legacy.character.map_teleport;
    payload.character.reveal_world_map = legacy.character.reveal_world_map;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.character.fatigue_protection =
        legacy.character.fatigue_protection;
    payload.character.panic_protection = legacy.character.panic_protection;
    payload.character.hunger_protection = legacy.character.hunger_protection;
    payload.character.thirst_protection = legacy.character.thirst_protection;
    payload.character.negative_moodles_protection =
        legacy.character.negative_moodles_protection;
    payload.character.infection_immunity =
        legacy.character.infection_immunity;
    payload.character.multi_hit = legacy.character.multi_hit;
    payload.character.free_build = legacy.character.free_build;
    payload.character.farming_mode = legacy.character.farming_mode;
    payload.character.instant_timed_actions =
        legacy.character.instant_timed_actions;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV9& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.map_teleport = legacy.character.map_teleport;
    payload.character.reveal_world_map = legacy.character.reveal_world_map;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.character.fatigue_protection =
        legacy.character.fatigue_protection;
    payload.character.panic_protection = legacy.character.panic_protection;
    payload.character.hunger_protection = legacy.character.hunger_protection;
    payload.character.thirst_protection = legacy.character.thirst_protection;
    payload.character.negative_moodles_protection =
        legacy.character.negative_moodles_protection;
    payload.character.infection_immunity =
        legacy.character.infection_immunity;
    payload.character.multi_hit = legacy.character.multi_hit;
    payload.character.free_build = legacy.character.free_build;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV8& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.map_teleport = legacy.character.map_teleport;
    payload.character.reveal_world_map = legacy.character.reveal_world_map;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.character.fatigue_protection =
        legacy.character.fatigue_protection;
    payload.character.panic_protection = legacy.character.panic_protection;
    payload.character.hunger_protection = legacy.character.hunger_protection;
    payload.character.thirst_protection = legacy.character.thirst_protection;
    payload.character.negative_moodles_protection =
        legacy.character.negative_moodles_protection;
    payload.character.infection_immunity =
        legacy.character.infection_immunity;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV4& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.map_teleport = legacy.character.map_teleport;
    payload.character.reveal_world_map = legacy.character.reveal_world_map;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV3& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.map_teleport = legacy.character.map_teleport;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV2& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.no_clip = legacy.character.no_clip;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

ConfigurationPayload UpgradeConfiguration(
    const ConfigurationPayloadV1& legacy) {
    ConfigurationPayload payload{};
    payload.aim = legacy.aim;
    payload.zombies = legacy.zombies;
    payload.players = legacy.players;
    payload.animals = legacy.animals;
    payload.vehicles = legacy.vehicles;
    payload.weapon_ray = legacy.weapon_ray;
    UpgradeWorldConfiguration(payload.world, legacy.world);
    payload.character.infinite_health = legacy.character.infinite_health;
    payload.character.invincibility = legacy.character.invincibility;
    payload.character.endurance_recovery =
        legacy.character.endurance_recovery;
    payload.character.durability_protection =
        legacy.character.durability_protection;
    payload.character.infinite_ammo = legacy.character.infinite_ammo;
    payload.ui_scale_percent = legacy.ui_scale_percent;
    payload.language = legacy.language;
    return payload;
}

bool NormalizeName(const std::string& raw, std::string& normalized,
                   std::string& error) {
    const std::size_t first = raw.find_first_not_of(" \t.");
    const std::size_t last = raw.find_last_not_of(" \t.");
    if (first == std::string::npos || last == std::string::npos) {
        error = "Configuration name is empty.";
        return false;
    }
    normalized = raw.substr(first, last - first + 1);
    if (normalized.size() > 64) {
        error = "Configuration name is too long.";
        return false;
    }
    for (const unsigned char value : normalized) {
        if (value < 0x20 || value == '<' || value == '>' || value == ':' ||
            value == '"' || value == '/' || value == '\\' || value == '|' ||
            value == '?' || value == '*') {
            error = "Configuration name contains invalid characters.";
            return false;
        }
    }
    return true;
}

bool ConfigurationPath(const std::string& name, std::filesystem::path& path,
                       std::string& error) {
    std::string normalized;
    if (!NormalizeName(name, normalized, error)) return false;
    path = ConfigurationDirectory() /
        (std::filesystem::u8path(normalized).wstring() + L".pzcfg");
    return true;
}

ConfigurationPayload CaptureConfiguration() {
    ConfigurationPayload payload{};
    payload.aim = features::aim::GetAimSettings();
    payload.rage_weapon_modifiers =
        features::aim::GetRageWeaponModifierToggles();
    payload.zombies = features::visual::GetVisualSettings();
    payload.players = features::visual::GetPlayerVisualSettings();
    payload.animals = features::visual::GetAnimalVisualSettings();
    payload.vehicles = features::visual::GetVehicleVisualSettings();
    payload.weapon_ray = features::visual::GetWeaponRaySettings();

    const bridge::WorldVisualStatus& world = bridge::GetWorldVisualStatus();
    payload.world.fake_daylight = world.fake_daylight_enabled;
    payload.world.dark_area_brightness = world.dark_area_brightness_enabled;
    payload.world.force_360_vision = world.force_360_vision_enabled;
    payload.world.reveal_unexplored = world.reveal_unexplored_enabled;
    payload.world.fog_mode = world.fog_mode;
    payload.world.precipitation_mode = world.precipitation_mode;
    payload.world.fog_intensity = world.fog_intensity;
    payload.world.precipitation_intensity = world.precipitation_intensity;
    payload.world.show_map_players =
        bridge::GetWorldMapPlayerStatus().enabled;

    const bridge::PlayerHealthStatus& health = bridge::GetPlayerHealthStatus();
    const bridge::PlayerResourceStatus& resources =
        bridge::GetPlayerResourceStatus();
    const bridge::PlayerMovementStatus& movement =
        bridge::GetPlayerMovementStatus();
    const bridge::PlayerTeleportStatus& teleport =
        bridge::GetPlayerTeleportStatus();
    const bridge::WorldMapRevealStatus& map_reveal =
        bridge::GetWorldMapRevealStatus();
    const bridge::PlayerAmmoStatus& ammo = bridge::GetPlayerAmmoStatus();
    const bridge::PlayerWeaponReliabilityStatus& weapon_reliability =
        bridge::GetPlayerWeaponReliabilityStatus();
    payload.character.infinite_health = health.infinite_health_enabled;
    payload.character.invincibility = health.invincibility_enabled;
    payload.character.no_clip = movement.no_clip_enabled;
    payload.character.map_teleport = teleport.enabled;
    payload.character.reveal_world_map = map_reveal.enabled;
    payload.character.endurance_recovery = resources.endurance_recovery_enabled;
    payload.character.durability_protection =
        resources.durability_protection_enabled;
    payload.character.infinite_ammo = ammo.enabled;
    payload.character.no_weapon_jam = weapon_reliability.enabled;
    payload.character.fatigue_protection =
        bridge::IsFatigueProtectionRequested();
    payload.character.panic_protection =
        bridge::IsPanicProtectionRequested();
    payload.character.hunger_protection =
        bridge::IsHungerProtectionRequested();
    payload.character.thirst_protection =
        bridge::IsThirstProtectionRequested();
    payload.character.negative_moodles_protection =
        bridge::IsNegativeMoodlesProtectionRequested();
    payload.character.infection_immunity =
        bridge::IsInfectionImmunityRequested();
    payload.character.multi_hit = bridge::GetMultiHitStatus().enabled;
    payload.character.free_build = bridge::GetFreeBuildStatus().enabled;
    payload.character.farming_mode = bridge::GetFarmingModeStatus().enabled;
    payload.character.instant_timed_actions =
        bridge::GetTimedActionStatus().enabled;
    payload.ui_scale_percent = UiScalePercent();
    payload.language = GetLanguage();
    return payload;
}

template <typename Enum>
Enum ClampEnum(Enum value, int count) {
    const int integer = static_cast<int>(value);
    return integer >= 0 && integer < count ? value : static_cast<Enum>(0);
}

void ValidateAim(features::aim::AimSettings& settings) {
    constexpr std::size_t count =
        static_cast<std::size_t>(features::aim::WeaponGroup::Count);
    if (static_cast<std::size_t>(settings.selected_legit_weapon) >= count) {
        settings.selected_legit_weapon = features::aim::WeaponGroup::Global;
    }
    if (static_cast<std::size_t>(settings.selected_rage_weapon) >= count) {
        settings.selected_rage_weapon = features::aim::WeaponGroup::Global;
    }
    for (features::aim::LegitWeaponSettings& preset : settings.legit_presets) {
        preset.range = std::clamp(preset.range, 1.0f, 100.0f);
        preset.smoothing = std::clamp(preset.smoothing, 1.0f, 100.0f);
        preset.accuracy = std::clamp(preset.accuracy, 0.0f, 100.0f);
        preset.minimum_damage = std::clamp(
            preset.minimum_damage, 0.0f, 100.0f);
        preset.target_points &= kTargetPointMask;
    }
    for (features::aim::RageWeaponSettings& preset : settings.rage_presets) {
        preset.range = std::clamp(preset.range, 1.0f, 100.0f);
        preset.accuracy = std::clamp(preset.accuracy, 0.0f, 100.0f);
        preset.minimum_damage = std::clamp(
            preset.minimum_damage, 0.0f, 100.0f);
        preset.maximum_damage = std::clamp(
            preset.maximum_damage, preset.minimum_damage, 100.0f);
        preset.target_points &= kTargetPointMask;
    }
}

void ValidatePayload(ConfigurationPayload& payload) {
    ValidateAim(payload.aim);
    payload.zombies.model_effect = ClampEnum(payload.zombies.model_effect,
        static_cast<int>(features::visual::ZombieModelEffect::Count));
    payload.players.model_effect = ClampEnum(payload.players.model_effect,
        static_cast<int>(features::visual::ZombieModelEffect::Count));
    payload.animals.model_effect = ClampEnum(payload.animals.model_effect, 8);
    payload.vehicles.model_effect = ClampEnum(payload.vehicles.model_effect, 8);
    payload.zombies.max_distance = std::clamp(
        payload.zombies.max_distance, 5.0f, 100.0f);
    payload.players.max_distance = std::clamp(
        payload.players.max_distance, 5.0f, 150.0f);
    payload.animals.max_distance = std::clamp(
        payload.animals.max_distance, 5.0f, 150.0f);
    payload.vehicles.max_distance = std::clamp(
        payload.vehicles.max_distance, 10.0f, 250.0f);
    payload.world.fog_mode = ClampEnum(payload.world.fog_mode, 3);
    payload.world.precipitation_mode = ClampEnum(
        payload.world.precipitation_mode, 4);
    payload.world.fog_intensity = std::clamp(
        payload.world.fog_intensity, 0.05f, 1.0f);
    payload.world.precipitation_intensity = std::clamp(
        payload.world.precipitation_intensity, 0.05f, 1.0f);
    payload.ui_scale_percent = std::clamp(
        payload.ui_scale_percent, 50.0f, 250.0f);
    payload.language = ClampEnum(
        payload.language, static_cast<int>(Language::Count));
}

void ApplyConfiguration(ConfigurationPayload payload) {
    ValidatePayload(payload);
    features::aim::GetAimSettings() = payload.aim;
    features::aim::GetRageWeaponModifierToggles() =
        payload.rage_weapon_modifiers;
    features::visual::GetVisualSettings() = payload.zombies;
    features::visual::GetPlayerVisualSettings() = payload.players;
    features::visual::GetAnimalVisualSettings() = payload.animals;
    features::visual::GetVehicleVisualSettings() = payload.vehicles;
    features::visual::GetWeaponRaySettings() = payload.weapon_ray;

    bridge::SetFakeDaylightEnabled(payload.world.fake_daylight);
    bridge::SetDarkAreaBrightnessEnabled(payload.world.dark_area_brightness);
    bridge::SetForce360VisionEnabled(payload.world.force_360_vision);
    bridge::SetRevealUnexploredEnabled(payload.world.reveal_unexplored);
    bridge::SetFogVisualMode(payload.world.fog_mode);
    bridge::SetPrecipitationVisualMode(payload.world.precipitation_mode);
    bridge::SetFogVisualIntensity(payload.world.fog_intensity);
    bridge::SetPrecipitationVisualIntensity(
        payload.world.precipitation_intensity);
    bridge::SetWorldMapPlayerEnabled(payload.world.show_map_players);

    bridge::SetInfiniteHealthEnabled(payload.character.infinite_health);
    bridge::SetInvincibilityEnabled(payload.character.invincibility);
    bridge::SetNoClipEnabled(payload.character.no_clip);
    bridge::SetPlayerTeleportEnabled(payload.character.map_teleport);
    bridge::SetWorldMapRevealEnabled(payload.character.reveal_world_map);
    bridge::SetEnduranceRecoveryEnabled(payload.character.endurance_recovery);
    bridge::SetDurabilityProtectionEnabled(
        payload.character.durability_protection);
    bridge::SetInfiniteAmmoEnabled(payload.character.infinite_ammo);
    bridge::SetNoWeaponJamEnabled(payload.character.no_weapon_jam);
    bridge::SetFatigueProtectionEnabled(
        payload.character.fatigue_protection);
    bridge::SetPanicProtectionEnabled(payload.character.panic_protection);
    bridge::SetHungerProtectionEnabled(payload.character.hunger_protection);
    bridge::SetThirstProtectionEnabled(payload.character.thirst_protection);
    bridge::SetNegativeMoodlesProtectionEnabled(
        payload.character.negative_moodles_protection);
    bridge::SetInfectionImmunityEnabled(
        payload.character.infection_immunity);
    bridge::SetMultiHitEnabled(payload.character.multi_hit);
    bridge::SetFreeBuildEnabled(payload.character.free_build);
    bridge::SetFarmingModeEnabled(payload.character.farming_mode);
    bridge::SetTimedActionInstantEnabled(
        payload.character.instant_timed_actions);
    SetUiScalePercent(payload.ui_scale_percent);
    SetUiLanguage(payload.language);
    std::string ignored_error;
    SaveUiPreferences(ignored_error);
}

}  // namespace

std::vector<ConfigurationInfo> ListConfigurations() {
    std::vector<ConfigurationInfo> configurations;
    std::error_code error;
    std::filesystem::create_directories(ConfigurationDirectory(), error);
    if (error) return configurations;
    for (const std::filesystem::directory_entry& entry :
         std::filesystem::directory_iterator(ConfigurationDirectory(), error)) {
        if (error) break;
        if (!entry.is_regular_file() || entry.path().extension() != L".pzcfg") {
            continue;
        }
        configurations.push_back(
            {entry.path().stem().u8string()});
    }
    std::sort(
        configurations.begin(), configurations.end(),
        [](const ConfigurationInfo& left, const ConfigurationInfo& right) {
            return left.name < right.name;
        });
    return configurations;
}

bool WriteConfigurationFile(const std::filesystem::path& path,const ConfigurationPayload& payload,
        const std::vector<bridge::LuaScriptConfiguration>& lua_configuration,
        const bridge::ExtensionOptions& extensions,const std::array<std::uint8_t,4>& viewpoint_flags,
        std::uint8_t fast_aiming_delay, const features::visual::VisibilityOptions& visibility,
        const ItemEspSettings& item_esp, std::string& error) {
    std::error_code filesystem_error;
    const FileHeader header{kMagic, kVersion,
                            static_cast<std::uint32_t>(sizeof(payload))};
    const auto temporary = std::filesystem::path(path.wstring()+L".tmp."+std::to_wstring(GetCurrentProcessId())+L"."+std::to_wstring(GetTickCount64()));
    std::ofstream output(temporary, std::ios::binary | std::ios::trunc);
    if (!output) {
        error = "Unable to open configuration file.";
        return false;
    }
    output.write(reinterpret_cast<const char*>(&header), sizeof(header));
    output.write(reinterpret_cast<const char*>(&payload), sizeof(payload));
    if (!output || !WriteLuaConfiguration(output, lua_configuration) ||
        !WriteValue(output, extensions.flags) || !WriteValue(output, extensions.kill_range) ||
        !WriteValue(output, viewpoint_flags) || !WriteValue(output, fast_aiming_delay) ||
        !features::visual::WriteVisibilityOptions(output, visibility) ||
        !WriteItemEsp(output, item_esp)) {
        output.close(); std::filesystem::remove(temporary,filesystem_error);
        error = "Unable to write configuration file.";
        return false;
    }
    output.flush();
    const bool flushed=static_cast<bool>(output); output.close();
    if (!flushed || output.fail() || !MoveFileExW(temporary.c_str(),path.c_str(),MOVEFILE_REPLACE_EXISTING|MOVEFILE_WRITE_THROUGH)) {
        std::filesystem::remove(temporary,filesystem_error);
        error="Unable to atomically replace configuration file."; return false;
    }
    return true;
}

bool SaveConfiguration(const std::string& name, std::string& error) {
    std::filesystem::path path;
    if (!ConfigurationPath(name, path, error)) return false;
    std::error_code filesystem_error;
    std::filesystem::create_directories(
        path.parent_path(), filesystem_error);
    if (filesystem_error) {
        error = filesystem_error.message();
        return false;
    }
    const ConfigurationPayload payload = CaptureConfiguration();
    auto lua_configuration = bridge::CaptureLuaScriptConfiguration();
    RemoveLegacyItemEsp(lua_configuration, nullptr);
    const auto& viewpoint=bridge::GetViewpointSettings();
    const std::array<std::uint8_t,4> viewpoint_flags{viewpoint.esp_3d,viewpoint.legit_3d,viewpoint.rage_3d,viewpoint.compatibility_mode};
    return WriteConfigurationFile(path,payload,lua_configuration,bridge::GetExtensionOptions(),viewpoint_flags,
        bridge::GetPlayerAimingDelayStatus().enabled, features::visual::GetVisibilityOptions(),
        features::visual::GetItemEspSettings(), error);
}

struct StoredConfiguration {
    ConfigurationPayload payload{};
    std::vector<bridge::LuaScriptConfiguration> lua_configuration;
    bridge::ExtensionOptions extensions{};
    std::array<std::uint8_t,4> viewpoint_flags{};
    std::uint8_t fast_aiming_delay=0;
    bool has_lua_configuration=false;
    features::visual::VisibilityOptions visibility{};
    ItemEspSettings item_esp{};
    std::uint32_t source_version=0;
    bool missing_visibility_options=false;
};

bool ReadAndUpgradeConfigurationFile(const std::filesystem::path& path,
                                     StoredConfiguration& result, std::string& error) {
    std::ifstream input(path, std::ios::binary);
    if (!input) {
        error = "Configuration file was not found.";
        return false;
    }
    FileHeader header{};
    input.read(reinterpret_cast<char*>(&header), sizeof(header));
    if (!input || header.magic != kMagic) {
        error = "Configuration file is invalid or uses another version.";
        return false;
    }
    StoredConfiguration stored;
    auto& payload=stored.payload;
    auto& lua_configuration=stored.lua_configuration;
    auto& extensions=stored.extensions;
    auto& viewpoint_flags=stored.viewpoint_flags;
    auto& fast_aiming_delay=stored.fast_aiming_delay;
    auto& has_lua_configuration=stored.has_lua_configuration;
    auto& visibility=stored.visibility;
    std::array<std::uint8_t,3> legacy_viewpoint_flags{};

    const auto read_extensions = [&]() {
        if (!ReadValue(input, extensions.flags) ||
            !ReadValue(input, extensions.kill_range) ||
            extensions.flags < 0 || extensions.flags > 2047 ||
            extensions.kill_range < 1 || extensions.kill_range > 30) {
            error = "Extension configuration is invalid or incomplete.";
            return false;
        }
        return true;
    };
    const auto read_viewpoint_flags = [&]() {
        if (!ReadValue(input, viewpoint_flags) ||
            std::any_of(viewpoint_flags.begin(), viewpoint_flags.end(),
                [](std::uint8_t flag) { return flag > 1; })) {
            error = "Viewpoint configuration is invalid or incomplete.";
            return false;
        }
        return true;
    };
    const auto read_legacy_viewpoint_flags = [&]() {
        if (!ReadValue(input, legacy_viewpoint_flags) ||
            std::any_of(legacy_viewpoint_flags.begin(), legacy_viewpoint_flags.end(),
                [](std::uint8_t flag) { return flag > 1; })) {
            error = "Viewpoint configuration is invalid or incomplete.";
            return false;
        }
        viewpoint_flags = {
            legacy_viewpoint_flags[0], legacy_viewpoint_flags[1],
            legacy_viewpoint_flags[2], 1};
        return true;
    };
    const auto read_fast_aiming_delay = [&]() {
        if (!ReadValue(input, fast_aiming_delay) || fast_aiming_delay > 1) {
            error = "Aiming delay configuration is invalid or incomplete.";
            return false;
        }
        return true;
    };

    if (header.version >= 20 && header.version <= kVersion &&
        header.payload_size == sizeof(ConfigurationPayload)) {
        input.read(reinterpret_cast<char*>(&payload), sizeof(payload));
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (!read_extensions() || !read_viewpoint_flags() ||
            !read_fast_aiming_delay()) {
            return false;
        }
        if(header.version>=21 && !features::visual::ReadVisibilityOptions(input,visibility,&stored.missing_visibility_options)) {
            error="Visibility configuration is invalid or incomplete."; return false;
        }
        if (header.version >= 22 && !ReadItemEsp(input, stored.item_esp)) {
            error = "Item ESP configuration is invalid or incomplete.";
            return false;
        }
    } else if (header.version == 19 &&
               header.payload_size == sizeof(ConfigurationPayload)) {
        // Version 19 predates the explicit compatibility-mode switch.
        input.read(reinterpret_cast<char*>(&payload), sizeof(payload));
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (!read_extensions() || !read_legacy_viewpoint_flags() ||
            !read_fast_aiming_delay()) {
            return false;
        }
    } else if (header.version == 18 &&
               header.payload_size == sizeof(ConfigurationPayloadV16)) {
        ConfigurationPayloadV16 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (!read_extensions() || !read_legacy_viewpoint_flags() ||
            !read_fast_aiming_delay()) {
            return false;
        }
    } else if (header.version == 17 &&
               header.payload_size == sizeof(ConfigurationPayload)) {
        // Local v17 files contain Rage modifier toggles but predate the
        // Viewpoint and aiming-delay trailer fields.
        input.read(reinterpret_cast<char*>(&payload), sizeof(payload));
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (!read_extensions()) return false;
    } else if (header.version == 17 &&
               header.payload_size == sizeof(ConfigurationPayloadV16)) {
        // Remote v17 files use the pre-modifier payload and include Viewpoint
        // flags in their trailer.
        ConfigurationPayloadV16 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (!read_extensions() || !read_legacy_viewpoint_flags()) return false;
    } else if ((header.version == 16 || header.version == 15) &&
               header.payload_size == sizeof(ConfigurationPayloadV16)) {
        ConfigurationPayloadV16 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
        if (header.version == 16 && !read_extensions()) return false;
    } else if ((header.version == 14 || header.version == 13 ||
                header.version == 12 || header.version == 11) &&
        header.payload_size == sizeof(ConfigurationPayloadV14)) {
        ConfigurationPayloadV14 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
    } else if (header.version == 10 &&
               header.payload_size == sizeof(ConfigurationPayloadV10)) {
        ConfigurationPayloadV10 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
    } else if (header.version == 9 &&
               header.payload_size == sizeof(ConfigurationPayloadV9)) {
        ConfigurationPayloadV9 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
    } else if (header.version == 8 &&
               header.payload_size == sizeof(ConfigurationPayloadV8)) {
        ConfigurationPayloadV8 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, true);
    } else if (header.version == 7 &&
               header.payload_size == sizeof(ConfigurationPayloadV8)) {
        ConfigurationPayloadV8 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, true, false);
    } else if (header.version == 6 &&
               header.payload_size == sizeof(ConfigurationPayloadV8)) {
        ConfigurationPayloadV8 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
        has_lua_configuration = input &&
            ReadLuaConfiguration(input, lua_configuration, false, false);
    } else if (header.version == 5 &&
               header.payload_size == sizeof(ConfigurationPayloadV8)) {
        ConfigurationPayloadV8 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
    } else if (header.version == 4 &&
               header.payload_size == sizeof(ConfigurationPayloadV4)) {
        ConfigurationPayloadV4 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
    } else if (header.version == 3 &&
               header.payload_size == sizeof(ConfigurationPayloadV3)) {
        ConfigurationPayloadV3 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
    } else if (header.version == 2 &&
               header.payload_size == sizeof(ConfigurationPayloadV2)) {
        ConfigurationPayloadV2 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
    } else if (header.version == 1 &&
               header.payload_size == sizeof(ConfigurationPayloadV1)) {
        ConfigurationPayloadV1 legacy{};
        input.read(reinterpret_cast<char*>(&legacy), sizeof(legacy));
        if (input) payload = UpgradeConfiguration(legacy);
    } else {
        error = "Configuration file is invalid or uses another version.";
        return false;
    }
    if (!input ||
        ((header.version >= 6 && header.version <= kVersion) &&
         !has_lua_configuration)) {
        error = "Configuration file is incomplete.";
        return false;
    }
    if (input.peek() != std::char_traits<char>::eof() || input.bad()) {
        error = "Unexpected data in configuration file.";
        return false;
    }
    RemoveLegacyItemEsp(lua_configuration, header.version < 22 ? &stored.item_esp : nullptr);
    if (header.version < 12) {
        for (features::aim::RageWeaponSettings& preset : payload.aim.rage_presets) {
            preset.magic_bullet = false;
        }
    }
    if (header.version < 13) {
        for (features::aim::RageWeaponSettings& preset : payload.aim.rage_presets) {
            preset.minimum_damage = 100.0f;
            preset.maximum_damage = 100.0f;
        }
    }
    if (header.version < 14) {
        payload.players.show_admin_marker = false;
    }
    if (header.version < 15) {
        payload.world.show_map_players = false;
    }
    stored.source_version=header.version;
    ValidatePayload(payload);
    input.close();
    if (header.version < kVersion || stored.missing_visibility_options) {
        const auto prefix = path.wstring() + L".v" + std::to_wstring(header.version);
        std::filesystem::path backup(prefix + L".bak");
        std::error_code ec;
        unsigned suffix = 0;
        while (!std::filesystem::copy_file(path, backup, std::filesystem::copy_options::none, ec)) {
            std::error_code status_error;
            if (ec != std::errc::file_exists || !std::filesystem::is_regular_file(backup, status_error)) {
                error = "Unable to back up configuration before upgrade: " + ec.message();
                return false;
            }
            backup = prefix + L"." + std::to_wstring(++suffix) + L".bak";
        }
        if (!WriteConfigurationFile(path, payload, lua_configuration, extensions,
                                    viewpoint_flags, fast_aiming_delay, visibility,
                                    stored.item_esp, error)) return false;
    }
    result = std::move(stored);
    return true;
}

bool LoadConfiguration(const std::string& name, std::string& error) {
    std::filesystem::path path;
    if(!ConfigurationPath(name,path,error))return false;
    StoredConfiguration stored;
    if(!ReadAndUpgradeConfigurationFile(path,stored,error))return false;
    auto& payload=stored.payload;
    auto& lua_configuration=stored.lua_configuration;
    auto& extensions=stored.extensions;
    auto& viewpoint_flags=stored.viewpoint_flags;
    auto& fast_aiming_delay=stored.fast_aiming_delay;
    auto& has_lua_configuration=stored.has_lua_configuration;
    auto& visibility=stored.visibility;

    ApplyConfiguration(payload);
    features::visual::GetVisibilityOptions()=visibility;
    features::visual::GetItemEspSettings() = std::move(stored.item_esp);
    bridge::GetExtensionOptions() = extensions;
    bridge::GetViewpointSettings() = {
        viewpoint_flags[0] != 0, viewpoint_flags[1] != 0, viewpoint_flags[2] != 0,
        viewpoint_flags[3] != 0};
    bridge::SetFastAimingDelayEnabled(fast_aiming_delay != 0);
    if (has_lua_configuration) {
        bridge::ApplyLuaScriptConfiguration(std::move(lua_configuration));
    }
    return true;
}

bool DeleteConfiguration(const std::string& name, std::string& error) {
    std::filesystem::path path;
    if (!ConfigurationPath(name, path, error)) return false;
    std::error_code filesystem_error;
    const bool removed = std::filesystem::remove(path, filesystem_error);
    if (filesystem_error) {
        error = filesystem_error.message();
        return false;
    }
    if (!removed) {
        error = "Configuration file was not found.";
        return false;
    }
    if(path.stem().u8string()==DefaultConfigurationName())return SetDefaultConfiguration("",error);
    return true;
}

namespace { std::string g_default_configuration_load_message; }
const std::string& DefaultConfigurationLoadMessage() { return g_default_configuration_load_message; }
void LoadDefaultConfigurationOnce() {
    static bool attempted=false;
    if(attempted)return;
    attempted=true;
    const auto name=DefaultConfigurationName();
    if(name.empty())return;
    std::string error;
    if(LoadConfiguration(name,error))g_default_configuration_load_message=std::string(Translate("默认配置已自动加载"))+": "+name;
    else g_default_configuration_load_message=std::string(Translate("默认配置加载失败"))+": "+name+" — "+error;
}

}  // namespace pztrainer::settings
