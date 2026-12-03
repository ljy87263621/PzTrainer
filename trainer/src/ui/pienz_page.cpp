#include "ui/pienz_page.hpp"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <string>
#include <vector>

#include <imgui.h>
#include <imgui_internal.h>

#include "bridge/extension_bridge.hpp"
#include "bridge/pienz_feature_registry.hpp"
#include "settings/localization.hpp"
#include "settings/ui_preferences.hpp"
#include "ui/animated_dropdown.hpp"
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"
#include "ui/controls/card_layout.hpp"
#include "ui/navigation.hpp"

namespace pztrainer::ui {
namespace {

void DrawFeatureCard(const bridge::PienzFeature& feature) {
    components::BeginCompactCard(feature.id, nullptr, ImVec2(0.0f, 0.0f));
    ImGui::TextUnformatted(settings::Translate(feature.label));
    ImGui::PushStyleColor(ImGuiCol_Text, components::kMuted);
    ImGui::TextWrapped("%s · %s", settings::Translate(feature.module),
        settings::Translate(feature.status));
    ImGui::TextWrapped("证据：%s", feature.evidence);
    ImGui::PopStyleColor();
    if (feature.safe_mode_blocked) {
        ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0.92f, 0.72f, 0.36f, 1.0f));
        ImGui::TextWrapped("安全模式：开启时禁止高风险写入");
        ImGui::PopStyleColor();
    }
    components::EndCard();
}

struct FeatureFilters {
    std::string module;
    int status = 0;
    bool safe_only = false;
};

void DrawFeatureFilters(const std::vector<bridge::PienzFeature>& features,
                        FeatureFilters& filters) {
    std::vector<const char*> modules;
    modules.reserve(features.size() + 1);
    for (const bridge::PienzFeature& feature : features) {
        const auto found = std::find_if(
            modules.begin(), modules.end(),
            [&feature](const char* module) {
                return std::string(module) == feature.module;
            });
        if (found == modules.end()) modules.push_back(feature.module);
    }
    if (!filters.module.empty() && std::find_if(
            modules.begin(), modules.end(),
            [&filters](const char* module) { return filters.module == module; }) == modules.end()) {
        filters.module.clear();
    }
    filters.status = std::clamp(filters.status, 0, 3);

    cards::BeginSection("PienZFeatureFilters", "模块审计筛选");
    ImGui::TextDisabled("筛选只影响审计卡展示，不改变功能权限或安全模式门控。");
    ImGui::SetNextItemWidth(230.0f);
    const char* module_preview = filters.module.empty() ? "全部模块" : filters.module.c_str();
    if (BeginAnimatedCombo("##PienZAuditModule", module_preview, 240.0f, 260.0f)) {
        if (controls::ChoiceRow("全部模块")) {
            filters.module.clear();
            CloseAnimatedDropdown();
        }
        for (const char* module : modules) {
            if (controls::ChoiceRow(module)) {
                filters.module = module;
                CloseAnimatedDropdown();
            }
        }
        EndAnimatedDropdown();
    }
    ImGui::SameLine(0.0f, 8.0f);
    static constexpr const char* kStatuses[] = {
        "全部状态", "已接入或已有实现", "仅恢复证据", "安全模式受限"};
    ImGui::SetNextItemWidth(190.0f);
    if (BeginAnimatedCombo("##PienZAuditStatus", kStatuses[filters.status], 220.0f, 230.0f)) {
        for (int index = 0; index < IM_ARRAYSIZE(kStatuses); ++index) {
            if (controls::ChoiceRow(kStatuses[index])) {
                filters.status = index;
                CloseAnimatedDropdown();
            }
        }
        EndAnimatedDropdown();
    }
    components::CompactToggleRow("只看安全模式受限", &filters.safe_only, false);
    if (controls::ActionButton("清除审计筛选")) {
        filters = {};
    }
    components::EndCard();
}

bool MatchesFeatureFilters(const bridge::PienzFeature& feature,
                           const FeatureFilters& filters) {
    if (!filters.module.empty() && filters.module != feature.module) return false;
    if (filters.status == 1 && !feature.implemented) return false;
    if (filters.status == 2 && feature.implemented) return false;
    if (filters.status == 3 && !feature.safe_mode_blocked) return false;
    return !filters.safe_only || feature.safe_mode_blocked;
}

