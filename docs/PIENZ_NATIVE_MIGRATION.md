# PienZ 原生增量整合

> 本文记录旧版实现。42.23.0 的可用功能、权限和移除项见[功能 Index](FEATURE_INDEX_42_23.md)。

本页记录 `SDK/Pienz` 中 PienZ DLL 的反编译／恢复证据如何进入 PzTrainer。PienZ 原 DLL 不作为本项目的链接输入，也不由本项目重新打包；本项目只使用恢复出的 Java 行为、JNI 类型和原生字符串作为对照，按当前 Project Zomboid SDK 重新实现。

## 当前首个原生增量

恢复出的 65 个 Java 类现在会先随当前游戏 JAR 全量编译校验；生产桥接 JAR 打包全部 21 个恢复模块、65 个恢复类。模块允许调用游戏已有 Lua/Java 链路，但本项目不新增独立 PienZ Lua 脚本或 Lua 加载入口。这里的 21 个模块是恢复代码的包分类，不等于 21 个必须独立迁移的用户功能；迁移范围按能力缺口、现有等价实现和必要内部依赖判断，详见 [PienZ 迁移范围校正](PIENZ_MIGRATION_SCOPE.md)。每个实际能力仍需按调用线程、会话和服务器权限逐项验收。当前已经迁移到生产桥接的首批链路包括 `corpse_removal/CorpseRemoval.java`、`zombie_useless/ZombieUseless.java` 和 `teleport/TileTeleport.java`。尸体清理由 C++ `ExtensionBridge` 通过现有主线程队列调用；僵尸状态和格子传送由 `pztrainer.extensions.PienzRuntime` 调度。算法保留了恢复证据中的关键行为：

- 只遍历当前 `IsoCell` 已加载、未忽略的 `IsoChunkMap` 和 `IsoChunk`，不主动加载新区块。
- 处理所有已加载楼层，不再限制为角色当前楼层和半径。
- 用对象身份去重僵尸尸体；删除前重新确认 world square、static-moving 对象列表和 corpse square 仍一致。
- 返回候选数、删除数、跳过数和最终状态；联机时不把本地删除当作服务器确认。
- PienZ Tab 和 C++ 队列入口都受安全模式限制，Java 执行层收到安全模式状态后再次拒绝。
- 僵尸状态链路只处理本机拥有的联机僵尸，并使用 `ZombieSimulationReliable` 回包；格子传送只使用已加载格子，持续检查动作、位置、状态和服务器反馈。

入口位于主菜单 **工具 → PienZ**。该页面不新增或加载 PienZ Lua 脚本；它展示每个恢复模块的当前状态、证据路径、是否已有项目实现，以及当前首个可执行原生功能的限制提示。

PienZ Tab 的信息架构、动作卡字段、联机状态提示和后续接入顺序见 [`docs/PIENZ_UI_DESIGN.md`](PIENZ_UI_DESIGN.md)。

## 模块审计

