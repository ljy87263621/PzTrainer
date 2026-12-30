#include "ui/farming/farming_page.hpp"

#include <algorithm>
#include <array>
#include <cstdint>
#include <string>

#include <imgui.h>

#include "bridge/farming_mode_bridge.hpp"
#include "ui/animated_dropdown.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"
#include "ui/controls/card_layout.hpp"

namespace pztrainer::ui {
namespace {

struct EditorOptions {
    int radius = 2;
    int phase = 1;
    int crop_index = 0;
    std::array<char, 96> crop_filter{};
    std::array<char, 96> target_filter{};
    std::string selected_action = "plow";
    std::string displayed_token;
    bool destroy_confirmed = false;
    bool awaiting_command = false;
    bool preview_stale = false;
    std::uint64_t command_acknowledgement = 0;
    std::string command_kind;
    std::string preview_token_at_submit;
};

EditorOptions g_options;

const bridge::FarmingCropOption* SelectedCrop(
        const bridge::FarmingSnapshot& snapshot) {
    if (snapshot.crops.empty()) return nullptr;
    g_options.crop_index = std::clamp(
        g_options.crop_index, 0, static_cast<int>(snapshot.crops.size()) - 1);
    return &snapshot.crops[static_cast<std::size_t>(g_options.crop_index)];
}

void DrawCropPicker(const bridge::FarmingSnapshot& snapshot) {
    const auto* crop = SelectedCrop(snapshot);
    if (crop == nullptr) {
        controls::Hint("等待游戏农业作物列表");
        return;
    }
    ImGui::TextUnformatted("播种作物");
    ImGui::SetNextItemWidth(ImGui::GetContentRegionAvail().x);
    if (BeginAnimatedCombo("##FarmingCrop", crop->label.c_str(), 230.0f)) {
        controls::TextField("作物名称", g_options.crop_filter.data(),
            g_options.crop_filter.size(), "输入作物名称");
        bool any = false;
        for (std::size_t index = 0; index < snapshot.crops.size(); ++index) {
            const auto& option = snapshot.crops[index];
            if (g_options.crop_filter[0] != '\0' &&
                option.label.find(g_options.crop_filter.data()) == std::string::npos &&
                option.key.find(g_options.crop_filter.data()) == std::string::npos) continue;
            any = true;
            ImGui::PushID(option.key.c_str());
            if (controls::ChoiceRow(option.label.c_str())) {
                g_options.crop_index = static_cast<int>(index);
                g_options.preview_stale = true;
                if (option.ripe_phase > 0 && g_options.phase > option.ripe_phase)
                    g_options.phase = option.ripe_phase;
                CloseAnimatedDropdown();
            }
            ImGui::PopID();
        }
        if (!any) controls::Hint("没有匹配的作物");
        EndAnimatedDropdown();
    }
}

void DrawTargetCropFilter(const bridge::FarmingSnapshot& snapshot) {
    const auto selected = std::find_if(snapshot.crops.begin(), snapshot.crops.end(),
        [](const bridge::FarmingCropOption& crop) {
            return crop.key == g_options.target_filter.data();
        });
    const char* label = selected == snapshot.crops.end()
        ? "全部作物" : selected->label.c_str();
    ImGui::TextUnformatted("目标作物筛选");
    ImGui::SetNextItemWidth(ImGui::GetContentRegionAvail().x);
    if (BeginAnimatedCombo("##FarmingTargetFilter", label, 230.0f)) {
        if (controls::ChoiceRow("全部作物")) {
            g_options.target_filter[0] = '\0';
            g_options.preview_stale = true;
            CloseAnimatedDropdown();
        }
        for (const auto& crop : snapshot.crops) {
            ImGui::PushID(crop.key.c_str());
            if (controls::ChoiceRow(crop.label.c_str())) {
                const std::size_t length = std::min(
                    crop.key.size(), g_options.target_filter.size() - 1);
                std::copy_n(crop.key.begin(), length, g_options.target_filter.begin());
                g_options.target_filter[length] = '\0';
                g_options.preview_stale = true;
                if (crop.ripe_phase > 0 && g_options.phase > crop.ripe_phase)
                    g_options.phase = crop.ripe_phase;
                CloseAnimatedDropdown();
            }
            ImGui::PopID();
        }
        EndAnimatedDropdown();
    }
}

void DrawActionButton(const bridge::FarmingSnapshot& snapshot,
                      const char* label, const char* action) {
    const std::string reason = bridge::FarmingActionReason(snapshot, action);
    ImGui::BeginDisabled(!reason.empty() || snapshot.busy || g_options.awaiting_command);
    if (controls::ActionButton(label, g_options.selected_action == action)) {
        g_options.selected_action = action;
        g_options.destroy_confirmed = false;
        g_options.preview_stale = true;
        const auto* crop = SelectedCrop(snapshot);
        const std::string crop_key = crop == nullptr ? "" : crop->key;
        const std::string crop_filter = g_options.target_filter.data();
        const std::string payload = std::string(action) + "\t" +
            std::to_string(g_options.radius) + "\t" + crop_key + "\t" +
            crop_filter + "\t" + std::to_string(g_options.phase);
        if (bridge::QueueFarmingCommand("preview", payload)) {
            g_options.awaiting_command = true;
            g_options.command_acknowledgement = snapshot.acknowledgement;
            g_options.command_kind = "preview";
            g_options.preview_token_at_submit = snapshot.preview.valid
                ? snapshot.preview.token : "";
        }
    }
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
}

void DrawLegacyMenu(const bridge::FarmingSnapshot& snapshot,
                    const bridge::FarmingModeStatus& status) {
    cards::BeginSection("FarmingDebugMenu", "原版农业调试菜单");
    const std::string reason = bridge::FarmingActionReason(snapshot, "menu");
    if (reason.empty() || status.enabled) {
        bool enabled = status.enabled;
        if (components::CompactToggleRow("启用原版农业调试菜单", &enabled))
            bridge::SetFarmingModeEnabled(enabled);
    } else {
        components::CompactDisabledToggleRow(
            "启用原版农业调试菜单", status.enabled, reason.c_str());
    }
    controls::Hint("此开关只启用游戏自带调试菜单；农业面板操作仍单独受安全模式、目标校验和服务器处理限制。");
    components::EndCard();
}

void DrawStatus(const bridge::FarmingSnapshot& snapshot) {
    cards::BeginSection("FarmingStatus", "会话与同步状态");
    controls::Hint(snapshot.ready ? (snapshot.online ? "联机农业管理" : "单机农业管理")
                                 : "等待存活角色、地图与农业系统");
    controls::Hint(snapshot.message.c_str());
    ImGui::Text("已提交 %d  ·  已观察 %d  ·  跳过 %d  ·  结果不确定 %d  ·  剩余 %d",
        snapshot.submitted, snapshot.observed, snapshot.skipped,
        snapshot.uncertain, snapshot.remaining);
    if (snapshot.online) {
        controls::Hint("联机操作需要本机主持或独立服管理员身份及农业管理权限，结果以服务器回传为准。");
    }
    components::EndCard();
}

}  // namespace

void DrawFarmingPage() {
    const auto& status = bridge::GetFarmingModeStatus();
    const auto& snapshot = status.snapshot;
    if (g_options.awaiting_command &&
        snapshot.acknowledgement > g_options.command_acknowledgement) {
        g_options.awaiting_command = false;
        if (g_options.command_kind == "preview" && snapshot.preview.valid &&
            snapshot.preview.token != g_options.preview_token_at_submit) {
            g_options.preview_stale = false;
            g_options.displayed_token = snapshot.preview.token;
        } else if (g_options.command_kind == "execute" ||
                   g_options.command_kind == "cancel") {
            g_options.preview_stale = true;
            g_options.displayed_token.clear();
        }
        g_options.command_kind.clear();
    }
    components::SectionLabel("农业面板");
    ImGui::Dummy(ImVec2(0.0f, 4.0f));
    DrawStatus(snapshot);
    DrawLegacyMenu(snapshot, status);

    if (!cards::BeginColumns("FarmingCards")) return;
    cards::BeginSection("FarmingRange", "范围与作物");
    if (controls::IntegerRow("圆形半径（格）", &g_options.radius, 0, 10))
        g_options.preview_stale = true;
    controls::Hint("以玩家当前格为中心，只检查当前楼层、已经加载的格子；半径 0 只包含脚下格。");
    ImGui::Dummy(ImVec2(0.0f, 5.0f));
    DrawCropPicker(snapshot);
    DrawTargetCropFilter(snapshot);
    ImGui::TextUnformatted("阶段目标");
    const int phase_max = bridge::FarmingPhaseMaximum(
        snapshot, g_options.target_filter.data());
    if (g_options.phase > phase_max) {
        g_options.phase = phase_max;
        g_options.preview_stale = true;
    }
    ImGui::BeginDisabled(!bridge::FarmingActionReason(snapshot, "stage").empty());
    if (controls::IntegerRow("生长阶段", &g_options.phase, 1, phase_max))
        g_options.preview_stale = true;
    ImGui::EndDisabled();
    controls::Hint("催熟和调整阶段仅限单机。选择全部作物时允许 1–31，超出作物阶段范围的目标会跳过。");
    components::EndCard();

    ImGui::TableSetColumnIndex(1);
    cards::BeginSection("FarmingOperations", "预览并执行");
    DrawActionButton(snapshot, "预览翻土", "plow");
    DrawActionButton(snapshot, "预览播种", "seed");
    DrawActionButton(snapshot, "预览补水", "water");
    DrawActionButton(snapshot, "预览毁作物", "destroy");
    DrawActionButton(snapshot, "预览收获", "harvest");
    DrawActionButton(snapshot, "预览成熟可收获", "mature");
    DrawActionButton(snapshot, "预览成熟含种子", "ripe");
    DrawActionButton(snapshot, "预览阶段修改", "stage");

    const auto& preview = snapshot.preview;
    if (preview.valid && preview.token != g_options.displayed_token &&
        !g_options.awaiting_command) {
        g_options.displayed_token = preview.token;
        g_options.selected_action = preview.action;
        g_options.destroy_confirmed = false;
    }
    if (preview.valid) {
        ImGui::Dummy(ImVec2(0.0f, 5.0f));
        ImGui::Text("预览：%s  ·  半径 %d  ·  目标 %d  ·  阶段 %d",
            preview.action.c_str(), preview.radius, preview.target_count,
            preview.phase);
        const bool requires_confirmation = preview.action == "destroy" ||
            preview.action == "harvest";
        if (requires_confirmation) {
            components::CompactToggleRow(
                preview.action == "harvest" ? "我确认收获预览中的作物" :
                                               "我确认毁掉预览中的作物",
                &g_options.destroy_confirmed, false);
        }
        const std::string reason = bridge::FarmingActionReason(snapshot, preview.action);
        const bool allowed = preview.target_count > 0 && !g_options.preview_stale &&
            reason.empty() &&
            !snapshot.busy && !g_options.awaiting_command &&
            (!requires_confirmation || g_options.destroy_confirmed);
        ImGui::BeginDisabled(!allowed);
        if (controls::ActionButton("确认执行此预览")) {
            if (bridge::QueueFarmingCommand("execute", preview.token,
                    !requires_confirmation || g_options.destroy_confirmed)) {
                g_options.awaiting_command = true;
                g_options.command_acknowledgement = snapshot.acknowledgement;
                g_options.command_kind = "execute";
                g_options.preview_token_at_submit = preview.token;
                g_options.preview_stale = true;
                g_options.displayed_token.clear();
                g_options.destroy_confirmed = false;
            }
        }
        ImGui::EndDisabled();
        if (preview.target_count == 0) controls::Hint(snapshot.message.c_str());
        else if (g_options.preview_stale) controls::Hint("范围或作物设置已更改，请重新生成预览。");
        else if (!reason.empty()) controls::Hint(reason.c_str());
        else if (requires_confirmation && !g_options.destroy_confirmed)
            controls::Hint(preview.action == "harvest"
                ? "确认收获后，原版农业系统会将产物放入背包并改变作物状态。"
                : "先勾选确认，毁作物会直接改变世界状态。");
    } else {
        controls::Hint("选择操作后生成预览；执行前会复核会话、位置和目标身份。");
    }
    ImGui::BeginDisabled((!snapshot.busy && !preview.valid) || g_options.awaiting_command);
    if (controls::ActionButton("取消农业任务") &&
        bridge::QueueFarmingCommand("cancel", "")) {
        g_options.awaiting_command = true;
        g_options.command_acknowledgement = snapshot.acknowledgement;
        g_options.command_kind = "cancel";
        g_options.preview_token_at_submit = preview.valid ? preview.token : "";
        g_options.preview_stale = true;
        g_options.displayed_token.clear();
    }
    ImGui::EndDisabled();
    components::EndCard();
    cards::EndColumns();
}

}  // namespace pztrainer::ui