void DrawLoadedCorpseCard() {
    static bool confirmed = false;
    cards::BeginSection("PienZLoadedCorpses", "已加载区域尸体清理");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_corpses_loaded");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("确认删除所有已加载区块的僵尸尸体", &confirmed);
    ImGui::BeginDisabled(!ready || !confirmed);
    if (controls::ActionButton("执行 PienZ 清理")) {
        bridge::QueuePienzLoadedCorpseCleanup();
        confirmed = false;
    }
    ImGui::EndDisabled();
    if (safe) {
        controls::Hint("安全模式已开启：PienZ 已加载区块尸体清理已禁用。请在设置中关闭安全模式后再执行。 ");
    } else if (!reason.empty()) {
        controls::Hint(reason.c_str());
    } else {
        controls::Hint("只扫描当前已加载区块的所有楼层，不加载新区块；联机删除结果以服务器同步为准。执行前会重新校验对象身份。 ");
    }
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawZombieCard() {
    static bool enabled = false;
    static bool instantKill = false;
    static int range = 30;
    cards::BeginSection("PienZZombie", "僵尸状态");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_zombie_useless");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("停用已加载僵尸 AI", &enabled);
    components::CompactToggleRow("同时提交即时击杀请求", &instantKill);
    controls::IntegerRow("范围（格）", &range, 1, 30);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton(enabled ? "提交僵尸停用" : "恢复僵尸 AI")) {
        const std::string payload = std::string(enabled ? "on" : "off")
            + (instantKill ? ":kill:" : ":range:") + std::to_string(range);
        bridge::QueueExtensionCommand("pienz_zombie_useless", payload, range);
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 僵尸状态写入已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("该链路只处理本机拥有的联机僵尸，并通过 ZombieSimulationReliable 发送状态；关闭后会恢复记录状态。");
    components::EndCard();
}

void DrawTeleportCard() {
    static int x = 0, y = 0, z = 0, speed = 12;
    cards::BeginSection("PienZTeleport", "格子传送");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_teleport");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    controls::IntegerRow("X", &x, -16777216, 16777216);
    controls::IntegerRow("Y", &y, -16777216, 16777216);
    controls::IntegerRow("Z", &z, -32, 31);
    controls::IntegerRow("速度", &speed, 8, 19);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("执行 PienZ 格子传送")) {
        bridge::QueueExtensionCommand("pienz_teleport",
            std::to_string(x) + "," + std::to_string(y) + "," + std::to_string(z) + "," + std::to_string(speed));
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 格子传送已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("需要连接服务器前已进入可操作角色；路线只使用已加载格子，执行中会检查移动、动作和服务器反馈。");
    components::EndCard();
}

void DrawNoClipCard() {
    static bool enabled = false;
    cards::BeginSection("PienZNoClip", "穿墙状态");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_noclip");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("开启 PienZ 穿墙状态", &enabled);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton(enabled ? "提交穿墙开启" : "提交穿墙关闭")) {
        bridge::QueueExtensionCommand("pienz_noclip", enabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 穿墙状态已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("PienZ 会发送状态包并在断线或关闭时恢复本地 NoClip；服务器可以拒绝或覆盖该状态。");
    components::EndCard();
}

void DrawVehicleTargetCard() {
    cards::BeginSection("PienZVehicleTarget", "车辆目标");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_vehicle_select");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("锁定当前 PienZ 车辆目标")) {
        bridge::QueueExtensionCommand("pienz_vehicle_select");
    }
    ImGui::EndDisabled();
    ImGui::BeginDisabled(!ready || settings::IsSafeModeEnabled());
    if (controls::ActionButton("生成目标车辆钥匙")) {
        bridge::QueueExtensionCommand("pienz_vehicle_key");
    }
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("锁定后，维修、加油、启动和 PienZ 车辆任务会复用同一个车辆身份；车辆消失、换角色或断线时自动清除。");
    controls::Hint("车辆钥匙：单机调用原生 createVehicleKey()；联机通过 PienZ VehicleKeySpawn 的尸体中转、ItemTransaction 和服务器确认链路执行。安全模式开启时禁用。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawVehicleTaskCard() {
    static bool confirmed = false;
    cards::BeginSection("PienZVehicleTasks", "车辆任务状态机");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string repairReason = bridge::ExtensionDisabledReason("pienz_vehicle_repair");
    const std::string removeReason = bridge::ExtensionDisabledReason("pienz_vehicle_remove");
    const bool repairReady = bridge::ExtensionBridgeReady() && repairReason.empty() && !safe;
    const bool removeReady = bridge::ExtensionBridgeReady() && removeReason.empty() && !safe;
    ImGui::BeginDisabled(!repairReady);
    if (controls::ActionButton("提交 PienZ 车辆维修任务")) {
        bridge::QueueExtensionCommand("pienz_vehicle_repair");
    }
    ImGui::EndDisabled();
    components::CompactToggleRow("确认移除当前锁定车辆", &confirmed);
    ImGui::BeginDisabled(!removeReady || !confirmed);
    if (controls::ActionButton("提交 PienZ 车辆移除任务")) {
        bridge::QueueExtensionCommand("pienz_vehicle_remove");
        confirmed = false;
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 车辆维修和移除任务已禁用。");
    else if (!repairReason.empty()) controls::Hint(repairReason.c_str());
    else if (!removeReason.empty()) controls::Hint(removeReason.c_str());
    else controls::Hint("维修和移除都需要联机角色；维修复用 PienZ 分步事务状态机，移除复用 ISRemoveBurntVehicle 动作入口，服务器可拒绝或覆盖结果。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawFluidCard() {
    static char fluid[64] = "Water";
    cards::BeginSection("PienZFluid", "通用液体补充");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_refill_fluid");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    controls::TextField("液体名称", fluid, sizeof(fluid), "Water");
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("补充当前背包液体容器")) {
        bridge::QueueExtensionCommand("pienz_refill_fluid", fluid);
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 液体写入已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("使用当前游戏 Fluid 注册表名称，例如 Water、TaintedWater、Bleach；只处理当前角色背包及嵌套容器，联机同步以服务器结果为准。");
    components::EndCard();
}

void DrawInventoryFeatureCard() {
    static bool clothesEnabled = false;
    static bool ammoEnabled = false;
    cards::BeginSection("PienZInventoryFeatures", "穿戴与弹药同步");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string clothesReason = bridge::ExtensionDisabledReason("pienz_equipped_clothes");
    const std::string ammoReason = bridge::ExtensionDisabledReason("pienz_unlimited_ammo");
    const bool clothesReady = bridge::ExtensionBridgeReady() && clothesReason.empty() && !safe;
    const bool ammoReady = bridge::ExtensionBridgeReady() && ammoReason.empty() && !safe;
    components::CompactToggleRow("启用 PienZ 穿戴衣物修复与视觉同步", &clothesEnabled);
    ImGui::BeginDisabled(!clothesReady);
    if (controls::ActionButton(clothesEnabled ? "提交穿戴衣物修复开启" : "提交穿戴衣物修复关闭")) {
        bridge::QueueExtensionCommand("pienz_equipped_clothes", clothesEnabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    components::CompactToggleRow("启用 PienZ 无限弹药直接装填链路", &ammoEnabled);
    ImGui::BeginDisabled(!ammoReady);
    if (controls::ActionButton(ammoEnabled ? "提交无限弹药开启" : "提交无限弹药关闭")) {
        bridge::QueueExtensionCommand("pienz_unlimited_ammo", ammoEnabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    if (safe) {
        controls::Hint("安全模式已开启：PienZ 穿戴衣物和无限弹药写入已禁用。");
    } else if (!clothesReason.empty()) {
        controls::Hint(clothesReason.c_str());
    } else if (!ammoReason.empty()) {
        controls::Hint(ammoReason.c_str());
    } else {
        controls::Hint("两项链路都需要联机角色；穿戴修复使用 SyncVisuals，弹药链路复用游戏换弹动作并同步武器字段。服务器可以拒绝或覆盖结果。");
    }
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawNeedsCard() {
    static bool enabled = false;
    cards::BeginSection("PienZNeeds", "需求调度");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_player_needs");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("启用 PienZ 饥渴、压力、无聊和清洁调度", &enabled);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton(enabled ? "提交需求调度开启" : "提交需求调度关闭")) {
        bridge::QueueExtensionCommand("pienz_player_needs", enabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 需求调度已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("该功能需要联机角色已就绪；动作由游戏现有 Lua/Java 入口构造，服务器仍可拒绝或覆盖结果。关闭后会清理待执行动作。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawItemSpawnCard() {
    static char itemType[128] = "Base.Plank";
    static int amount = 1;
    static bool confirmed = false;
    cards::BeginSection("PienZItemSpawn", "物品生成任务");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_item_spawn");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    controls::TextField("物品全类型", itemType, sizeof(itemType), "Base.Plank");
    controls::IntegerRow("数量", &amount, 1, 100);
    components::CompactToggleRow("确认提交物品生成任务", &confirmed);
    ImGui::BeginDisabled(!ready || !confirmed);
    if (controls::ActionButton("提交 PienZ 物品生成")) {
        bridge::QueueExtensionCommand("pienz_item_spawn", std::string(itemType) + "," + std::to_string(amount));
        confirmed = false;
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 物品生成已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("使用游戏物品全类型，例如 Base.Plank；任务复用 ISTakeBricks 和现有 Lua/Java 动作入口，任务结果会检查背包新增物品；客户端读回与服务器确认分别显示。");
    components::EndCard();
}

void DrawInstantActionsCard() {
    static bool enabled = false;
    cards::BeginSection("PienZInstantActions", "即时动作挂钩");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_instant_actions");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("启用 PienZ 定时动作即时完成挂钩", &enabled);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton(enabled ? "提交即时动作开启" : "提交即时动作关闭")) {
        bridge::QueueExtensionCommand("pienz_instant_actions", enabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 即时动作挂钩已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("挂钩复用游戏现有 ISBaseTimedAction.begin 入口，覆盖 PienZ 恢复证据中的定时动作集合；关闭或断线时恢复原函数。");
    components::EndCard();
}

void DrawInstantTransfersCard() {
    static bool enabled = false;
    cards::BeginSection("PienZInstantTransfers", "即时物品转移");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_instant_transfers");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("启用 PienZ 即时物品事务链", &enabled);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton(enabled ? "提交即时物品转移开启" : "提交即时物品转移关闭")) {
        bridge::QueueExtensionCommand("pienz_instant_transfers", enabled ? "on" : "off");
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 即时物品转移已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("需要联机角色；该链路复用游戏 createItemTransaction 入口和 PienZ 事务包，服务器拒绝、断线或角色变化时会恢复原入口并清理临时物品。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawContainerJobCard() {
    static bool reroll = false;
    static int radius = 8;
    static bool confirmed = false;
    cards::BeginSection("PienZContainerJob", "容器任务");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_container_job");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    components::CompactToggleRow("清空后请求服务器重刷容器", &reroll);
    controls::IntegerRow("半径（格）", &radius, 1, 15);
    components::CompactToggleRow("确认提交容器任务", &confirmed);
    ImGui::BeginDisabled(!ready || !confirmed);
    if (controls::ActionButton("提交 PienZ 容器任务")) {
        bridge::QueueExtensionCommand("pienz_container_job",
            std::string(reroll ? "reroll," : "clear,") + std::to_string(radius));
        confirmed = false;
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 容器任务已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("任务只扫描角色附近已加载容器，按 PienZ 限流规则分批发送 RemoveInventoryItem/RequestItems 包；联机结果以服务器状态为准。");
    components::EndCard();
}

void DrawFishingCard() {
    static char fishType[128] = "Base.Bass";
    static int lure = 0;
    static int size = 50;
    static bool confirmed = false;
    static int selectedFish = -1;
    const char* lures[] = {"Cricket", "BaitFish", "Worm", "Crayfish", "Dough", "JigLure"};
    cards::BeginSection("PienZFishing", "钓鱼任务");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_fishing");
    const std::string catalogReason = bridge::ExtensionDisabledReason("pienz_fishing_catalog");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    const bool catalogReady = bridge::ExtensionBridgeReady() && catalogReason.empty() && !safe;
    ImGui::BeginDisabled(!catalogReady);
    if (controls::ActionButton("刷新鱼种目录")) bridge::QueueExtensionCommand("pienz_fishing_catalog");
    ImGui::EndDisabled();
    const auto& fishCatalog = bridge::GetPienzFishCatalog();
    const std::string fishPreview = selectedFish >= 0 &&
            selectedFish < static_cast<int>(fishCatalog.size())
        ? fishCatalog[static_cast<std::size_t>(selectedFish)].label + "  [" +
            fishCatalog[static_cast<std::size_t>(selectedFish)].full_type + "]"
        : "选择鱼种";
    ImGui::SetNextItemWidth(-1.0f);
    if (!fishCatalog.empty() && BeginAnimatedCombo(
            "##PienZFishCatalog", fishPreview.c_str(), 220.0f)) {
        for (std::size_t index = 0; index < fishCatalog.size(); ++index) {
            const auto& entry = fishCatalog[index];
            const std::string label = entry.label + "  [" + entry.full_type + "]##" + std::to_string(index);
            ImGui::PushID(static_cast<int>(index));
            if (controls::ChoiceRow(label.c_str())) {
                selectedFish = static_cast<int>(index);
                std::snprintf(fishType, sizeof(fishType), "%s", entry.full_type.c_str());
                CloseAnimatedDropdown();
            }
            ImGui::PopID();
        }
        EndAnimatedDropdown();
    } else if (fishCatalog.empty()) {
        controls::Hint("鱼种目录为空：先进入联机角色并执行“刷新鱼种目录”。");
    }
    controls::TextField("鱼种全类型", fishType, sizeof(fishType), "Base.Bass");
    lure = std::clamp(lure, 0, IM_ARRAYSIZE(lures) - 1);
    ImGui::SetNextItemWidth(220.0f);
    if (BeginAnimatedCombo("##PienZFishingLure", lures[lure], 180.0f)) {
        for (int index = 0; index < IM_ARRAYSIZE(lures); ++index) {
            if (controls::ChoiceRow(lures[index])) {
                lure = index;
                CloseAnimatedDropdown();
            }
        }
        EndAnimatedDropdown();
    }
    controls::IntegerRow("目标尺寸", &size, 0, 100);
    components::CompactToggleRow("确认提交钓鱼任务", &confirmed);
    ImGui::BeginDisabled(!ready || !confirmed);
    if (controls::ActionButton("提交 PienZ 钓鱼任务")) {
        bridge::QueueExtensionCommand("pienz_fishing",
            std::string(fishType) + "," + std::to_string(lure) + "," + std::to_string(size));
        confirmed = false;
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 钓鱼任务已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("需要联机角色、可用钓鱼竿和当前水域；鱼种目录来自游戏 Fishing.fishes 脚本，任务持续等待服务器钓鱼回包。");
    components::EndCard();
}

void DrawCatalogCard() {
    cards::BeginSection("PienZCatalog", "建造目录刷新");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_catalog_refresh");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("刷新 PienZ 建造目录")) {
        bridge::QueueExtensionCommand("pienz_catalog_refresh");
    }
    ImGui::EndDisabled();
    if (safe) controls::Hint("安全模式已开启：PienZ 建造目录刷新已禁用。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("按 PienZ CatalogCaptureJob 分批读取当前游戏建造目录，复用现有 Lua/Java 目录入口；该按钮只刷新读取缓存，不新增独立 PienZ Lua 加载器。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawBuildPreviewCard() {
    static int kind = 1;
    static int orientation = 0;
    static int x = 0, y = 0, z = 0;
    static char label[128] = "";
    static char definition[128] = "";
    static char source[128] = "";
    static char sprites[1024] = "";
    static char catalogQuery[128] = "";
    static int selectedCatalog = -1;
    static bool confirmed = false;
    cards::BeginSection("PienZBuildPreview", "建造预览与占地检查");
    const bool safe = settings::IsSafeModeEnabled();
    const std::string reason = bridge::ExtensionDisabledReason("pienz_build_preview");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty() && !safe;
    const auto& catalog = bridge::GetPienzBuildCatalog();
    controls::TextField("目录搜索", catalogQuery, sizeof(catalogQuery), "按定义、名称或模组搜索");
    std::string catalogPreview = "选择建造条目";
    if (selectedCatalog >= 0 && selectedCatalog < static_cast<int>(catalog.size())) {
        const auto& selected = catalog[static_cast<std::size_t>(selectedCatalog)];
        catalogPreview = selected.label + "  [" + selected.definition + "]";
    }
    ImGui::SetNextItemWidth(-1.0f);
    if (!catalog.empty() && BeginAnimatedCombo(
            "##PienZBuildCatalog", catalogPreview.c_str(), 300.0f)) {
        const std::string query = catalogQuery;
        bool any = false;
        for (std::size_t index = 0; index < catalog.size(); ++index) {
            const auto& entry = catalog[index];
            const bool matches = query.empty() || entry.definition.find(query) != std::string::npos
                || entry.label.find(query) != std::string::npos
                || entry.category.find(query) != std::string::npos
                || entry.group.find(query) != std::string::npos;
            if (!matches) continue;
            any = true;
            const std::string displayLabel = entry.label + "  [" + entry.definition + "]##" + std::to_string(index);
            ImGui::PushID(static_cast<int>(index));
            if (controls::ChoiceRow(displayLabel.c_str())) {
                selectedCatalog = static_cast<int>(index);
                kind = std::clamp(entry.build_kind, 1, 10);
                std::snprintf(label, sizeof(label), "%s", entry.label.c_str());
                std::snprintf(definition, sizeof(definition), "%s", entry.definition.c_str());
                std::snprintf(source, sizeof(source), "%s", entry.source_mod.c_str());
                std::string spriteText;
                for (const auto& sprite : entry.sprites) {
                    if (!spriteText.empty()) spriteText += ',';
                    spriteText += sprite;
                }
                std::snprintf(sprites, sizeof(sprites), "%s", spriteText.c_str());
                CloseAnimatedDropdown();
            }
            ImGui::PopID();
        }
        if (!any) controls::Hint("没有匹配的建造条目");
        EndAnimatedDropdown();
    } else if (catalog.empty()) {
        controls::Hint("目录为空：先执行“刷新 PienZ 建造目录”。");
    }
    if (!catalog.empty()) {
        controls::Hint(("已载入建造条目：" + std::to_string(catalog.size()) + "；选择条目后会自动填充 definition、来源模组和 Sprite。").c_str());
    }
    if (selectedCatalog >= 0 && selectedCatalog < static_cast<int>(catalog.size())) {
        const auto& entry = catalog[static_cast<std::size_t>(selectedCatalog)];
        const auto& images = bridge::GetPienzSpriteImages();
        const bridge::PienzSpriteImage* image = nullptr;
        for (const auto& sprite : entry.sprites) {
            const auto found = std::find_if(images.begin(), images.end(), [&sprite](const auto& candidate) {
                return candidate.sprite == sprite && candidate.texture_id > 0;
            });
            if (found != images.end()) { image = &*found; break; }
        }
        if (image != nullptr) {
            const float aspect = image->height > 0 ? static_cast<float>(image->width) / image->height : 1.0f;
            const ImVec2 size(aspect >= 1.0f ? 96.0f : 96.0f * aspect,
                aspect >= 1.0f ? 96.0f / aspect : 96.0f);
            ImGui::TextUnformatted("游戏纹理缩略图");
            ImGui::Image(ImTextureRef(static_cast<ImTextureID>(image->texture_id)), size,
                ImVec2(image->x_start, image->y_start), ImVec2(image->x_end, image->y_end));
        } else {
            controls::Hint("当前建造条目暂未返回可用游戏纹理；目录和预览仍可继续使用。");
        }
    }
    controls::IntegerRow("建造 kind", &kind, 1, 10);
    controls::IntegerRow("方向", &orientation, 0, 3);
    controls::IntegerRow("X", &x, -16777216, 16777216);
    controls::IntegerRow("Y", &y, -16777216, 16777216);
    controls::IntegerRow("Z", &z, -32, 31);
    controls::TextField("标签（kind 5/6/9）", label, sizeof(label));
    controls::TextField("定义（kind 10 用 family:category:item）", definition, sizeof(definition));
    controls::TextField("来源模组（原版留空）", source, sizeof(source));
    controls::TextField("瓦片 Sprite（逗号分隔）", sprites, sizeof(sprites));
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("显示 PienZ 建造预览")) {
        bridge::QueueExtensionCommand("pienz_build_preview",
            std::string("show|") + std::to_string(kind) + "|" + label + "|" + definition + "|"
                + std::to_string(orientation) + "|" + std::to_string(x) + "|" + std::to_string(y) + "|"
                + std::to_string(z) + "|" + sprites);
    }
    ImGui::SameLine();
    if (controls::ActionButton("清除预览")) bridge::QueueExtensionCommand("pienz_build_preview", "clear");
    ImGui::EndDisabled();
    components::CompactToggleRow("确认发送 BuildAction 建造包", &confirmed);
    ImGui::BeginDisabled(!ready || !confirmed);
    if (controls::ActionButton("提交 PienZ 建造动作")) {
        bridge::QueueExtensionCommand("pienz_build_action",
            std::string("submit|") + std::to_string(kind) + "|" + label + "|" + definition + "|" + source + "|"
                + std::to_string(orientation) + "|" + std::to_string(x) + "|" + std::to_string(y) + "|"
                + std::to_string(z) + "|" + sprites);
        confirmed = false;
    }
    ImGui::EndDisabled();
    ImGui::SameLine();
    if (controls::ActionButton("取消建造动作")) bridge::QueueExtensionCommand("pienz_build_action", "cancel");
    if (safe) controls::Hint("安全模式已开启：PienZ 建造预览及其 Lua 渲染回调已停止。");
    else if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("需要先连接服务器并进入可操作角色；预览只读取当前目录、检查占地和放置规则。确认后才会发送 BuildAction 包，kind 10 需要 BuildingCraft 服务器模组，方向旋转后请重新提交目标方向；服务器可拒绝或覆盖结果。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

settings::PlayerListPreferences& g_player_list_overlay = settings::GetPlayerListPreferences();
std::atomic_bool g_player_list_open{false};
bool g_player_list_dirty = false;
std::string g_player_list_save_error;

void DrawCompassIndicator(float degrees) {
    const ImVec2 size(30.0f, 30.0f);
    const ImVec2 minimum = ImGui::GetCursorScreenPos();
    ImGui::Dummy(size);
    const ImVec2 center(minimum.x + size.x * 0.5f, minimum.y + size.y * 0.5f);
    ImDrawList* draw = ImGui::GetWindowDrawList();
    constexpr float radius = 11.0f;
    // Bearing: north (world -Y) is 0 degrees, increasing clockwise.
    const float radians = (degrees - 90.0f) * 3.14159265f / 180.0f;
    const float dx = std::cos(radians), dy = std::sin(radians);
    const ImU32 accent = ImGui::GetColorU32(ImVec4(0.30f, 0.82f, 1.0f, 1.0f));
    draw->AddCircle(center, radius,
        ImGui::GetColorU32(ImVec4(0.35f, 0.55f, 0.78f, 1.0f)), 32, 1.2f);
    draw->AddLine(ImVec2(center.x, center.y - radius + 2.0f),
        ImVec2(center.x, center.y - radius - 2.0f), accent, 1.0f);
    const ImVec2 tip(center.x + dx * radius, center.y + dy * radius);
    draw->AddLine(ImVec2(center.x - dx * radius * 0.45f, center.y - dy * radius * 0.45f),
        tip, accent, 2.0f);
    draw->AddTriangleFilled(tip,
        ImVec2(tip.x - dx * 6.0f - dy * 3.0f, tip.y - dy * 6.0f + dx * 3.0f),
        ImVec2(tip.x - dx * 6.0f + dy * 3.0f, tip.y - dy * 6.0f - dx * 3.0f), accent);
    draw->AddCircleFilled(center, 2.0f, accent);
}

void DrawPlayerListWindow() {
    if (!g_player_list_overlay.open) return;
    const ImVec2 display = ImGui::GetIO().DisplaySize;
    // Clamp persisted placement when resolution changes so the window stays reachable.
    const float x = std::clamp(g_player_list_overlay.x, 0.0f, std::max(0.0f, display.x - 120.0f));
    const float y = std::clamp(g_player_list_overlay.y, 0.0f, std::max(0.0f, display.y - 60.0f));
    // Only seed placement once. Resetting it each frame cancels ImGui's drag delta.
    ImGui::SetNextWindowPos(ImVec2(x, y), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(g_player_list_overlay.width, g_player_list_overlay.height), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSizeConstraints(ImVec2(320.0f, 180.0f), ImVec2(1600.0f, 1200.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 12.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(14.0f, 12.0f));
    ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.055f, 0.065f, 0.085f, 0.96f));
    const ImGuiWindowFlags flags = ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoTitleBar |
        ImGuiWindowFlags_NoFocusOnAppearing | ImGuiWindowFlags_NoNavFocus;
    const bool visible = ImGui::Begin("当前玩家列表##PienZPlayerList", nullptr, flags);
    const ImVec2 current_position = ImGui::GetWindowPos();
    const ImVec2 reachable_position(
        std::clamp(current_position.x, 0.0f, std::max(0.0f, display.x - 120.0f)),
        std::clamp(current_position.y, 0.0f, std::max(0.0f, display.y - 60.0f)));
    if (reachable_position.x != current_position.x || reachable_position.y != current_position.y)
        ImGui::SetWindowPos(reachable_position);
    if (g_player_list_overlay.topmost)
        ImGui::BringWindowToDisplayFront(ImGui::GetCurrentWindow());
    if (visible) {
        const auto& roster = bridge::GetPienzPlayers();
        ImGui::Text("当前玩家列表 · %zu 人", roster.size());
        ImGui::SameLine(std::max(160.0f, ImGui::GetContentRegionAvail().x - 66.0f));
        if (controls::ActionButton("关闭##PlayerList", false, 60.0f)) g_player_list_overlay.open = false;
        ImGui::TextDisabled("拖动空白处移动 · 右下角调整大小 · 北为 0°");
        std::vector<const bridge::PienzPlayerEntry*> players;
        players.reserve(roster.size());
        for (const auto& player : roster) {
            if ((player.admin && g_player_list_overlay.show_admins) ||
                (!player.admin && g_player_list_overlay.show_players)) players.push_back(&player);
        }
        std::stable_sort(players.begin(), players.end(), [](const auto* left, const auto* right) {
            if (left->name == right->name) return left->online_id < right->online_id;
            return g_player_list_overlay.sort_ascending ? left->name < right->name : left->name > right->name;
        });
        if (ImGui::BeginTable("##PienZRoster", 5, ImGuiTableFlags_RowBg |
                ImGuiTableFlags_ScrollY | ImGuiTableFlags_SizingStretchProp,
                ImVec2(0.0f, std::max(50.0f, ImGui::GetContentRegionAvail().y)))) {
            ImGui::TableSetupColumn("玩家", ImGuiTableColumnFlags_WidthStretch, 1.4f);
            ImGui::TableSetupColumn("分类", ImGuiTableColumnFlags_WidthStretch, 1.0f);
            ImGui::TableSetupColumn("距离", g_player_list_overlay.show_distance ? 0 : ImGuiTableColumnFlags_Disabled);
            ImGui::TableSetupColumn("方向", g_player_list_overlay.show_direction ? 0 : ImGuiTableColumnFlags_Disabled);
            ImGui::TableSetupColumn("位置来源 / 时效", g_player_list_overlay.show_source ? 0 : ImGuiTableColumnFlags_Disabled);
            ImGui::TableSetupScrollFreeze(0, 1);
            ImGui::TableHeadersRow();
            for (const auto* player : players) {
                ImGui::TableNextRow();
                ImGui::TableNextColumn();
                ImGui::TextUnformatted(player->name.empty() ? "未命名玩家" : player->name.c_str());
                ImGui::TableNextColumn();
                ImGui::TextColored(player->admin ? ImVec4(1.0f, 0.78f, 0.32f, 1.0f) : components::kMuted,
                    "%s", player->admin ? "管理员" :
                        player->role.empty() || player->role == "未知" ? "身份未知" : "普通玩家");
                if (!player->role.empty()) ImGui::TextDisabled("%s", player->role.c_str());
                if (ImGui::TableNextColumn()) {
                    if (player->has_position) ImGui::Text("%.1f 格%s", player->distance, player->stale ? " *" : "");
                    else ImGui::TextDisabled("未知");
                }
                if (ImGui::TableNextColumn()) {
                    const float dx = player->direction_x, dy = player->direction_y;
                    if (player->has_position && std::isfinite(dx) && std::isfinite(dy) && dx * dx + dy * dy > 0.0001f) {
                        const float degrees = std::fmod(std::atan2(dx, -dy) * 180.0f / 3.14159265f + 360.0f, 360.0f);
                        DrawCompassIndicator(degrees);
                        ImGui::SameLine(0.0f, 3.0f);
                        ImGui::Text("%.0f°", degrees);
                    } else ImGui::TextDisabled(player->has_position ? "同位置" : "未知");
                }
                if (ImGui::TableNextColumn()) {
                    ImGui::TextUnformatted(player->source.empty() ? "未知" : player->source.c_str());
                    if (player->has_position) {
                        if (player->age_ms < 0) ImGui::TextDisabled("源时效未知");
                        else ImGui::TextDisabled("%.1f 秒%s", player->age_ms / 1000.0, player->stale ? " · 已过期" : "");
                    }
                }
            }
            ImGui::EndTable();
        }
        if (players.empty()) ImGui::TextDisabled("尚无符合筛选的玩家数据");
    }
    const ImVec2 position = ImGui::GetWindowPos();
    const ImVec2 size = ImGui::GetWindowSize();
    g_player_list_overlay.x = position.x;
    g_player_list_overlay.y = position.y;
    g_player_list_overlay.width = size.x;
    g_player_list_overlay.height = size.y;
    ImGui::End();
    ImGui::PopStyleColor();
    ImGui::PopStyleVar(2);
}

void DrawPlayerInfoCard(const bridge::FrameSnapshot&) {
    const auto previous = g_player_list_overlay;
    cards::BeginSection("PienZPlayerInfo", "玩家信息与无线电快照");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_player_info_refresh");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("刷新玩家信息快照"))
        bridge::QueueExtensionCommand("pienz_player_info_refresh");
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    components::CompactToggleRow("显示当前玩家列表悬浮窗", &g_player_list_overlay.open);
    components::CompactToggleRow("在游戏内置顶", &g_player_list_overlay.topmost);
    components::CompactToggleRow("显示距离", &g_player_list_overlay.show_distance);
    components::CompactToggleRow("显示 360° 指南针", &g_player_list_overlay.show_direction);
    components::CompactToggleRow("显示位置来源与时效", &g_player_list_overlay.show_source);
    components::CompactToggleRow("显示管理员玩家", &g_player_list_overlay.show_admins);
    components::CompactToggleRow("显示普通及身份未知玩家", &g_player_list_overlay.show_players);
    if (controls::ActionButton("名字升序", g_player_list_overlay.sort_ascending)) g_player_list_overlay.sort_ascending = true;
    ImGui::SameLine();
    if (controls::ActionButton("名字降序", !g_player_list_overlay.sort_ascending)) g_player_list_overlay.sort_ascending = false;
    controls::Hint("主菜单关闭后仍显示。位置仅来自客户端已收到的数据；无坐标时不推算距离或方向，过期坐标带星号。");
    if (!g_player_list_save_error.empty()) controls::Hint(g_player_list_save_error.c_str());
    if (!(previous == g_player_list_overlay)) g_player_list_dirty = true;
    components::EndCard();
}

void DrawObjectScanCard() {
    static int x = 0, y = 0, z = 0;
    cards::BeginSection("PienZObjectScan", "对象成员扫描");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_object_scan");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    controls::IntegerRow("X", &x, -16777216, 16777216);
    controls::IntegerRow("Y", &y, -16777216, 16777216);
    controls::IntegerRow("Z", &z, -32, 31);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("扫描指定格子对象"))
        bridge::QueueExtensionCommand("pienz_object_scan",
            std::to_string(x) + "," + std::to_string(y) + "," + std::to_string(z));
    ImGui::SameLine();
    if (controls::ActionButton("扫描当前格子")) bridge::QueueExtensionCommand("pienz_object_scan");
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("复用 PienZ ObjectMembership 和 ObjectPicker.classify，读取当前格子对象候选及类型；这是只读成员扫描，屏幕射线命中和轮廓高亮仍按当前渲染链路独立验收。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawObjectPickerCard() {
    cards::BeginSection("PienZObjectPicker", "屏幕对象拾取与高亮");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_object_pick");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("按当前鼠标拾取并高亮"))
        bridge::QueueExtensionCommand("pienz_object_pick");
    ImGui::SameLine();
    if (controls::ActionButton("清除对象高亮"))
        bridge::QueueExtensionCommand("pienz_object_pick", "clear");
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("复用 PienZ ObjectPicker 的当前渲染区块、鼠标射线、命中候选和轮廓恢复链路；仅作用于已加载画面，不请求服务器权限。渲染链路不可用时会自动清理状态。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawEntitySnapshotCard() {
    cards::BeginSection("PienZEntitySnapshot", "实体帧快照");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_entity_snapshot");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("读取 PienZ 实体帧快照"))
        bridge::QueueExtensionCommand("pienz_entity_snapshot");
    ImGui::SameLine();
    if (controls::ActionButton("读取实体明细"))
        bridge::QueueExtensionCommand("pienz_entity_snapshot", "detail");
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("只读读取当前帧的僵尸、玩家、动物和车辆集合与有效掩码；不改变实体状态。现有 ESP 继续使用项目专用渲染快照。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawMapGeometryCard() {
    static float x = 0.0f, y = 0.0f;
    cards::BeginSection("PienZMapGeometry", "地图几何与玩家投影");
    const std::string reason = bridge::ExtensionDisabledReason("pienz_map_geometry");
    const bool ready = bridge::ExtensionBridgeReady() && reason.empty();
    ImGui::SetNextItemWidth(120.0f); ImGui::InputFloat("世界 X", &x);
    ImGui::SameLine(); ImGui::SetNextItemWidth(120.0f); ImGui::InputFloat("世界 Y", &y);
    ImGui::BeginDisabled(!ready);
    if (controls::ActionButton("读取当前地图几何")) bridge::QueueExtensionCommand("pienz_map_geometry");
    ImGui::SameLine();
    if (controls::ActionButton("投影指定坐标"))
        bridge::QueueExtensionCommand("pienz_map_geometry", std::to_string(x) + "," + std::to_string(y));
    ImGui::EndDisabled();
    if (!reason.empty()) controls::Hint(reason.c_str());
    else controls::Hint("读取当前 UIWorldMap 的可见边界、滚动偏移和世界坐标投影；只读使用游戏现有地图 UI，不请求服务器额外权限。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

void DrawContextMenuCard() {
    cards::BeginSection("PienZContextMenu", "上下文菜单桥接");
    const bool safe = settings::IsSafeModeEnabled();
    if (safe) {
        controls::Hint("安全模式已开启：PienZ 世界/背包右键菜单事件适配器已停用。");
    } else if (!bridge::ExtensionBridgeReady()) {
        controls::Hint("等待 Java bridge 和游戏 Lua 主线程就绪。");
    } else {
        controls::Hint("进入存档后，世界和背包右键菜单会自动提供 PienZ 格子扫描、实体快照、玩家信息、车辆任务、目录刷新、地图几何、屏幕对象拾取、液体补充、穿戴衣物修复、无限弹药装填和需求调度入口；动作仍通过现有 ExtensionRuntime 命令队列执行。");
    }
    controls::Hint("菜单适配器提供等价的项目动作表 available/invoke，并复用现有命令队列；原始 nativeAvailable/nativeBegin/nativeInvoke ABI 不直接调用。");
    controls::Hint(bridge::GetExtensionStatus().c_str());
    components::EndCard();
}

const char* TaskLabel(const std::string& kind) {
    if (kind == "build") return "建造";
    if (kind == "vehicle_repair") return "车辆维修";
    if (kind == "vehicle_part") return "车辆部件";
    if (kind == "vehicle_key") return "车辆钥匙";
    if (kind == "container") return "容器任务";
    if (kind == "container_batch") return "容器批次";
    if (kind == "item_spawn") return "物品生成";
    if (kind == "fishing") return "钓鱼";
    if (kind == "needs") return "需求调度";
    if (kind == "teleport") return "传送";
    if (kind == "object") return "对象高亮";
    return kind.c_str();
}

const char* TaskStateLabel(const std::string& state) {
    if (state == "queued") return "已排队";
    if (state == "running") return "执行中";
    if (state == "completed") return "已完成";
    if (state == "confirmed") return "已确认";
    if (state == "unconfirmed") return "未获确认";
    if (state == "rejected") return "已拒绝";
    if (state == "failed") return "失败";
    if (state == "timed_out") return "超时";
    if (state == "canceled") return "已取消";
    if (state == "observed") return "已读回";
    if (state == "sent") return "已发送";
    if (state == "restored") return "已恢复";
    if (state == "restore_pending") return "等待恢复";
    if (state == "stale_target") return "目标已变化";
    if (state == "local_apply_failed") return "本地应用失败";
    return state.c_str();
}

void DrawTaskResultsCard() {
    cards::BeginSection("PienZTaskResults", "任务进度与执行结果");
    const auto& tasks = bridge::GetPienzTaskStatuses();
    if (tasks.empty()) ImGui::TextDisabled("尚无任务；从下方功能卡片提交后显示实际进度与结果。");
    else if (ImGui::BeginTable("##PienZTaskResults", 4, ImGuiTableFlags_RowBg |
            ImGuiTableFlags_ScrollY | ImGuiTableFlags_SizingStretchProp,
            ImVec2(0.0f, 240.0f))) {
        ImGui::TableSetupColumn("任务 / 目标", ImGuiTableColumnFlags_WidthStretch, 1.2f);
        ImGui::TableSetupColumn("状态", ImGuiTableColumnFlags_WidthStretch, 1.0f);
        ImGui::TableSetupColumn("进度", ImGuiTableColumnFlags_WidthFixed, 55.0f);
        ImGui::TableSetupColumn("执行明细", ImGuiTableColumnFlags_WidthStretch, 3.0f);
        ImGui::TableSetupScrollFreeze(0, 1);
        ImGui::TableHeadersRow();
        for (const auto& task : tasks) {
            ImGui::TableNextRow();
            ImGui::TableNextColumn();
            ImGui::TextUnformatted(TaskLabel(task.kind));
            if (!task.id.empty()) ImGui::TextDisabled("%s", task.id.c_str());
            ImGui::TableNextColumn();
            ImGui::TextUnformatted(TaskStateLabel(task.state));
            ImGui::TableNextColumn();
            ImGui::Text("%.1f%%", std::clamp(task.progress, 0, 1000) / 10.0f);
            ImGui::TableNextColumn();
            ImGui::TextWrapped("%s", task.detail.c_str());
        }
        ImGui::EndTable();
    }
    components::EndCard();
}

enum class PienzPanel {
    Overview,
    Vehicles,
    Inventory,
    FishingBuild,
    PlayersWorld,
    Integration,
};

PienzPanel g_pienz_panel = PienzPanel::Overview;

void PienzPanelGap() {
    ImGui::Dummy(ImVec2(0.0f, 8.0f));
}

void DrawPienzSummaryCard() {
    components::BeginCompactCard("PienZSummary", nullptr, ImVec2(0.0f, 0.0f));
    ImGui::TextWrapped("PienZ DLL 恢复证据的原生增量整合。恢复 Java 类已随桥接 JAR 编译；新增动作由 C++/JNI/Java 调度，必要时复用游戏现有 Lua/Java 链路，不新增独立 PienZ Lua 加载器。");
    ImGui::TextWrapped("当前纳入审计：21 个 Java 模块、65 个恢复类、232 个具名 JNI 槽位、2317 个原生函数候选；生产桥接已提供全部 21 个恢复模块，允许调用游戏现有 Lua/Java 链路，但不额外加载 PienZ Lua 脚本；当前已接入尸体清理、僵尸状态、格子传送、穿墙、车辆目标、单机/联机车辆钥匙事务、需求调度、车辆维修/移除、物品生成、即时动作、即时物品转移、容器任务、钓鱼任务、穿戴衣物修复、无限弹药直接装填、建造目录/游戏纹理缩略图/预览/动作、玩家信息快照、对象成员扫描、屏幕对象拾取与轮廓高亮、实体帧快照、液体补充和内嵌上下文菜单事件适配器。");
    ImGui::TextWrapped("当前游戏接口与任务进度由 Java bridge 读取；原 DLL 只作为恢复证据，不直接链接。");
    components::EndCard();
}

void DrawPienzAuditPanel() {
    static FeatureFilters filters;
    const auto& features = bridge::GetPienzFeatures();
    DrawFeatureFilters(features, filters);
    std::vector<const bridge::PienzFeature*> visible;
    visible.reserve(features.size());
    for (const bridge::PienzFeature& feature : features) {
        if (MatchesFeatureFilters(feature, filters)) visible.push_back(&feature);
    }
    ImGui::TextDisabled("审计结果：%zu / %zu", visible.size(), features.size());
    if (cards::BeginColumns("PienZFeatureCards")) {
        const std::size_t midpoint = (visible.size() + 1) / 2;
        for (std::size_t index = 0; index < visible.size(); ++index) {
            if (index == midpoint) ImGui::TableSetColumnIndex(1);
            DrawFeatureCard(*visible[index]);
            ImGui::Dummy(ImVec2(0.0f, 6.0f));
        }
        cards::EndColumns();
    }
}

void DrawPienzPanelContent(PienzPanel panel, const bridge::FrameSnapshot& frame) {
    switch (panel) {
        case PienzPanel::Overview:
            DrawPienzSummaryCard();
            PienzPanelGap();
            DrawTaskResultsCard();
            PienzPanelGap();
            DrawLoadedCorpseCard();
            PienzPanelGap();
            DrawZombieCard();
            PienzPanelGap();
            DrawTeleportCard();
            PienzPanelGap();
            DrawNoClipCard();
            break;
        case PienzPanel::Vehicles:
            DrawVehicleTargetCard();
            PienzPanelGap();
            DrawVehicleTaskCard();
            break;
        case PienzPanel::Inventory:
            DrawFluidCard();
            PienzPanelGap();
            DrawInventoryFeatureCard();
            PienzPanelGap();
            DrawNeedsCard();
            PienzPanelGap();
            DrawItemSpawnCard();
            PienzPanelGap();
            DrawInstantActionsCard();
            PienzPanelGap();
            DrawInstantTransfersCard();
            PienzPanelGap();
            DrawContainerJobCard();
            break;
        case PienzPanel::FishingBuild:
            DrawFishingCard();
            PienzPanelGap();
            DrawCatalogCard();
            PienzPanelGap();
            DrawBuildPreviewCard();
            break;
        case PienzPanel::PlayersWorld:
            DrawPlayerInfoCard(frame);
            PienzPanelGap();
            DrawObjectScanCard();
            PienzPanelGap();
            DrawObjectPickerCard();
            PienzPanelGap();
            DrawEntitySnapshotCard();
            PienzPanelGap();
            DrawMapGeometryCard();
            break;
        case PienzPanel::Integration:
            DrawContextMenuCard();
            PienzPanelGap();
            DrawPienzAuditPanel();
            break;
    }
}

void DrawPienzSubNavigation() {
    const float nav_width = 178.0f * settings::UiScale();
    ImGui::BeginChild(
        "PienZSubNavigator",
        ImVec2(nav_width, 0.0f),
        ImGuiChildFlags_None,
        ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
    ImGui::TextDisabled("PienZ 功能");
    ImGui::Dummy(ImVec2(0.0f, 6.0f));
    navigation::BeginGroup("PienZSubNavItems", 6);
    if (navigation::Item("概览", navigation::Icon::Spark,
            g_pienz_panel == PienzPanel::Overview))
        g_pienz_panel = PienzPanel::Overview;
    if (navigation::Item("车辆", navigation::Icon::Vehicle,
            g_pienz_panel == PienzPanel::Vehicles))
        g_pienz_panel = PienzPanel::Vehicles;
    if (navigation::Item("物品与需求", navigation::Icon::Package,
            g_pienz_panel == PienzPanel::Inventory))
        g_pienz_panel = PienzPanel::Inventory;
    if (navigation::Item("钓鱼与建造", navigation::Icon::Farming,
            g_pienz_panel == PienzPanel::FishingBuild))
        g_pienz_panel = PienzPanel::FishingBuild;
    if (navigation::Item("玩家与世界", navigation::Icon::User,
            g_pienz_panel == PienzPanel::PlayersWorld))
        g_pienz_panel = PienzPanel::PlayersWorld;
    if (navigation::Item("桥接与审计", navigation::Icon::Lua,
            g_pienz_panel == PienzPanel::Integration))
        g_pienz_panel = PienzPanel::Integration;
    navigation::EndGroup();
    ImGui::EndChild();
}

}  // namespace

bool IsPlayerListOverlayOpen() { return g_player_list_overlay.open; }

void DrawPlayerListOverlay(const bridge::FrameSnapshot&) {
    const auto previous = g_player_list_overlay;
    DrawPlayerListWindow();
    g_player_list_open.store(g_player_list_overlay.open);
    if (!(previous == g_player_list_overlay)) g_player_list_dirty = true;
    static double next_save = 0.0;
    if (g_player_list_dirty && !ImGui::IsMouseDown(ImGuiMouseButton_Left) && ImGui::GetTime() >= next_save) {
        next_save = ImGui::GetTime() + 1.0;
        g_player_list_save_error.clear();
        if (settings::SaveUiPreferences(g_player_list_save_error)) g_player_list_dirty = false;
    }
}

void DrawPienzPage(const bridge::FrameSnapshot& frame) {
    components::SectionLabel("PienZ");
    ImGui::Dummy(ImVec2(0.0f, 4.0f));
    const float nav_width = 178.0f * settings::UiScale();
    ImGui::PushStyleVar(ImGuiStyleVar_CellPadding,
        ImVec2(6.0f * settings::UiScale(), 0.0f));
    if (ImGui::BeginTable("PienZSubPanels", 2,
            ImGuiTableFlags_SizingStretchProp | ImGuiTableFlags_NoPadOuterX)) {
        ImGui::TableSetupColumn("PienZNavigator", ImGuiTableColumnFlags_WidthFixed, nav_width);
        ImGui::TableSetupColumn("PienZPanelContent", ImGuiTableColumnFlags_WidthStretch);
        ImGui::TableNextRow();
        ImGui::TableSetColumnIndex(0);
        DrawPienzSubNavigation();
        ImGui::TableSetColumnIndex(1);
        ImGui::BeginChild("PienZSubPanelContent", ImVec2(0.0f, 0.0f),
            ImGuiChildFlags_None, ImGuiWindowFlags_AlwaysVerticalScrollbar);
        DrawPienzPanelContent(g_pienz_panel, frame);
        ImGui::EndChild();
        ImGui::EndTable();
    }
    ImGui::PopStyleVar();
}

}  // namespace pztrainer::ui
