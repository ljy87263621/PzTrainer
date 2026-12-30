#include "ui/item_generator.hpp"
#include "bridge/item_catalog_search.hpp"
#include "ui/item_generator_text.hpp"

#include <imgui.h>

#include <algorithm>
#include <cstdio>
#include <string>
#include <vector>

#include "bridge/item_bridge.hpp"
#include "settings/localization.hpp"
#include "settings/ui_preferences.hpp"
#include "ui/animated_dropdown.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"

namespace pztrainer::ui {
namespace {

using bridge::ItemCatalogEntry;
using bridge::ItemSpawnDestination;
using bridge::ItemSpawnMethod;
using namespace components;

constexpr float kCardHeight = 136.0f;
constexpr float kCardGap = 10.0f;

char g_search[96]{};
std::string g_category = "全部";
std::string g_selected_type;
int g_quantity = 1;
ItemSpawnDestination g_destination = ItemSpawnDestination::Backpack;
std::string g_refresh_status;

const char* T(const char* text) {
    return settings::Translate(text);
}

float U(float value) {
    return value * settings::UiScale();
}

float TextControlWidth(const char* text, float minimum, float padding) {
    return std::max(U(minimum), ImGui::CalcTextSize(text).x + U(padding));
}

bool MatchesSearch(const ItemCatalogEntry& item) {
    return bridge::ItemCatalogMatchesSearch(item, g_search);
}

std::vector<std::string> BuildCategories(
    const std::vector<ItemCatalogEntry>& catalog) {
    std::vector<std::string> categories{"全部"};
    for (const ItemCatalogEntry& item : catalog) {
        if (categories.size() == 1 || categories.back() != item.category) {
            categories.push_back(item.category);
        }
    }
    return categories;
}

void DestinationButton(const char* label, ItemSpawnDestination value,
                       float width) {
    if (controls::ActionButton(label, g_destination == value, width)) {
        g_destination = value;
    }
}

bool DrawItemCard(const ItemCatalogEntry& item, float width) {
    ImGui::PushID(item.full_type.c_str());
    const ImVec2 minimum = ImGui::GetCursorScreenPos();
    const ImVec2 maximum(minimum.x + width, minimum.y + U(kCardHeight));
    ImGui::InvisibleButton("item_card", ImVec2(width, U(kCardHeight)));
    const bool hovered = ImGui::IsItemHovered();
    const bool clicked = ImGui::IsItemClicked();
    const bool selected = g_selected_type == item.full_type;

    ImDrawList* draw = ImGui::GetWindowDrawList();
    draw->AddRectFilled(
        minimum, maximum,
        ImGui::GetColorU32(hovered ? ImVec4(0.085f, 0.095f, 0.125f, 0.88f)
                                  : ImVec4(0.050f, 0.055f, 0.071f, 0.78f)),
        U(9.0f));
    draw->AddRect(
        minimum, maximum,
        ImGui::GetColorU32(selected ? ImVec4(kAccent.x, kAccent.y, kAccent.z, 0.80f)
                                   : ImVec4(1.0f, 1.0f, 1.0f, 0.10f)),
        U(9.0f), 0, U(1.0f));

    const float image_box = U(70.0f);
    const ImVec2 image_center(
        minimum.x + width * 0.5f, minimum.y + U(46.0f));
    if (item.texture_id != 0) {
        float image_width = image_box;
        float image_height = image_box;
        if (item.texture_width > 0 && item.texture_height > 0) {
            const float aspect = static_cast<float>(item.texture_width) /
                                 static_cast<float>(item.texture_height);
            if (aspect > 1.0f) image_height /= aspect;
            else image_width *= aspect;
        }
        const ImVec2 image_min(image_center.x - image_width * 0.5f,
                               image_center.y - image_height * 0.5f);
        const ImVec2 image_max(image_center.x + image_width * 0.5f,
                               image_center.y + image_height * 0.5f);
        draw->AddImage(
            ImTextureRef(static_cast<ImTextureID>(item.texture_id)), image_min, image_max,
            ImVec2(item.uv_min_x, item.uv_min_y),
            ImVec2(item.uv_max_x, item.uv_max_y),
            ImGui::GetColorU32(ImVec4(1.0f, 1.0f, 1.0f, 1.0f)));
    }

    draw->PushClipRect(ImVec2(minimum.x + U(10.0f), minimum.y),
                       ImVec2(maximum.x - U(10.0f), maximum.y), true);
    draw->AddText(ImVec2(minimum.x + U(10.0f), minimum.y + U(91.0f)),
                  ImGui::GetColorU32(kText), item.display_name.c_str());
    draw->AddText(ImVec2(minimum.x + U(10.0f), minimum.y + U(112.0f)),
                  ImGui::GetColorU32(kMuted), item.full_type.c_str());
    draw->PopClipRect();
    if (selected) {
        draw->AddRectFilled(
            ImVec2(minimum.x + U(10.0f), maximum.y - U(3.0f)),
            ImVec2(maximum.x - U(10.0f), maximum.y),
            ImGui::GetColorU32(kAccent), U(2.0f));
    }
    ImGui::PopID();
    return clicked;
}

const ItemCatalogEntry* FindSelectedItem(
    const std::vector<ItemCatalogEntry>& catalog) {
    const auto found = std::find_if(
        catalog.begin(), catalog.end(), [](const ItemCatalogEntry& item) {
            return item.full_type == g_selected_type;
        });
    return found == catalog.end() ? nullptr : &*found;
}

void DrawRefreshButton(float width = 0.0f);

void DrawSpawnControls(const std::vector<ItemCatalogEntry>& catalog, bool disabled, bool can_execute) {
    const ImVec2 row_start = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float right = row_start.x + width;
    const auto continue_line = [right](float next_width, float gap) {
        if (ImGui::GetItemRectMax().x + gap + next_width <= right)
            ImGui::SameLine(0.0f, gap);
    };
    const char* backpack_label = T("背包");
    const char* ground_label = T("地面");
    const float backpack_width = std::min(width, TextControlWidth(backpack_label, 82.0f, 24.0f));
    const float ground_width = std::min(width, TextControlWidth(ground_label, 82.0f, 24.0f));
    ImGui::BeginDisabled(disabled);
    const float number_width = std::max(U(44.0f),
        ImGui::CalcTextSize("100").x + ImGui::GetStyle().FramePadding.x * 2.0f + U(4.0f));
    ImGui::BeginGroup();
    ImGui::AlignTextToFramePadding();
    ImGui::PushTextWrapPos(ImGui::GetCursorPosX() +
        std::max(1.0f, width - number_width - U(8.0f)));
    ImGui::TextWrapped("%s", T("数量"));
    ImGui::PopTextWrapPos();
    ImGui::EndGroup();
    ImGui::SameLine(0.0f, U(8.0f));
    controls::IntegerStepperField("##ItemQuantity", &g_quantity, 1, 100,
        std::min(ImGui::GetContentRegionAvail().x,
            std::max(U(156.0f), controls::IntegerStepperWidth(1, 100))));
    const float destination_width = ImGui::CalcTextSize(T("生成到")).x + U(8.0f) +
        backpack_width + U(7.0f) + ground_width;
    continue_line(destination_width, U(18.0f));
    ImGui::AlignTextToFramePadding();
    ImGui::TextUnformatted(T("生成到"));
    continue_line(backpack_width, U(8.0f));
    DestinationButton("背包", ItemSpawnDestination::Backpack, backpack_width);
    continue_line(ground_width, U(7.0f));
    DestinationButton("地面", ItemSpawnDestination::Ground, ground_width);
    ImGui::EndDisabled();

    const char* execute_label = T("执行方案");
    const float execute_width = std::min(width, TextControlWidth(execute_label, 116.0f, 24.0f));
    const float refresh_width = std::min(
        width, TextControlWidth(T("刷新物品列表"), 132.0f, 24.0f));
    const float action_left = right - execute_width;
    const ImVec2 last_maximum = ImGui::GetItemRectMax();
    const float action_gap = U(8.0f);
    const float refresh_left = action_left - action_gap - refresh_width;
    const bool actions_fit = refresh_left >= row_start.x;
    const float action_row_y = last_maximum.y + U(6.0f);
    if (actions_fit) {
        ImGui::SetCursorScreenPos(ImVec2(refresh_left, action_row_y));
        DrawRefreshButton(refresh_width);
        ImGui::SetCursorScreenPos(ImVec2(action_left, action_row_y));
    } else {
        ImGui::SetCursorScreenPos(ImVec2(row_start.x, action_row_y));
        DrawRefreshButton(std::min(refresh_width, width));
        ImGui::SetCursorScreenPos(ImVec2(action_left, action_row_y + U(42.0f)));
    }
    const ItemCatalogEntry* selected = FindSelectedItem(catalog);
    ImGui::BeginDisabled(!can_execute || !selected);
    if (controls::ActionButton("执行方案", true, execute_width) && selected) {
        g_refresh_status.clear();
        bridge::SpawnItem(selected->full_type, g_quantity, g_destination, ItemSpawnMethod::Game);
    }
    ImGui::EndDisabled();
}

void DrawRefreshButton(float width) {
    if (controls::ActionButton("刷新物品列表", false, width)) {
        if (bridge::ForceRefreshItemCatalog()) {
            g_refresh_status = "物品列表已刷新 · " + bridge::GetItemCatalogStatus();
            if (!FindSelectedItem(bridge::GetItemCatalog())) g_selected_type.clear();
        } else {
            g_refresh_status = "物品列表刷新失败，已保留当前列表";
        }
    }
}

}  // namespace

void DrawItemGenerator(const bridge::FrameSnapshot& frame) {
    (void)frame;
    const auto mode = bridge::GetItemSessionMode(g_destination);
    const char* reason = bridge::ItemSpawnBlockReason(mode);
    const auto& result = bridge::GetLastItemSpawnResult();
    const bool missing_target = mode == bridge::ItemSessionMode::NoInventory ||
        mode == bridge::ItemSessionMode::NoSquare;
    const bool disabled = result.pending || (reason && !missing_target);
    const bool can_execute = !result.pending && !reason;
    if (!bridge::RefreshItemCatalog()) {
        DrawRefreshButton();
        SectionLabel("物品生成");
        ImGui::TextUnformatted(settings::Translate(
            reason ? reason : "正在读取游戏物品目录，请稍后重试。"));
        return;
    }

    const std::vector<ItemCatalogEntry>& catalog = bridge::GetItemCatalog();
    const std::vector<std::string> categories = BuildCategories(catalog);
    if (std::find(categories.begin(), categories.end(), g_category) ==
        categories.end()) {
        g_category = "全部";
    }

    SectionLabel("物品筛选与生成");
    ImGui::Dummy(ImVec2(0.0f, U(3.0f)));
    BeginCard("ItemGeneratorControls", nullptr, ImVec2(0.0f, 0.0f));
    const float control_width = ImGui::GetContentRegionAvail().x;
    const char* category_preview = ItemCategoryLabel(g_category);
    const float category_width = TextControlWidth(
        category_preview, 160.0f, 42.0f);
    const float field_gap = U(8.0f);
    const bool wrap_filters = control_width < U(620.0f);
    if (wrap_filters) {
        DrawSpawnControls(catalog, disabled, can_execute);
        ImGui::Dummy(ImVec2(0.0f, U(6.0f)));
    }
    const float search_width = wrap_filters
        ? control_width
        : std::max(
            U(180.0f),
            control_width - category_width - field_gap);
    ImGui::SetNextItemWidth(search_width);
    ImGui::InputTextWithHint(
        "##ItemSearch", settings::Translate("搜索物品名称或完整类型"),
        g_search, sizeof(g_search));
    if (wrap_filters) {
        ImGui::Dummy(ImVec2(0.0f, U(6.0f)));
    } else {
        ImGui::SameLine(0.0f, field_gap);
    }
    ImGui::SetNextItemWidth(std::min(category_width, control_width));
    const float category_popup_height = std::min(
        U(320.0f), U(16.0f + static_cast<float>(categories.size()) * 40.0f));
    if (BeginAnimatedCombo(
            "##ItemCategory", category_preview, category_popup_height)) {
        for (const std::string& category : categories) {
            const bool selected = category == g_category;
            ImGui::PushID(category.c_str());
            if (controls::ActionButton(ItemCategoryLabel(category), selected)) {
                g_category = category;
                CloseAnimatedDropdown();
            }
            ImGui::PopID();
            if (selected) ImGui::SetItemDefaultFocus();
        }
        EndAnimatedDropdown();
    }
    if (!wrap_filters) {
        ImGui::Dummy(ImVec2(0.0f, U(6.0f)));
        DrawSpawnControls(catalog, disabled, can_execute);
    }

    if (reason) {
        ImGui::TextWrapped("%s", T(reason));
    } else if (!g_selected_type.empty()) {
        ImGui::TextWrapped("%s", g_selected_type.c_str());
    }
    const auto& status = result.pending || g_refresh_status.empty() ? result.message : g_refresh_status;
    if (!reason && !status.empty()) {
        ImGui::Dummy(ImVec2(0.0f, U(2.0f)));
        ImGui::PushStyleColor(ImGuiCol_Text, kMuted);
        ImGui::TextWrapped("%s", T(status.c_str()));
        ImGui::PopStyleColor();
    }
    EndCard();

    std::vector<const ItemCatalogEntry*> filtered;
    filtered.reserve(catalog.size());
    for (const ItemCatalogEntry& item : catalog) {
        if ((g_category == "全部" || item.category == g_category) && MatchesSearch(item)) {
            filtered.push_back(&item);
        }
    }
    if (!g_selected_type.empty()) {
        const bool selected_visible = std::any_of(
            filtered.begin(), filtered.end(), [](const ItemCatalogEntry* item) {
                return item->full_type == g_selected_type;
            });
        if (!selected_visible) g_selected_type.clear();
    }

    ImGui::Dummy(ImVec2(0.0f, U(9.0f)));
    char available_label[64]{};
    std::snprintf(
        available_label, sizeof(available_label),
        T("可用物品 · %zu"), filtered.size());
    SectionLabel(available_label);
    ImGui::Dummy(ImVec2(0.0f, U(3.0f)));
    ImGui::BeginChild("ItemCatalog", ImVec2(0.0f, 0.0f), ImGuiChildFlags_None);
    if (filtered.empty()) {
        ImGui::Dummy(ImVec2(0.0f, U(24.0f)));
        ImGui::TextDisabled("%s", settings::Translate(
            "没有匹配物品，请调整分类或搜索条件。"));
        ImGui::EndChild();
        return;
    }

    const float available_width = ImGui::GetContentRegionAvail().x;
    const float card_gap = U(kCardGap);
    const float card_height = U(kCardHeight);
    const int columns = std::max(
        2, static_cast<int>((available_width + card_gap) / U(164.0f)));
    const float card_width =
        (available_width - card_gap * static_cast<float>(columns - 1)) /
        static_cast<float>(columns);
    const int rows = static_cast<int>((filtered.size() + columns - 1) / columns);
    const float start_y = ImGui::GetCursorPosY();
    ImGuiListClipper clipper;
    clipper.Begin(rows, card_height + card_gap);
    while (clipper.Step()) {
        for (int row = clipper.DisplayStart; row < clipper.DisplayEnd; ++row) {
            ImGui::SetCursorPosY(start_y + row * (card_height + card_gap));
            for (int column = 0; column < columns; ++column) {
                const int index = row * columns + column;
                if (index >= static_cast<int>(filtered.size())) break;
                if (column > 0) ImGui::SameLine(0.0f, card_gap);
                const auto& item = *filtered[static_cast<std::size_t>(index)];
                if (DrawItemCard(item, card_width)) g_selected_type = item.full_type;
            }
        }
    }
    ImGui::EndChild();
}

}  // namespace pztrainer::ui