| 恢复模块 | 当前项目状态 | 单机 | 联机 | 安全模式 | 下一步 |
| --- | --- | --- | --- | --- | --- |
| `catalog_capture` | 已接入 CatalogCaptureJob、建造目录行选择、游戏纹理缩略图、BuildGhost 只读预览和 BuildAction 排队/发送；占地、方向和最终回包仍需实机核对 | 联机角色前置；动作需用户确认 | 服务器模组、放置规则和回包优先 | 开启时禁用并停止预览/动作 | 验证目录行、缩略图、Ghost 和 BuildAction 结果 |
| `connection_state_hooks` | 穿墙和连接状态已有独立实现；PienZ NoClipController 已接入 PienZ Tab | 已覆盖 | 受服务器状态约束 | 开启时禁用 | 对照恢复/清理路径 |
| `container_jobs` | 已接入 PienZ ContainerJobs 分批任务，支持仅清空/清空并重刷 | 仅证据 | 服务器容器包和限流结果优先 | 开启时禁用 | 增加容器级结果表 |
| `context_menu` | 项目动作表已接入，覆盖世界/背包扫描、车辆任务、目录、液体、穿戴衣物、无限弹药、即时物品事务和需求调度 | 内嵌 Java/Lua 事件适配器 | 右键菜单 | 按动作 | 复用现有命令入口；原始 native 动作表待 JNI 对照验收 |
| `corpse_removal` | 已增加已加载区块跨层清理；原范围清理仍保留 | 通过 | 本地提交，服务器结果待确认 | 开启时禁用 | 增加分层统计 |
| `creator` | 角色创建已有实现 | 通过 | 世界参数由服务器控制 | 按动作 | 对象切换一致性 |
| `instant_transfers` | 即时物品转移、车辆钥匙事务、钓鱼任务和 Fishing.fishes 鱼种目录已分项接入；负重继续复用项目现有实现 | 分项 | 分项受同步约束 | 按动作 | 完善服务器回包回读 |
| `inventory_features` | 弹药、装填、衣物和通用液体均有生产路径；无限弹药直接装填链已接入 PienZ Tab | 分项 | 分项受权限约束 | 写入开启时禁用 | 增加弹药/视觉最终回包统计 |
| `item_spawn` | 已接入 PienZ ItemSpawnTask；复用 ISTakeBricks 动作入口 | 仅证据 | 服务器动作结果优先 | 开启时禁用 | 增加物品存在性与动作完成回读 |
| `map_reveal` | 已有地图揭示桥接 | 通过 | 服务器地图状态可能覆盖 | 受限 | 与地图来源分离 |
| `object_picker` | PienZ Tab 已支持车辆目标身份锁定、当前格子成员扫描/类型分类，以及当前鼠标屏幕命中和轮廓高亮 | 只读扫描可用 | 受当前渲染区块与服务器目标有效性约束 | 扫描不涉及写入；后续目标动作按安全模式限制 | 实机核验命中与高亮恢复 |
| `player_info` | 已接入 PienZ PlayerInfo 只读快照和 PlayerPositionHooks/JVMTI 位置记录；地图/无线电位置、角色/阵营和隐身元数据均以客户端已收到的数据为准 | 只读 | 服务器下发范围优先 | 不涉及写入 | 继续补位置来源/时效显示 |
| `player_needs` | 已接入 PienZ 需求调度器，复用游戏现有 Lua/Java 动作入口 | 仅证据 | 需要联机角色和服务器同步 | 开启时禁用 | 增加动作细分反馈 |
| `teleport` | 地图坐标传送已有；PienZ 格子路由和 RouteWorkspace 已原生迁移 | 现有地图传送可用；PienZ 路由需要联机 | 服务器速度/碰撞校验 | 开启时禁用 | 增加路线反馈统计 |
| `vehicle_outline` | 项目有独立轮廓实现 | 通过 | 客户端视觉 | 不涉及写入 | 继续独立维护 |
| `vehicle_repair` | PienZ 维修状态机、移除任务和 ResolvableItemFinder 已接入；最终回包仍需实机验收 | 仅证据 | 需要联机角色和服务器事务 | 开启时禁用 | 增加部件级回包统计 |
| `world_map_geometry` | 项目地图投影已有独立实现 | 通过 | 依服务器可见性 | 低风险 | 来源/遮挡增强 |
| `zombie_useless` | PienZ 状态表、停用 AI、即时击杀与可靠恢复已原生接入 | 现有本地路径可用；PienZ 状态表需要联机 | 仅本机拥有对象，服务器回包优先 | 开启时禁用 | 增加断线恢复统计 |

`A1—A4` 的历史实现仍在 Lua 扩展中；本项目不新增独立 PienZ Lua 脚本或加载器，但迁移时允许复用游戏已有 Lua/Java 入口。它们在 PienZ Tab 中仍按实际可执行链路标记，避免把脚本版本误报成 SDK 原生完成。

## 完整恢复模块清单

