#include "bridge/pienz_feature_registry.hpp"

#include <algorithm>

namespace pztrainer::bridge {
namespace {

const std::vector<PienzFeature> kFeatures = {
    {"runtime.jvm_jni_lifecycle", "native_runtime", "JVM/JNI/JVMTI 生命周期与线程附加", "仅恢复证据，基础线程附加模块已独立验证", "SDK/Pienz/recovery-evidence/typed-native/PienzRunWithJvmThreadAttachment.c", false, false},
    {"runtime.swap_buffers_hook", "native_runtime", "SwapBuffers/OpenGL 挂钩与卸载", "仅恢复证据，未进入本项目生产构建", "SDK/Pienz/recovery-evidence/typed-native/PienzInstallSwapBuffersHook.c", false, false},
    {"runtime.font_loader", "native_runtime", "DirectWrite 系统字体加载", "仅恢复证据，未进入本项目生产构建", "SDK/Pienz/recovery-evidence/typed-native/PienzLoadSystemFont.c", false, false},
    {"render.fullbright", "renderer", "全亮照明与恢复", "本项目已有独立实现，PienZ 仅作对照", "SDK/Pienz/NATIVE_MAP.md#fullbright", true, false},
    {"vehicle.instant_physics", "vehicle_physics", "车辆 Instant 物理与碰撞状态", "本项目已有独立实现，PienZ 仅作对照", "SDK/Pienz/NATIVE_MAP.md#vehicle-physics", true, true},
    {"catalog.build_catalog", "catalog_capture", "建造目录、来源模组与缩略图", "目录采集、搜索、前端行选择和游戏纹理缩略图已接入；纹理生命周期由游戏目录缓存持有", "SDK/Pienz/recovered-java/.../CatalogCaptureJob.java", true, true},
    {"catalog.build_preview", "catalog_capture", "建造预览、占地计算与放置规则", "已接入只读预览；方向旋转需重新提交，尚未发送 BuildAction", "SDK/Pienz/recovered-java/.../BuildGhost.java", true, true},
    {"catalog.build_action", "catalog_capture", "建造动作排队、发送与确认", "已接入 BuildAction 排队、发送和状态观察；最终服务器确认仍需实机验收", "SDK/Pienz/recovered-java/.../BuildActionBridge.java", true, true},
    {"network.connection_hooks", "connection_state_hooks", "连接标志、ExtraInfo 与状态包协调", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../ConnectionStateHooks.java", true, true},
    {"network.noclip_state", "connection_state_hooks", "穿墙状态请求、恢复与过滤", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../NoClipController.java", true, true},
    {"network.player_connect_flags", "connection_state_hooks", "连接包 Godmode/标志位注入", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../ConnectionStateHooks.java", true, true},
    {"world.container_jobs", "container_jobs", "容器清空、重刷、限流与结果观察", "已接入 PienZ ContainerJobs 分批任务；状态和服务器包结果持续回读", "SDK/Pienz/recovered-java/.../ContainerJobs.java", true, true},
    {"context.menu_bridge", "context_menu", "世界/背包右键菜单与原生动作回调", "已接入内嵌事件适配器和等价项目动作表 available/invoke：格子扫描、实体快照、玩家信息、车辆任务、目录、液体、穿戴衣物、无限弹药、即时物品事务、需求、地图几何和对象拾取；原始 native ABI 仅作恢复证据", "SDK/Pienz/recovered-java/.../ContextMenuBridge.java", true, true},
    {"world.corpse_cleanup_loaded", "corpse_removal", "已加载区域尸体清理", "已原生迁移", "SDK/Pienz/recovered-java/.../CorpseRemoval.java", true, true},
    {"creator.character_tasks", "creator", "角色创建、职业、特质、外观与预设转运", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../CreatorTask.java", true, true},
    {"entity.frame_snapshot", "entity_snapshot", "实体帧快照、网格与动画读取", "已接入实体帧统计、类别/ID/坐标/状态明细，以及首个活动角色的网格和动画包围盒读取", "SDK/Pienz/recovered-java/.../EntityFrameSnapshot.java", true, false},
    {"player.equipped_clothes", "equipped_clothes", "穿戴衣物维护与视觉同步", "已接入 PienZ Tab：联机修复、SyncVisuals 发布和断线清理", "SDK/Pienz/recovered-java/.../EquippedClothes.java", true, true},
    {"action.instant_actions", "instant_actions", "定时动作构造/排队拦截", "已接入 PienZ 即时动作挂钩；会话变化时恢复原入口", "SDK/Pienz/recovered-java/.../InstantActions.java", true, true},
    {"inventory.carry_weight", "instant_transfers", "人物负重覆盖与恢复", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../CarryWeight.java", true, true},
    {"inventory.container_weight", "instant_transfers", "目标容器负重登记与恢复", "已有实现，待对照增强", "SDK/Pienz/recovered-java/.../ContainerWeight.java", true, true},
    {"world.fishing", "instant_transfers", "钓鱼辅助、鱼种目录与动作状态", "已接入 PienZ 钓鱼任务、游戏 Fishing.fishes 鱼种目录和动作状态；服务器回包仍需实机验收", "SDK/Pienz/recovered-java/.../FishingTask.java", true, true},
    {"vehicle.key_spawn", "instant_transfers", "指定车辆钥匙生成与事务转移", "已原生迁移单机/联机事务链；最终服务器回包待实机验收", "SDK/Pienz/recovered-java/.../VehicleKeySpawn.java", true, true},
    {"inventory.item_transactions", "instant_transfers", "即时物品事务与确认回收", "已接入 PienZ 即时物品转移卡；复用游戏 createItemTransaction 入口和事务包，断线时恢复原入口", "SDK/Pienz/recovered-java/.../InstantTransfers.java", true, true},
    {"inventory.refill_choices", "inventory_features", "通用液体补充", "已原生迁移，按 42.21 Fluid 注册表名称执行", "SDK/Pienz/recovered-java/.../InventoryFeatures.java", true, true},
    {"inventory.reload_action", "inventory_features", "直接装填动作生命周期", "已由无限弹药直接链复用 DirectReloadAction；结束、断线和角色变化会清理动作", "SDK/Pienz/recovered-java/.../DirectReloadAction.java", true, true},
    {"inventory.unlimited_ammo", "inventory_features", "无限弹药直接路径", "已接入 PienZ Tab：游戏换弹动作、上膛和武器字段同步", "SDK/Pienz/recovered-java/.../UnlimitedAmmoDirect.java", true, true},
    {"inventory.packet_sync", "inventory_features", "弹药/装备/液体同步包", "已由衣物、无限弹药和即时物品转移链按动作复用；服务器结果仍需回读", "SDK/Pienz/recovered-java/.../InventoryPackets.java", true, true},
    {"item.spawn_task", "item_spawn", "物品生成任务与会话取消", "已接入 PienZ ItemSpawnTask；服务器动作结果待观察", "SDK/Pienz/recovered-java/.../ItemSpawnTask.java", true, true},
    {"world.map_reveal", "map_reveal", "地图区域揭示", "本项目已有独立实现", "SDK/Pienz/recovered-java/.../MapReveal.java", true, true},
    {"vehicle.target_picker", "object_picker", "指向选择车辆与目标高亮", "已接入当前鼠标对象拾取、候选命中和轮廓高亮；车辆动作仍复用项目目标事务", "SDK/Pienz/recovered-java/.../ObjectPicker.java", true, false},
    {"world.object_picker", "object_picker", "世界对象成员缓存与选择高亮", "已接入当前格子成员扫描、当前鼠标命中和轮廓恢复", "SDK/Pienz/recovered-java/.../ObjectMembership.java", true, false},
    {"world.player_info", "player_info", "玩家信息、无线电位置与快照", "已接入 PienZ PlayerInfo 只读快照；地图/无线电条目、角色/阵营和隐身元数据仍以客户端已收到的数据为准", "SDK/Pienz/recovered-java/.../PlayerInfo.java", true, false},
    {"world.player_position_hooks", "player_info", "GameClient 玩家位置记录钩子", "已接入 PlayerTransforms/JVMTI；只读记录客户端已收到的位置和语音位置来源", "SDK/Pienz/recovered-java/.../PlayerPositionHooks.java", true, false},
    {"runtime.task_feedback", "catalog_capture", "任务进度与恢复反馈", "不作为独立模块迁移；由各任务适配器分别提供状态，ExactActionTracker 仅作内部支撑", "SDK/Pienz/recovered-java/.../ExactActionTracker.java", true, false},
    {"player.needs_scheduler", "player_needs", "饥渴、压力、无聊和清洁需求调度", "已接入 PienZ 调度器；复用游戏现有 Lua/Java 动作入口", "SDK/Pienz/recovered-java/.../PlayerNeeds.java", true, true},
    {"teleport.tile_route", "teleport", "已加载格子移动、寻路与反馈", "已原生迁移，联机服务器反馈路线", "SDK/Pienz/recovered-java/.../TileTeleport.java", true, true},
    {"teleport.route_workspace", "teleport", "传送路线工作区与分段预算", "不单独迁移；作为 TileTeleport 内部工作区随路由恢复", "SDK/Pienz/recovered-java/.../RouteWorkspace.java", true, true},
    {"vehicle.outline_mask", "vehicle_outline", "车辆模型轮廓遮罩", "本项目已有独立实现", "SDK/Pienz/recovered-java/.../VehicleOutline.java", true, false},
    {"vehicle.repair_state_machine", "vehicle_repair", "车辆维修分步状态机与物品恢复", "已接入 PienZ 联机维修状态机；物品回收按服务器结果观察", "SDK/Pienz/recovered-java/.../VehicleRepair.java", true, true},
    {"vehicle.removal_task", "vehicle_repair", "车辆移除动作与确认", "已接入 PienZ 动作任务；需要主手物品和服务器确认", "SDK/Pienz/recovered-java/.../VehicleRemovalTask.java", true, true},
    {"vehicle.repair_item_finder", "vehicle_repair", "维修物品跨容器解析", "不单独迁移；作为 VehicleRepair 内部物品解析器随维修链使用，实机回收仍需核对", "SDK/Pienz/recovered-java/.../ResolvableItemFinder.java", true, true},
    {"world.map_geometry", "world_map_geometry", "地图几何、遮挡与玩家投影", "已接入 UIWorldMap 可见地图扫描、滚动偏移和世界坐标投影；玩家来源仍按客户端可见数据", "SDK/Pienz/recovered-java/.../WorldMapGeometry.java", true, false},
    {"zombie.useless_state", "zombie_useless", "僵尸不攻击/停用 AI 的状态保存恢复", "已原生迁移，联机可靠包与状态恢复", "SDK/Pienz/recovered-java/.../ZombieUseless.java", true, true},
};

}  // namespace

const std::vector<PienzFeature>& GetPienzFeatures() { return kFeatures; }

const PienzFeature* FindPienzFeature(const std::string& id) {
    const auto found = std::find_if(kFeatures.begin(), kFeatures.end(),
        [&id](const PienzFeature& feature) { return id == feature.id; });
    return found == kFeatures.end() ? nullptr : &*found;
}

}  // namespace pztrainer::bridge
