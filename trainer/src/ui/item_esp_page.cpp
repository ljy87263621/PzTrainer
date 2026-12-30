#include "ui/item_esp_page.hpp"

#include <imgui.h>

#include <string>

#include "bridge/extension_bridge.hpp"
#include "features/visual/item_esp_settings.hpp"
#include "settings/localization.hpp"
#include "settings/ui_preferences.hpp"
#include "ui/color_picker.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"
#include "ui/controls/card_layout.hpp"
#include "ui/lua_item_multiselect.hpp"

namespace pztrainer::ui {
namespace {

// The shared picker retains this pointer and edits it after the page is drawn.
ImVec4 g_item_color;

void DrawStatus(bool& enabled) {
    const std::string reason = bridge::ExtensionDisabledReason("item_esp");
    cards::BeginSection("ItemEspStatus", "运行状态");
    if (reason.empty() || enabled) {
        components::CompactToggleRow("启用物品 ESP", &enabled, false);
    } else {
        components::CompactDisabledToggleRow("启用物品 ESP", false, reason.c_str(), false);
    }
    if (!reason.empty()) controls::Hint(reason.c_str());
    const std::string& status = bridge::GetItemEspStatus();
    if (!status.empty() && status != reason) controls::Hint(status.c_str());
    components::EndCard();
}

void DrawColorRow() {
    const float scale = settings::UiScale();
    const float width = ImGui::GetContentRegionAvail().x;
    const float left = ImGui::GetCursorPosX();
    ImGui::SetCursorPosX(left + 10 * scale);
    ImGui::AlignTextToFramePadding();
    ImGui::TextUnformatted(settings::Translate("ESP 颜色"));
    ImGui::SameLine(left + width - 59 * scale);
    DrawColorSwatch("ItemEspColor", &g_item_color, ImVec2(50 * scale, 24 * scale));
}

}  // namespace

void DrawItemEspPage() {
    auto& options = features::visual::GetItemEspSettings();
    const auto& color = options.color;
    g_item_color = ImVec4(color[0], color[1], color[2], color[3]);

    if (!cards::BeginColumns("ItemEspColumns")) return;
    DrawStatus(options.enabled);

    cards::BeginSection("ItemEspSources", "物品来源与范围");
    components::CompactToggleRow("显示地面物品", &options.show_ground);
    components::CompactToggleRow("显示容器物品", &options.show_containers);
    controls::IntegerRow("显示范围（格）", &options.range, 2, 35);
    controls::IntegerRow("最大显示条目", &options.maximum, 20, 300);
    components::EndCard();

    ImGui::TableSetColumnIndex(1);
    cards::BeginSection("ItemEspDisplay", "显示设置");
    components::CompactToggleRow("显示名称", &options.show_names);
    components::CompactToggleRow("名称仅实际可见", &options.visible_names);
    components::CompactToggleRow("显示图标", &options.show_icons);
    components::CompactToggleRow("图标仅实际可见", &options.visible_icons);
    DrawColorRow();
    components::EndCard();

    cards::BeginSection("ItemEspFilter", "物品筛选");
    static std::string search;
    DrawLuaItemMultiSelect(settings::Translate("物品黑名单"), options.blacklist, search);
    components::EndCard();
    cards::EndColumns();
}

void ApplyItemEspColorEdit() {
    features::visual::GetItemEspSettings().color = {
        g_item_color.x, g_item_color.y, g_item_color.z, g_item_color.w};
}

}  // namespace pztrainer::ui
