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
#include "bridge/packet_audit.hpp"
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
    const auto show_online_stat_hint = [&condition_status]() {
        if (!condition_status.multiplayer || !ImGui::IsItemHovered()) return;
        components::RoundedTooltip(
            condition_status.server_stat_sync_available
                ? settings::Translate(
                    "联机属性使用原版同步链路；服务器仍会最终校验并可能回写。")
                : settings::Translate(
                    "当前角色没有可用的服务器属性同步路径，修改可能只在本地生效。")
        );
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

    bool infinite_health = status.infinite_health_enabled;
    if (components::CompactToggleRow("无限生命", &infinite_health)) {
        bridge::SetInfiniteHealthEnabled(infinite_health);
    }

    if (status.invincibility_available) {
        bool invincibility = status.invincibility_enabled;
        if (components::CompactToggleRow(
                "无敌模式", &invincibility, false)) {
            bridge::SetInvincibilityEnabled(invincibility);
        }
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                settings::Translate(
                    "联机无敌必须在连接服务器前开启；已连接后需断开并重新连接，服务器确认后才生效。")
            );
        }
    } else {
        components::CompactDisabledToggleRow(
            "无敌模式", status.invincibility_enabled,
            status.invincibility_message.c_str(),
            true);
    }
    if (status.session_mode == bridge::PlayerHealthSessionMode::MultiplayerClient && !status.invincibility_available)
        controls::Hint(status.invincibility_message.c_str());

    if (movement_status.no_clip_available) {
        bool no_clip = movement_status.no_clip_enabled;
        if (components::CompactToggleRow(
                "人物穿墙", &no_clip, false)) {
            bridge::SetNoClipEnabled(no_clip);
        }
    } else {
        components::CompactDisabledToggleRow(
            "人物穿墙", false,
            "人物移动桥接尚未初始化。",
            false);
    }
    if (carry_status.available) {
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
                "启用后解除人物主背包容量限制，最大负重按原版数值乘以此倍率，不会重复叠加。联机定期同步，关闭后恢复原版。");
        }
    } else {
        components::CompactDisabledToggleRow(
            "无限负重", false, carry_status.message.c_str(),
            false);
    }
    if (condition_status.fatigue_available) {
        bool fatigue_protection = condition_status.fatigue_enabled;
        if (components::CompactToggleRow("无疲劳", &fatigue_protection)) {
            bridge::SetFatigueProtectionEnabled(fatigue_protection);
        }
        show_online_stat_hint();
    } else {
        components::CompactDisabledToggleRow(
            "无疲劳", false,
            "当前会话没有可用的服务器属性同步路径。"
        );
    }
    if (condition_status.panic_available) {
        bool panic_protection = condition_status.panic_enabled;
        if (components::CompactToggleRow("无恐慌", &panic_protection)) {
            bridge::SetPanicProtectionEnabled(panic_protection);
        }
        show_online_stat_hint();
    } else {
        components::CompactDisabledToggleRow(
            "无恐慌", false,
            "当前会话没有可用的服务器属性同步路径。"
        );
    }
    if (condition_status.hunger_available) {
        bool hunger_protection = condition_status.hunger_enabled;
        if (components::CompactToggleRow("无饥饿", &hunger_protection)) {
            bridge::SetHungerProtectionEnabled(hunger_protection);
        }
        show_online_stat_hint();
    } else {
        components::CompactDisabledToggleRow(
            "无饥饿", false,
            "当前会话没有可用的服务器属性同步路径。"
        );
    }
    if (condition_status.thirst_available) {
        bool thirst_protection = condition_status.thirst_enabled;
        if (components::CompactToggleRow("无口渴", &thirst_protection)) {
            bridge::SetThirstProtectionEnabled(thirst_protection);
        }
        if (condition_status.multiplayer && ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                settings::Translate(
                    "联机无口渴优先使用原版 Drink 提交，不依赖 CanModifyBodyStats；服务器仍可回写最终值。")
            );
        }
    } else {
        components::CompactDisabledToggleRow(
            "无口渴", false, "当前会话没有可用的口渴同步路径。"
        );
    }
    if (condition_status.negative_moodles_available) {
        bool negative_moodles = condition_status.negative_moodles_enabled;
        if (components::CompactToggleRow("移除负面心情", &negative_moodles)) {
            bridge::SetNegativeMoodlesProtectionEnabled(negative_moodles);
        }
        show_online_stat_hint();
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                "只清理可编辑的负面角色属性；不会修改体温、负重或实际伤口。");
        }
    } else {
        components::CompactDisabledToggleRow(
            "移除负面心情", false,
            "当前会话没有可用的服务器属性同步路径。"
        );
    }
    if (condition_status.infection_immunity_available) {
        bool infection_immunity = condition_status.infection_immunity_enabled;
        if (components::CompactToggleRow(
                "免疫感染/咬伤", &infection_immunity)) {
            bridge::SetInfectionImmunityEnabled(infection_immunity);
        }
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                "清除尸毒感染、假感染、普通伤口感染和咬伤状态，并通过 PlayerDamage 同步；不代表服务器不会产生新的伤害事件。");
        }
    } else {
        components::CompactDisabledToggleRow(
            "免疫感染/咬伤", false, "当前会话没有可用的伤势同步路径。"
        );
    }
    extensions::Toggle("无肌肉酸痛", 16);
    extensions::Toggle("隐身", 256);
    bool map_teleport = teleport_status.enabled;
    if (components::CompactToggleRow(
            "地图点击传送", &map_teleport, false)) {
        bridge::SetPlayerTeleportEnabled(map_teleport);
    }
    if (ImGui::IsItemHovered()) {
        components::RoundedTooltip(
            "打开世界地图后，按住 Alt 并点击鼠标左键。联机服务器仍可能因速度或穿墙检查踢出玩家。");
    }
    if (teleport_status.enabled) {
        if (teleport_status.cooldown_active) {
            ImGui::TextDisabled(
                settings::Translate("下一次传送需要等待 %u 秒"),
                teleport_status.cooldown_remaining_seconds);
        } else {
            ImGui::TextDisabled(
                "%s", settings::Translate(teleport_status.message.c_str()));
        }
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
    bool endurance_recovery = resource_status.endurance_recovery_enabled;
    if (components::CompactToggleRow("联机休息补偿／快速体力", &endurance_recovery)) {
        bridge::SetEnduranceRecoveryEnabled(endurance_recovery);
    }
    if (ImGui::IsItemHovered()) {
        components::RoundedTooltip(
            "不生成也不消耗任何物品。联机跑步／冲刺时额外提交普通移动状态，让服务器走自然恢复分支；攻击的独立体力消耗、严重超重状态仍可能短暂扣除，停止攻击后由服务器自然恢复。普通定时动作、载具状态或服务器反作弊可能打断／拒绝补偿；这不是权限版的真正无限体力。单人模式仍直接锁定满体力。"
        );
    }
    if (endurance_recovery &&
        resource_status.session_mode ==
            bridge::PlayerResourceSessionMode::MultiplayerClient) {
        ImGui::TextDisabled(
            "%s", settings::Translate(resource_status.message.c_str()));
    }
    bool durability_protection = resource_status.durability_protection_enabled;
    if (components::CompactToggleRow(
            "手持装备无限耐久", &durability_protection)) {
        bridge::SetDurabilityProtectionEnabled(durability_protection);
    }
    bool infinite_ammo = ammo_status.enabled;
    if (components::CompactToggleRow("无限子弹", &infinite_ammo, false)) {
        bridge::SetInfiniteAmmoEnabled(infinite_ammo);
    }
    bool no_weapon_jam = weapon_reliability_status.enabled;
    if (components::CompactToggleRow("枪械防卡壳", &no_weapon_jam, false)) {
        bridge::SetNoWeaponJamEnabled(no_weapon_jam);
    }
    if (ImGui::IsItemHovered()) {
        components::RoundedTooltip(
            "仅对当前主手远程枪械生效。开启时把原版卡壳概率临时设为 0；切枪或关闭后恢复该枪原值。若枪械已经卡壳，会清除状态并通过 SyncHandWeaponFields 同步服务器。不会修改弹药、射速、装填或耐久，普通联机账号可用。"
        );
    }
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
    components::SectionLabel("联机战斗与建造");
    ImGui::Dummy(ImVec2(0.0f, 3.0f));
    components::BeginCompactCard(
        "MultiplayerCombatBuild", nullptr, ImVec2(0.0f, 0.0f));
    bool multi_hit = multi_hit_status.enabled;
    if (components::CompactToggleRow("多目标攻击僵尸", &multi_hit)) {
        bridge::SetMultiHitEnabled(multi_hit);
    }
    if (ImGui::IsItemHovered()) {
        components::RoundedTooltip(
            "使用游戏原版多目标命中列表；服务器仍会检查武器、距离、目标、PVP 规则和反作弊。无需管理权限。如果服务器允许 PVP，附近可攻击玩家也可能进入原版挥击列表。联机实战仍需验证。"
        );
    }
    bool free_build = free_build_status.enabled;
    if (components::CompactToggleRow(
            "创造模式／免费建造", &free_build, false)) {
        bridge::SetFreeBuildEnabled(free_build);
    }
    if (ImGui::IsItemHovered()) {
        components::RoundedTooltip(
            "不刷物品，也不伪造背包材料。仅允许占地 1 格、只生成 1 个结构的建筑免费构建；多格、多层、窗户或复合结构会生成实体幽灵且不可正常拆除，因此会直接禁止构建。无需管理权限。"
        );
    }
    if (timed_action_status.available) {
        bool timed_action = timed_action_status.enabled;
        if (components::CompactToggleRow(
                "瞬间完成定时动作", &timed_action, false)) {
            bridge::SetTimedActionInstantEnabled(timed_action);
        }
        if (ImGui::IsItemHovered()) {
            components::RoundedTooltip(
                "单机直接使用原版状态；联机仅对连接角色具备 UseTimedActionInstantCheat 时开放。启用后仍由服务端重新计算 BuildAction/FishingAction 时长；已在队列中的动作需要重新开始。"
            );
        }
    } else {
        components::CompactDisabledToggleRow(
            "瞬间完成定时动作", false,
            timed_action_status.message.c_str(),
            true);
    }
    if (multi_hit_status.enabled && !multi_hit_status.applied) {
        ImGui::TextDisabled(
            "%s", settings::Translate(multi_hit_status.message.c_str()));
    }
    if (free_build_status.operation_pending ||
        (free_build_status.enabled && !free_build_status.applied)) {
        ImGui::TextDisabled(
            "%s", settings::Translate(free_build_status.message.c_str()));
    }
    if (timed_action_status.enabled && !timed_action_status.applied) {
        ImGui::TextDisabled(
            "%s", settings::Translate(timed_action_status.message.c_str()));
    }
    const std::vector<bridge::PacketAuditEntry> audit =
        bridge::SnapshotPacketAudit();
    if (!audit.empty()) {
        const bridge::PacketAuditEntry& last = audit.back();
        ImGui::TextDisabled(
            "最近一次网络入口：%s · %s · %s",
            bridge::PacketAuditKindName(last.kind),
            last.accepted ? "已提交" : "已拒绝/未启用",
            last.detail.c_str());
    }
    components::EndCard();

    extensions::Status();
    ImGui::EndTable();
    ImGui::PopStyleVar();

    ImGui::Dummy(ImVec2(0.0f, 10.0f));
    DrawPlayerEffectEditor();
}

}  // namespace pztrainer::ui
