#include "ui/character_status.hpp"

#include <imgui.h>

#include "bridge/player_ammo_bridge.hpp"
#include "bridge/player_weapon_reliability_bridge.hpp"
#include "bridge/player_carry_bridge.hpp"
#include "bridge/player_condition_bridge.hpp"
#include "bridge/player_health_bridge.hpp"
#include "bridge/player_movement_bridge.hpp"
#include "bridge/player_teleport_bridge.hpp"
#include "bridge/player_resource_bridge.hpp"
#include "bridge/free_build_bridge.hpp"
#include "bridge/multi_hit_bridge.hpp"
#include "bridge/timed_action_bridge.hpp"
#include "settings/localization.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"
#include "ui/extensions/extension_controls.hpp"
#include "ui/player_effect_editor.hpp"

namespace pztrainer::ui {
void DrawCharacterStatus() {
    const bridge::PlayerHealthStatus& status = bridge::GetPlayerHealthStatus();
    const bridge::PlayerCarryStatus& carry_status =
        bridge::GetPlayerCarryStatus();
    const bridge::PlayerConditionStatus& condition_status =
        bridge::GetPlayerConditionStatus();
    const bridge::PlayerResourceStatus& resource_status =
        bridge::GetPlayerResourceStatus();
    const bridge::PlayerMovementStatus& movement_status =
        bridge::GetPlayerMovementStatus();
    const bridge::PlayerTeleportStatus& teleport_status =
        bridge::GetPlayerTeleportStatus();
    const bridge::PlayerAmmoStatus& ammo_status = bridge::GetPlayerAmmoStatus();
    const bridge::PlayerWeaponReliabilityStatus& weapon_reliability_status =
        bridge::GetPlayerWeaponReliabilityStatus();
    const bridge::MultiHitStatus& multi_hit_status =
        bridge::GetMultiHitStatus();
    const bridge::FreeBuildStatus& free_build_status =
        bridge::GetFreeBuildStatus();
    const bridge::TimedActionStatus& timed_action_status =
        bridge::GetTimedActionStatus();
    const bool local_player = status.player_ready &&
        status.session_mode == bridge::PlayerHealthSessionMode::Local;
    const char* local_reason = "仅在单机存档中控制本地角色时可用";
    const auto draw_toggle = [](const char* label, bool available, bool enabled,
                                void (*set_enabled)(bool), const char* reason,
                                const char* tooltip = nullptr, bool divider = true) {
        if (!available) {
            components::CompactDisabledToggleRow(label, false, reason, divider);
            return;
        }
        if (components::CompactToggleRow(label, &enabled, divider)) {
            set_enabled(enabled);
        }
        if (tooltip && ImGui::IsItemHovered()) components::RoundedTooltip(tooltip);
    };

    ImGui::PushStyleVar(ImGuiStyleVar_CellPadding, ImVec2(6.0f, 0.0f));
    if (!ImGui::BeginTable(
            "CharacterStatusCards", 2,
            ImGuiTableFlags_SizingStretchSame | ImGuiTableFlags_NoPadOuterX)) {
        ImGui::PopStyleVar();
        return;
    }

    ImGui::TableNextRow();
    ImGui::TableSetColumnIndex(0);
    components::SectionLabel("生命保护");
    ImGui::Dummy(ImVec2(0.0f, 3.0f));
    components::BeginCompactCard(
        "HealthProtection", nullptr, ImVec2(0.0f, 0.0f));

    if (status.infinite_health_available) {
        bool infinite_health = status.infinite_health_enabled;
        if (components::CompactToggleRow("无限生命", &infinite_health)) {
            bridge::SetInfiniteHealthEnabled(infinite_health);
        }
    } else {
        components::CompactDisabledToggleRow("无限生命", false, status.message.c_str());
    }

    if (status.invincibility_available) {
        bool invincibility = status.invincibility_enabled;
        if (components::CompactToggleRow("无敌模式", &invincibility, false)) {
            bridge::SetInvincibilityEnabled(invincibility);
        }
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(status.invincibility_message.c_str());
        }
    } else {
        components::CompactDisabledToggleRow(
            "无敌模式", false, status.invincibility_message.c_str(), false);
    }
    if (status.session_mode == bridge::PlayerHealthSessionMode::MultiplayerClient ||
        status.session_mode == bridge::PlayerHealthSessionMode::DedicatedServer) {
        controls::Hint(status.invincibility_message.c_str());
    }

