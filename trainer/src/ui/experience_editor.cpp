#include "ui/experience_editor.hpp"

#include <imgui.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <string>

#include "bridge/experience_bridge.hpp"
#include "settings/localization.hpp"
#include "settings/ui_preferences.hpp"
#include "ui/animated_dropdown.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"

namespace pztrainer::ui {
namespace {

std::array<char, 96> g_search{};
std::string g_category = "全部";
std::string g_selected_id;
float g_amount = 100.0f;
std::uint64_t g_session_generation = 0;

float U(float value) {
    return value * settings::UiScale();
}

std::string LowerAscii(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(), [](unsigned char character) {
        return static_cast<char>(std::tolower(character));
    });
    return value;
}

bool Matches(const bridge::SkillExperienceEntry& entry) {
    if (g_category != "全部" && entry.category != g_category) return false;
    const std::string query = LowerAscii(g_search.data());
    if (query.empty()) return true;
    return LowerAscii(entry.display_name).find(query) != std::string::npos ||
        LowerAscii(entry.id).find(query) != std::string::npos;
}

float Progress(const bridge::SkillExperienceEntry& entry) {
    if (entry.level >= 10) return 1.0f;
    const float span = entry.next_level_xp - entry.level_start_xp;
    if (span <= 0.0f) return 0.0f;
    return std::clamp(
        (entry.total_xp - entry.level_start_xp) / span, 0.0f, 1.0f);
}

bool DrawSkillRow(const bridge::SkillExperienceEntry& entry) {
    ImGui::PushID(entry.id.c_str());
    const ImVec2 minimum = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const bool clicked = ImGui::InvisibleButton(
        "SkillRow", ImVec2(width, U(54.0f)));
    const bool hovered = ImGui::IsItemHovered();
    const bool selected = g_selected_id == entry.id;
    ImDrawList* draw = ImGui::GetWindowDrawList();
    const ImVec2 maximum(minimum.x + width, minimum.y + U(50.0f));
    draw->AddRectFilled(
        minimum, maximum,
        ImGui::GetColorU32(selected
            ? ImVec4(0.11f, 0.16f, 0.30f, 0.94f)
            : hovered
                ? ImVec4(0.09f, 0.10f, 0.13f, 0.92f)
                : ImVec4(0.035f, 0.039f, 0.050f, 0.82f)),
        U(8.0f));
    if (selected) {
        draw->AddRect(minimum, maximum,
            ImGui::GetColorU32(ImVec4(
                components::kAccent.x, components::kAccent.y,
                components::kAccent.z, 0.78f)), U(8.0f), 0, U(1.0f));
    }
    draw->AddText(ImVec2(minimum.x + U(12.0f), minimum.y + U(7.0f)),
                  ImGui::GetColorU32(components::kText), entry.display_name.c_str());
    draw->AddText(ImVec2(minimum.x + U(12.0f), minimum.y + U(27.0f)),
                  ImGui::GetColorU32(components::kMuted), entry.id.c_str());

    char level[24]{};
    std::snprintf(level, sizeof(level), "%d / 10", entry.level);
    const ImVec2 level_size = ImGui::CalcTextSize(level);
    draw->AddText(ImVec2(
                      maximum.x - level_size.x - U(12.0f),
                      minimum.y + U(7.0f)),
                  ImGui::GetColorU32(components::kText), level);
    const float bar_left = minimum.x + width * 0.53f;
    const float bar_right = maximum.x - U(12.0f);
    draw->AddRectFilled(ImVec2(bar_left, minimum.y + U(32.0f)),
                        ImVec2(bar_right, minimum.y + U(36.0f)),
                        ImGui::GetColorU32(ImVec4(
                            33.0f / 255.0f, 36.0f / 255.0f,
                            47.0f / 255.0f, 1.0f)), U(2.0f));
    draw->AddRectFilled(ImVec2(bar_left, minimum.y + U(32.0f)),
                        ImVec2(bar_left + (bar_right - bar_left) * Progress(entry),
                               minimum.y + U(36.0f)),
                        ImGui::GetColorU32(components::kAccent), U(2.0f));
    if (clicked) g_selected_id = entry.id;
    ImGui::PopID();
    return clicked;
}

const bridge::SkillExperienceEntry* FindSelected(
        const bridge::ExperienceStatus& status) {
    const auto found = std::find_if(status.entries.begin(), status.entries.end(),
        [](const bridge::SkillExperienceEntry& entry) {
            return entry.id == g_selected_id;
        });
    return found == status.entries.end() ? nullptr : &*found;
}

void DrawCategoryFilter() {
    ImGui::SetNextItemWidth(U(128.0f));
    if (BeginAnimatedCombo(
            "##SkillCategory", g_category.c_str(), U(280.0f))) {
        constexpr std::array<const char*, 7> categories{
            "全部", "体能", "敏捷", "战斗", "枪械", "制作", "生存"};
        for (const char* category : categories) {
            const bool selected = g_category == category;
            if (controls::ActionButton(category, selected)) {
                g_category = category;
                CloseAnimatedDropdown();
            }
            if (selected) ImGui::SetItemDefaultFocus();
        }
        EndAnimatedDropdown();
    }
}

void DrawSelectedEditor(const bridge::ExperienceStatus& status,
                        const bridge::SkillExperienceEntry* entry) {
    components::BeginCard("SelectedSkillEditor", nullptr, ImVec2(0.0f, 0.0f));
    if (entry == nullptr) {
        ImGui::PushStyleColor(ImGuiCol_Text, components::kMuted);
        ImGui::TextUnformatted(settings::Translate("选择一项技能"));
        ImGui::PopStyleColor();
        components::EndCard();
        return;
    }

    ImGui::Text("%s", entry->display_name.c_str());
    ImGui::SameLine();
    ImGui::PushStyleColor(ImGuiCol_Text, components::kMuted);
    ImGui::Text("%s  ·  %s", entry->id.c_str(), entry->category.c_str());
    ImGui::PopStyleColor();

    char details[160]{};
    if (entry->level >= 10) {
        std::snprintf(details, sizeof(details), "等级 10  ·  总经验 %.0f", entry->total_xp);
    } else {
        std::snprintf(details, sizeof(details),
            "等级 %d  ·  本级 %.0f / %.0f  ·  倍率 %.1fx",
            entry->level,
            std::max(0.0f, entry->total_xp - entry->level_start_xp),
            std::max(0.0f, entry->next_level_xp - entry->level_start_xp),
            entry->multiplier);
    }
    ImGui::PushStyleColor(ImGuiCol_Text, components::kMuted);
    ImGui::TextUnformatted(details);
    ImGui::PopStyleColor();

    const bool can_edit = bridge::CanEditSkill(
        status.session_mode, status.initialized && status.player_ready, entry->level);
    if (!status.player_ready) {
        controls::Hint(status.message.c_str());
    } else if (status.session_mode != bridge::ExperienceSessionMode::Local) {
        controls::Hint("请先进入单机存档");
    }

    ImGui::BeginDisabled(!can_edit);
    const float maximum = std::max(1000.0f, entry->max_level_xp - entry->total_xp);
    g_amount = std::clamp(g_amount, 50.0f, maximum);
    components::StepperRow("增加经验", &g_amount, 50.0f, maximum, 50.0f, "%.0f", false);

    const float gap = U(8.0f);
    const float button_width = (ImGui::GetContentRegionAvail().x - gap) * 0.5f;
    if (controls::ActionButton("添加经验", false, button_width) && can_edit) {
        bridge::AddSkillExperience(entry->id, g_amount);
    }
    ImGui::SameLine(0.0f, gap);
    if (controls::ActionButton("提升 1 级", false, button_width) && can_edit) {
        bridge::AddSkillLevel(entry->id);
    }
    ImGui::EndDisabled();
    components::EndCard();
}

}  // namespace

