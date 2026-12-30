#include "bridge/pienz_feature_registry.hpp"

#include <algorithm>

namespace pztrainer::bridge {
namespace {

const std::vector<PienzFeature> kFeatures = {
    {"render.fullbright", "renderer", "全亮照明与恢复", "本项目已有独立实现，PienZ 仅作对照", "SDK/Pienz/NATIVE_MAP.md#fullbright", true, false},
    {"vehicle.instant_physics", "vehicle_physics", "车辆 Instant 物理与碰撞状态", "本项目已有独立实现，PienZ 仅作对照", "SDK/Pienz/NATIVE_MAP.md#vehicle-physics", true, true},
    {"catalog.build_catalog", "catalog_capture", "建造目录、来源模组与缩略图", "目录采集、搜索、前端行选择和游戏纹理缩略图已接入；纹理生命周期由游戏目录缓存持有", "SDK/Pienz/recovered-java/.../CatalogCaptureJob.java", true, true},
    {"catalog.build_preview", "catalog_capture", "本地建造瓦片预览", "在已加载格子绘制当前方向的瓦片，实际建造使用游戏菜单", "trainer/src/java/pztrainer/extensions/BuildPreview.java", true, true},
    {"context.menu_bridge", "context_menu", "世界与背包右键菜单", "根据当前会话和权限列出可用操作", "trainer/src/java/pztrainer/extensions/PienzContextMenuAdapter.java", true, true},
    {"world.corpse_cleanup_loaded", "corpse_removal", "已加载区域尸体清理", "仅在单机确认后清理僵尸尸体", "trainer/src/java/pztrainer/extensions/WorldTools.java", true, true},
    {"creator.character_tasks", "creator", "角色创建、职业、特质、外观与预设", "仅在对应原版创建阶段可用", "trainer/src/java/pztrainer/extensions/character_creation.lua", true, true},
    {"entity.frame_snapshot", "entity_snapshot", "实体帧快照、网格与动画读取", "已接入实体帧统计、类别/ID/坐标/状态明细，以及首个活动角色的网格和动画包围盒读取", "SDK/Pienz/recovered-java/.../EntityFrameSnapshot.java", true, true},
    {"action.instant_actions", "instant_actions", "定时动作构造/排队拦截", "单机定时动作，可关闭并恢复原入口", "SDK/Pienz/recovered-java/.../InstantActions.java", true, true},
    {"inventory.carry_weight", "instant_transfers", "人物负重覆盖与恢复", "仅调整当前单机角色的负重读数", "trainer/src/java/pztrainer/player/CarryOverrides.java", true, true},
    {"inventory.container_weight", "instant_transfers", "目标容器容量与恢复", "由可选 Lua 面板管理单机目标容器", "trainer/src/java/pztrainer/player/ContainerCapacities.java", true, true},
    {"vehicle.key_spawn", "instant_transfers", "生成车辆钥匙", "单机使用车辆原生钥匙接口", "trainer/src/java/pztrainer/extensions/VehicleTools.java", true, true},
    {"inventory.refill_choices", "inventory_features", "补充背包液体", "检查液体注册表和容器容量，联机需要物品编辑权限", "trainer/src/java/pztrainer/extensions/InventoryTools.java", true, true},
    {"world.map_reveal", "map_reveal", "地图区域揭示", "本项目已有独立实现", "SDK/Pienz/recovered-java/.../MapReveal.java", true, true},
    {"vehicle.target_picker", "object_picker", "锁定目标车辆", "优先当前车辆或同层 20 格内最近车辆", "trainer/src/java/pztrainer/extensions/VehicleTools.java", true, true},
    {"world.object_picker", "object_picker", "世界对象成员缓存与选择高亮", "已接入当前格子成员扫描、当前鼠标命中和轮廓恢复", "SDK/Pienz/recovered-java/.../ObjectMembership.java", true, true},
    {"world.player_info", "player_info", "玩家信息、无线电位置与快照", "已接入 PienZ PlayerInfo 只读快照；地图/无线电条目、角色/阵营和隐身元数据仍以客户端已收到的数据为准", "SDK/Pienz/recovered-java/.../PlayerInfo.java", true, true},
    {"runtime.task_feedback", "catalog_capture", "任务结果", "记录预览、目录、操作异常和对象轮廓恢复状态", "trainer/src/java/pztrainer/extensions/RuntimeTaskJournal.java", true, true},
    {"vehicle.outline_mask", "vehicle_outline", "车辆模型轮廓遮罩", "本项目已有独立实现", "SDK/Pienz/recovered-java/.../VehicleOutline.java", true, false},
    {"world.map_geometry", "world_map_geometry", "地图与坐标投影", "读取可见游戏地图的边界和滚动偏移，投影指定世界坐标", "trainer/src/java/pztrainer/extensions/MapProjection.java", true, true},
    {"zombie.useless_state", "zombie_useless", "僵尸 AI 控制", "仅在单机保存和恢复本地僵尸状态", "trainer/src/java/pztrainer/extensions/ZombieTools.java", true, true},
};

}  // namespace

const std::vector<PienzFeature>& GetPienzFeatures() { return kFeatures; }

const PienzFeature* FindPienzFeature(const std::string& id) {
    const auto found = std::find_if(kFeatures.begin(), kFeatures.end(),
        [&id](const PienzFeature& feature) { return id == feature.id; });
    return found == kFeatures.end() ? nullptr : &*found;
}

}  // namespace pztrainer::bridge
