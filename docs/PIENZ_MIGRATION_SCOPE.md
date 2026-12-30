# PienZ 迁移范围校正

> 本文记录旧版实现。42.23.0 的可用功能、权限和移除项见[功能 Index](FEATURE_INDEX_42_23.md)。

`SDK/Pienz/INDEX.md` 中的 21 个模块是从 DLL 恢复出的 Java 包分类，不是 21 个必须各自做成独立 Tab 卡片的功能。项目目标是让本项目能够无痛使用 PienZ 的用户可见能力，因此迁移判断以“能力是否已有等价实现、恢复链是否必须补齐、是否需要独立 UI”三项为准。

## 必须作为用户能力继续迁移或验收

| 能力 | 对应恢复模块 | 当前判断 |
| --- | --- | --- |
| 建造目录、建造预览、占地和放置规则 | `catalog_capture` | 目录采集、搜索、行选择、游戏纹理缩略图与只读 Ghost 预览已接入；方向旋转需重新提交 |
| 建造动作发送与服务器确认 | `catalog_capture` | 已接入受确认控件保护的 BuildAction 排队/发送和状态观察；最终服务器确认仍需实机验收 |
| 右键菜单动作桥接 | `context_menu` | 已接入内嵌 Java/Lua 事件适配器和等价项目动作表 `available/invoke`，覆盖格子扫描、实体快照、玩家信息、车辆任务、目录刷新、液体补充、穿戴衣物、无限弹药、即时物品事务、需求调度、地图几何和对象拾取；原始 native ABI 仅作恢复证据 |
| 世界对象拾取、成员缓存和高亮 | `object_picker` | 已接入当前格子成员扫描、当前鼠标屏幕射线命中与轮廓高亮；需要实机渲染链路验收 |
| 实体帧快照、网格和动画读取 | `entity_snapshot` | 已接入只读实体帧统计、类别/ID/坐标/状态明细，以及首个活动角色的网格和动画包围盒读取；现有 ESP 继续使用项目专用渲染快照 |
| 玩家位置记录、无线电位置和地图快照 | `player_info` | 已接入 PienZ 只读快照卡；只显示客户端已收到的地图/无线电位置和角色元数据 |
| 玩家位置钩子 | `player_info` | 已接入 `PlayerTransforms`/JVMTI，对 `GameClient.positions`、超时/断线和语音位置来源做只读追踪 |
| 地图几何、遮挡与玩家投影 | `world_map_geometry` | 已接入 UIWorldMap 可见地图扫描、滚动偏移和世界坐标投影；玩家来源仍按客户端可见数据 |
| 车辆维修、车辆移除、物品恢复 | `vehicle_repair` | 已接入，但必须做服务器事务和跨容器物品回收实机验收 |
| 钓鱼、物品事务、车辆钥匙 | `instant_transfers` | 即时物品转移卡、钓鱼任务、游戏鱼种目录和联机车辆钥匙事务已接入；最终服务器回包仍需继续 |

## 已有等价实现或只需对照，不应重复做成独立迁移任务

| 恢复模块/类 | 处理方式 |
| --- | --- |
| `creator` | 复用项目现有角色创建桥接，只做 ABI 和行为对照 |
| `equipped_clothes` | 已接入 PienZ Tab 的 `EquippedClothes` 联机修复/SyncVisuals 路径，继续做会话恢复验证 |
| `map_reveal` | 项目已有地图揭示实现，不重复接入 PienZ 类 |
| `vehicle_outline` | 项目已有轮廓渲染，不重复接入 PienZ 渲染遮罩 |
| `connection_state_hooks` | 项目已有连接包和安全模式路径，按功能逐项对照；不直接复制 PienZ 字节码转换器 |
| `inventory_features` | 项目已有液体路径；PienZ Tab 已补齐衣物同步、无限弹药直接装填链和即时物品事务复用，缺口按具体动作继续验收 |
| `instant_actions` | 已接入 PienZ 定时动作挂钩，重点是恢复和服务器结果 |
| `container_jobs`、`item_spawn`、`player_needs`、`zombie_useless`、`corpse_removal` | 已有明确任务适配器，继续做实机验收和失败恢复 |

## 只作为内部支撑，不应单独宣称为待迁移功能

- `RouteWorkspace`：由 `TileTeleport` 内部使用，属于路由实现细节。
- `ResolvableItemFinder`：由 `VehicleRepair` 内部使用，属于维修物品查找实现细节。
- `ExactActionTracker`：应由各任务适配器提供状态，不应单独做成用户功能。
- `CatalogColumns`、`CatalogEpoch`、`SessionReadiness` 等：属于数据格式、重载边界和前置条件支撑。

## 仅保留恢复证据，暂不迁移

PienZ 的 JVM/JNI 生命周期、SwapBuffers 挂钩、DirectWrite 字体加载等原生运行时证据，不属于本项目功能迁移目标。本项目已有自己的 JVM、OpenGL、字体和 UI 生命周期；只有发现现有链路无法覆盖某项用户功能时，才重新评估是否需要借鉴其中的实现。

因此，当前准确的说法不是“还剩若干模块需要全部迁移”，而是“还剩若干用户能力需要补齐或验收；其中一部分恢复类只作为内部依赖，不应单独迁移”。


统一映射表已生成于 [SDK/Pienz/evidence/feature-mapping.json](../SDK/Pienz/evidence/feature-mapping.json)。它将 21 个恢复模块关联到 capability_id、bridge action、UI 入口和下一步缺口；PienZ 内部支撑类不单独注册为用户功能。