    if (movement_status.no_clip_available) {
        bool no_clip = movement_status.no_clip_enabled;
        if (components::CompactToggleRow(
                "人物穿墙", &no_clip, false)) {
            bridge::SetNoClipEnabled(no_clip);
        }
    } else {
        components::CompactDisabledToggleRow(
            "人物穿墙", false,
            movement_status.message.c_str(),
            false);
    }
    if (local_player && carry_status.available) {
        bool unlimited_carry = carry_status.enabled;
        if (components::CompactToggleRow(
                "无限负重", &unlimited_carry)) {
            bridge::SetUnlimitedCarryEnabled(unlimited_carry);
        }
        float carry_multiplier = carry_status.multiplier;
        ImGui::BeginGroup();
        if (components::StepperRow(
                "最大负重倍率", &carry_multiplier, 1.0f, 100.0f,
                0.05f, "%.2fx", false)) {
            bridge::SetCarryWeightMultiplier(carry_multiplier);
        }
        ImGui::EndGroup();
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                "按原版最大负重计算倍率，关闭后恢复原值。");
        }
    } else {
        components::CompactDisabledToggleRow(
            "无限负重", false, local_player ? carry_status.message.c_str() : local_reason,
            false);
    }
    const char* condition_reason = condition_status.message.c_str();
    draw_toggle("无疲劳", condition_status.fatigue_available,
                condition_status.fatigue_enabled, bridge::SetFatigueProtectionEnabled,
                condition_reason);
    draw_toggle("无恐慌", condition_status.panic_available,
                condition_status.panic_enabled, bridge::SetPanicProtectionEnabled,
                condition_reason);
    draw_toggle("无饥饿", condition_status.hunger_available,
                condition_status.hunger_enabled, bridge::SetHungerProtectionEnabled,
                condition_reason);
    draw_toggle("无口渴", condition_status.thirst_available,
                condition_status.thirst_enabled, bridge::SetThirstProtectionEnabled,
                condition_reason);
    draw_toggle("移除负面心情", condition_status.negative_moodles_available,
                condition_status.negative_moodles_enabled,
                bridge::SetNegativeMoodlesProtectionEnabled, condition_reason,
                "只清理可编辑的负面角色属性，保留体温、负重和实际伤口。");
    draw_toggle("免疫感染/咬伤", condition_status.infection_immunity_available,
                condition_status.infection_immunity_enabled,
                bridge::SetInfectionImmunityEnabled, condition_reason,
                "清除尸毒感染、假感染、普通伤口感染和咬伤状态。");
    extensions::Toggle("无肌肉酸痛", 16);
    extensions::Toggle("隐身", 256);
    draw_toggle("地图点击传送", teleport_status.player_ready,
                teleport_status.enabled, bridge::SetPlayerTeleportEnabled,
                teleport_status.message.c_str(),
                "打开世界地图，按住 Alt 并用鼠标左键点击目标位置。", false);
    if (teleport_status.player_ready && teleport_status.enabled) {
        ImGui::TextDisabled("%s", settings::Translate(teleport_status.message.c_str()));
    }
    components::EndCard();

    ImGui::Dummy(ImVec2(0.0f, 10.0f));
    components::SectionLabel("武器强化");
    components::BeginCompactCard("WeaponEnhancements", nullptr, ImVec2(0, 0));
    extensions::Toggle("暴击率 100% / 额外伤害", 1);
    extensions::Toggle("近战最小攻击距离为零", 2);
    controls::Hint("作用于当前主手武器；换武器或关闭后恢复原属性。");
    components::EndCard();

    ImGui::TableSetColumnIndex(1);
    components::SectionLabel("体力与装备");
    ImGui::Dummy(ImVec2(0.0f, 3.0f));
    components::BeginCompactCard(
        "PlayerResources", nullptr, ImVec2(0.0f, 0.0f));
    const bool resources_ready = local_player && resource_status.player_ready &&
        resource_status.session_mode == bridge::PlayerResourceSessionMode::Local;
    const char* resource_reason = local_player ? resource_status.message.c_str() : local_reason;
    draw_toggle("无限体力", resources_ready, resource_status.endurance_recovery_enabled,
                bridge::SetEnduranceRecoveryEnabled, resource_reason,
                "将当前角色的体力维持在最大值。");
    draw_toggle("手持装备无限耐久", resources_ready,
                resource_status.durability_protection_enabled,
                bridge::SetDurabilityProtectionEnabled, resource_reason);
    draw_toggle("无限子弹", local_player && ammo_status.player_ready &&
                    ammo_status.session_mode == bridge::PlayerResourceSessionMode::Local,
                ammo_status.enabled, bridge::SetInfiniteAmmoEnabled,
                local_player ? ammo_status.message.c_str() : local_reason);
    draw_toggle("枪械防卡壳", local_player && weapon_reliability_status.player_ready &&
                    weapon_reliability_status.session_mode == bridge::PlayerResourceSessionMode::Local,
                weapon_reliability_status.enabled, bridge::SetNoWeaponJamEnabled,
                local_player ? weapon_reliability_status.message.c_str() : local_reason,
                "仅作用于当前主手枪械，切枪或关闭后恢复原有卡壳概率。", false);
    components::EndCard();

    ImGui::Dummy(ImVec2(0.0f, 10.0f));
    components::SectionLabel("装备维护");
    components::BeginCompactCard("InventoryMaintenance", nullptr, ImVec2(0, 0));
    extensions::Toggle("自动修复背包及子背包", 4);
    extensions::Toggle("修复并清洁穿戴衣物", 8);
    extensions::Action("给背包中的水桶补水", "buckets");
    controls::Hint("补水跳过含其他液体的桶。");
    components::EndCard();

    ImGui::Dummy(ImVec2(0.0f, 10.0f));
    components::SectionLabel("战斗与建造");
    ImGui::Dummy(ImVec2(0.0f, 3.0f));
    components::BeginCompactCard(
        "MultiplayerCombatBuild", nullptr, ImVec2(0.0f, 0.0f));
    draw_toggle("多目标攻击僵尸", local_player && multi_hit_status.player_ready,
                multi_hit_status.enabled, bridge::SetMultiHitEnabled,
                local_player ? multi_hit_status.message.c_str() : local_reason,
                "使用游戏原版多目标命中列表。");
    draw_toggle("创造模式／免费建造", local_player && free_build_status.available,
                free_build_status.enabled, bridge::SetFreeBuildEnabled,
                local_player ? free_build_status.message.c_str() : local_reason,
                "使用原版建造模式。可建范围由游戏决定，关闭时保留原先已开启的模式。");
    if (timed_action_status.available) {
        bool timed_action = timed_action_status.enabled;
        if (components::CompactToggleRow(
                "瞬间完成定时动作", &timed_action, false)) {
            bridge::SetTimedActionInstantEnabled(timed_action);
        }
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                "单机需要 -debug。主持或管理员还需原版瞬间定时动作权限。已排队的动作需要重新开始，联机时长由服务器决定。"
            );
        }
    } else {
        components::CompactDisabledToggleRow(
            "瞬间完成定时动作", false,
            timed_action_status.message.c_str(),
            true);
    }
    if (local_player && multi_hit_status.enabled && !multi_hit_status.applied) {
        ImGui::TextDisabled(
            "%s", settings::Translate(multi_hit_status.message.c_str()));
    }
    if (local_player && free_build_status.available &&
        free_build_status.enabled != free_build_status.applied) {
        ImGui::TextDisabled(
            "%s", settings::Translate(free_build_status.message.c_str()));
    }
    if (timed_action_status.enabled && !timed_action_status.applied) {
        ImGui::TextDisabled(
            "%s", settings::Translate(timed_action_status.message.c_str()));
    }
    components::EndCard();

    extensions::Status();
    ImGui::EndTable();
    ImGui::PopStyleVar();

    ImGui::Dummy(ImVec2(0.0f, 10.0f));
    DrawPlayerEffectEditor();
}

}  // namespace pztrainer::ui
