#pragma once

#include <array>
#include <string>
#include <vector>

namespace pztrainer::features::visual {

struct ItemEspSettings {
    bool enabled = false;
    bool show_names = true;
    bool show_icons = true;
    bool visible_names = false;
    bool visible_icons = false;
    bool show_ground = true;
    bool show_containers = true;
    int range = 12;
    int maximum = 120;
    std::array<float, 4> color{0.25f, 0.78f, 1.0f, 0.95f};
    std::vector<std::string> blacklist;
};

inline ItemEspSettings& GetItemEspSettings() {
    static ItemEspSettings settings;
    return settings;
}

}  // namespace pztrainer::features::visual