void DrawExperienceEditor() {
    const bridge::ExperienceStatus& status = bridge::GetExperienceStatus();
    if (g_session_generation != status.session_generation) {
        g_session_generation = status.session_generation;
        g_selected_id.clear();
        g_amount = 100.0f;
    }
    if (ImGui::BeginTable("SkillFilters", 2)) {
        ImGui::TableSetupColumn("SkillSearch", ImGuiTableColumnFlags_WidthStretch);
        ImGui::TableSetupColumn("SkillCategory", ImGuiTableColumnFlags_WidthFixed, U(128.0f));
        ImGui::TableNextColumn();
        controls::TextField("技能与熟练度", g_search.data(), g_search.size(), "搜索技能名称或 ID");
        ImGui::TableNextColumn();
        ImGui::SetCursorPosY(ImGui::GetCursorPosY() + ImGui::GetTextLineHeightWithSpacing());
        DrawCategoryFilter();
        ImGui::EndTable();
    }
    ImGui::Dummy(ImVec2(0.0f, U(8.0f)));

    components::BeginCard("SkillList", nullptr, ImVec2(0.0f, 365.0f));
    ImGui::BeginChild("SkillRows", ImVec2(0.0f, 0.0f));
    const auto* selected = FindSelected(status);
    if (selected == nullptr || !Matches(*selected)) g_selected_id.clear();
    for (const bridge::SkillExperienceEntry& entry : status.entries) {
        if (!Matches(entry)) continue;
        if (g_selected_id.empty()) g_selected_id = entry.id;
        DrawSkillRow(entry);
    }
    if (g_selected_id.empty()) {
        ImGui::PushStyleColor(ImGuiCol_Text, components::kMuted);
        ImGui::TextUnformatted(status.player_ready
            ? settings::Translate("没有匹配的技能")
            : settings::Translate(status.message.c_str()));
        ImGui::PopStyleColor();
    }
    ImGui::EndChild();
    components::EndCard();

    ImGui::Dummy(ImVec2(0.0f, U(8.0f)));
    DrawSelectedEditor(status, FindSelected(status));
}

}  // namespace pztrainer::ui