PienZ 的功能范围不止上述首批候选。当前 SDK 恢复证据包含 **21 个 Java 模块、65 个 Java 类、232 个具名 JNI 槽位和 2317 个原生函数候选**。其中原生函数候选包含库代码和运行时基础设施，不能直接按函数数量等同于可用功能，但必须纳入审计范围：

| 模块 | 恢复出的职责 |
| --- | --- |
| `catalog_capture` | 建造目录、来源模组、缩略图、Ghost 预览、占地、放置规则、动作排队、发送与确认 |
| `connection_state_hooks` | 连接标志、Godmode/ExtraInfo/NetworkState 协调、NoClip 请求和恢复 |
| `container_jobs` | 容器扫描、分批清空、重刷、限流、状态和取消 |
| `context_menu` | 世界与背包右键菜单、动作可用性、nativeBegin/nativeInvoke/native 回调 |
| `corpse_removal` | 已加载区块跨层尸体扫描、身份去重、二次验证和删除 |
| `creator` | 出生、职业、特质、技能、外观、预设和创建对象转运 |
| `entity_snapshot` | 实体帧、网格、动画和实体快照读取 |
| `equipped_clothes` | 穿戴衣物、视觉状态和同步维护；PienZ Tab 已提供联机修复开关 |
| `instant_actions` | 定时动作构造、动作队列拦截和取消 |
| `instant_transfers` | 人物/容器负重、即时事务、钓鱼、车辆钥匙、物品转移 |
| `inventory_features` | 通用液体、弹药、装填、装备同步和无限弹药路径 |
| `item_spawn` | 物品生成任务、主线程执行、取消和会话失效 |
| `map_reveal` | WorldMapVisited 区域揭示 |
| `object_picker` | 世界对象成员缓存、屏幕选择、轮廓/颜色恢复 |
| `player_info` | 玩家信息、无线电位置、地图位置记录和连接状态钩子 |
| `player_needs` | 饥渴、压力、无聊、清洁需求调度和动作追踪 |
| `teleport` | 已加载格子选择、寻路工作区、分段移动和回包反馈 |
| `vehicle_outline` | 车辆模型轮廓遮罩与渲染状态恢复 |
| `vehicle_repair` | 车辆维修状态机、部件计划、物品解析、电池拆装、车辆移除 |
| `world_map_geometry` | 地图几何、遮挡、玩家可见性和投影 |
| `zombie_useless` | 僵尸状态表、不攻击/停用 AI、可靠同步和恢复 |

此外，原生恢复证据还单独包含 JVM/JNI/JVMTI 生命周期、线程附加、SwapBuffers/OpenGL 挂钩、DirectWrite 字体、全亮和车辆物理等运行时能力。PienZ Tab 现在会把这些基础设施与 Java 模块一起列出，区分“项目已有实现”“已原生迁移”“待原生迁移”和“仅恢复证据”。

## 验证

```powershell
$env:PZ_GAME_ROOT = 'D:\Apps\Steam\steamapps\common\ProjectZomboid'
$env:PZ_JDK_ROOT = 'D:\Develope\Dev_Env\JDK25'
.\scripts\test-pienz-native.ps1 -GameRoot $env:PZ_GAME_ROOT -JdkRoot $env:PZ_JDK_ROOT
```

当前验证包括恢复 Java 全量编译、Java bridge 重建、65 个恢复类逐项打包检查、ExtensionAccess 合约、尸体清理接口合约、PienZ 运行时适配器契约和 x64 Release DLL 构建。真实游戏内的跨层对象删除、僵尸可靠包、格子路线、联机服务器最终同步和断线恢复仍需实机验收。

`PienzProtocolContractTest` 额外固定了 BuildAction、FishingTask、VehicleKeySpawn、VehicleRepair、ContainerJobs 和 ItemSpawnTask 的状态常量及关键方法签名；它验证协议表面没有因 SDK 更新而漂移，但不替代真实服务器回包。
