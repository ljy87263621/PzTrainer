# PienZ Beta 后续功能整合路线 Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.
>
> 本文件是后续功能的拆分与验收路线。本次只补充文档；当前未提供上述两项执行技能，不因模板说明创建子代理或新聊天。编码前须完成对应功能的 API／DTO 实施补充，不能把本路线视作已经冻结全部实现细节。

**Goal:** 将首批之外 A5—A7、B1—B5、C1—C7 共 15 项功能纳入 Beta 后续整合路线，逐项交付或得出可复现的保留现有实现结论。

**Architecture:** 在首批基础上按只读信息、原版交互、世界任务和替换验证拆分工作包。复用现有主线程／JNI 与资源生命周期，新增能力显式协商协议，每项保留当前默认路线和独立回退。

**Tech Stack:** 沿用 C++17、MSVC v145、x64 静态 CRT、JDK 25、现有 JNI／JVMTI、内嵌 helper、ImGui 自绘控件及 PowerShell 测试入口。

## Global Constraints

- 用户确认的首批 A1—A4、单机／联机策略和既往裁剪边界保持不变。
- 功能分支从执行时本地 beta 建立，使用 `codex/` 前缀并按工作包独立集成回 beta；不合并 main、不自动 tag／Release。
- 原始样本、反编译输出、恢复源码和既有保护产物保持隔离；开发与测试输出进入独立 artifacts 目录。
- 后续模块不得改变首批任务协议 v1 的固定字段与允许 feature 集合；新增协议通过显式版本与能力协商接入。
- 创建界面就绪不依赖存档玩家实例；只读目录不与世界写任务共用无界阻塞流程。
- 规范来源：[后续功能规格](../PIENZ_BETA_FOLLOWUP_SPEC.md)、[总纲](../../../BETA_MIGRATION.md)、[首批计划](2026-10-18-pienz-beta-migration.md)。所有新增模块／测试路径在本文件中均为拟建。

## 工作包与依赖

| 工作包 | 内容 | 前置依赖 | 独立交付点 |
| --- | --- | --- | --- |
| F0 | 协议能力、会话分类、预算及生命周期契约 | 首批任务协议可测；当前生产基线可编译 | 新旧协议及读／写／创建会话互不破坏 |
| F1 | A6 地图来源、A7 创建一致性、B1a 只读建造目录 | F0；地图／创建／目录分别核对 API | 三项分别提交与验收，不绑成一个大提交 |
| F2 | B1b 预览、B1c 建造、B2 右键、A5 范围清理、B3 路径移动 | 对应范围确定；分别依赖目录、目标或首批任务能力 | 每项独立启用，未纳入的世界能力不进入入口 |
| F3 | B4 钓鱼、B5a 钥匙、B5b 移除 | 首批任务／车辆目标，F0 | 三种任务分别交付，不以一个完成数概括 |
| E | C1—C7 实现替换验证 | 先复现当前具体缺口，再选对应方案 | 每项有迁移或保留旧实现的证据结论 |

F1 中没有共享变更的功能可独立开发，整体顺序仍为先只读、再交互和写任务。F2 的范围确认只针对会扩大既往裁剪的部分，不能阻止 B1a 目录或已有功能右键入口的文档与只读验证。

## 文件责任与回归分组

| 编号 | 生产接入位置与拟建模块 | 拟建测试与分组 |
| --- | --- | --- |
| A5 | 现有 `WorldTools.java`、`ui/world/world_interaction_page.cpp`；拟建 `extensions/world/CorpseCleanupTask.java` | `trainer/tests/CorpseCleanupTaskTest.java`；`Corpses` |
| A6 | 现有 `bridge/world_map_player_bridge.cpp`；拟建 `extensions/map/PlayerObservation.java` | `trainer/tests/PlayerObservationTest.java`；`Map` |
| A7 | 现有 `CharacterCreation.java`、`CreationSkills.java`、`character_creation.lua`、`ui/creation/character_creation_page.cpp` | `trainer/tests/CreationSessionTest.java`；`Creator` |
| B1 | 拟建 `extensions/building/`、`bridge/building_bridge.hpp/.cpp`、`ui/building/`，导航按独立建造分类接入 | `trainer/tests/BuildingCatalogTest.java`、`BuildingTaskTest.java`、`building_preview_test.cpp`；`Building` |
| B2 | 拟建 `extensions/context/ContextMenuRuntime.java`、`bridge/context_menu_bridge.hpp/.cpp`，注册与退出走既有生命周期 | `trainer/tests/ContextMenuTicketTest.java`、`context_menu_bridge_test.cpp`；`Context` |
| B3 | 拟建 `extensions/movement/TileMovementTask.java`、`bridge/tile_movement_bridge.hpp/.cpp`，保留现地图传送 | `trainer/tests/TileMovementTaskTest.java`；`TileMovement` |
| B4 | 拟建 `extensions/fishing/`、`ui/world/fishing_panel.hpp/.cpp`，目标能力仅服务钓鱼 | `trainer/tests/FishingTaskTest.java`；`Fishing` |
| B5 | 拟建 `extensions/vehicle/VehicleKeyTask.java`、`VehicleRemovalTask.java`，复用首批目标桥接及载具页面 | `trainer/tests/VehicleKeyTaskTest.java`、`VehicleRemovalTaskTest.java`；`VehicleKeys`／`VehicleRemoval` |
| C1 | 对照现有 `player/CarryOverrides.java`、`PlayerTransforms.java`；拟建重量策略验证模块，不先替换生产 | `trainer/tests/WeightStrategyTest.java`；`Weight` |
| C2 | 拟建事务验证模块；生产 `item_bridge.cpp`／prepared-item 路径仅作为互斥与兼容性检查对象 | `trainer/tests/ItemTransferTransactionTest.java`；`Transfers` |
| C3 | 现有 `bridge/timed_action_bridge.cpp`；拟建限定 Lua 动作适配模块 | `trainer/tests/InstantActionPolicyTest.java`；`InstantActions` |
| C4 | 现有 `extensions/VehicleTools.java`；拟建 `extensions/vehicle/VehicleRepairTask.java` | `trainer/tests/VehicleRepairTaskTest.java`；`VehicleRepair` |
| C5 | 现有 `bridge/player_condition_bridge.cpp`、`player_effect_bridge.cpp`、`player_resource_bridge.cpp`；按属性建立策略 | `trainer/tests/PlayerNeedsScheduleTest.java`；`Needs` |
| C6 | 现有 `bridge/player_ammo_bridge.cpp`、`player_weapon_reliability_bridge.cpp`；拟建装填动作策略模块 | `trainer/tests/ReloadLifecycleTest.java`；`Ammo` |
| C7 | 现有 `player/PlayerTransforms.java`、`GodModeConnection.java`、`bridge/player_overrides.cpp`、移动桥接 | `trainer/tests/ConnectionTransformCompatibilityTest.java`；`ConnectionState` |

上表 Java 生产模块的共同根为 `trainer/src/java/pztrainer/`，原生生产路径共同根为 `trainer/src/`。测试路径均从仓库根开始；Java/C++ 混合测试文件放在同一 trainer/tests 目录，不因缺少精确实现就先创建空文件。

## Task 1 F0 兼容与执行契约

**Consumes:** 首批 taskId／epoch／revision、当前 helper 类加载器和 UI 可用性。

**Produces:** 版本协商、新旧 feature 能力表、读／写／创建会话的身份规则，以及预算与资源拥有者记录；接口补充保存为 `docs/PIENZ_BETA_FOLLOWUP_PROTOCOL.md`。

- [ ] 列出新增 feature／目录能力与运行模式，不改首批 v1 的含义；定义 capability 缺失、旧 helper 和新 native 混用时的禁用结果。
- [ ] 用协议测试固定版本未知、字段错位、feature 不支持、过期回调、创建无玩家和目录读取期间写任务取消的行为。
- [ ] 具体 JNI 方法、DTO、最大长度和预算数值写入接口补充，测试先失败，再实现匹配的解析／序列化及状态判断。
- [ ] 在首批与后续 Core 套件中验证旧入口可用、创建界面不要求玩家对象、只读扫描不会长期阻塞写任务及取消。
- [ ] 独立提交契约与实现；不为预留未来功能创建空模块或默认开启入口。

## Task 2 F1 信息与目录能力

**Consumes:** F0 会话／能力及当前游戏地图、创建、建造定义 API。

**Produces:** A6、A7、B1a 三份独立快照与功能提交；各自补充具体 token、generation 和失效机制。

- [ ] A6 先测试多来源、超时、ID 复用与重连，创建 PlayerObservation，再接原地图桥接；每个标记可追溯来源与观测时刻。
- [ ] A7 先测试 descriptor／Lua environment／stage 切换、预设与出生技能一次应用，再改现有创建模块；不重写整个创建流程。
- [ ] B1a 先测试重名定义、来源 mod 区别、大目录预算和目录版本更换，再实现目录浏览；本阶段没有放置写操作。
- [ ] 三项分别运行对应套件及原有地图／创建／物品生成回归，记录实际覆盖的单机与联机条件后独立提交。

## Task 3 F2 世界交互能力

**Consumes:** 对应范围决策、F0、B1a；B2 只接已有库存／车辆操作时可在首批稳定后独立进行。

**Produces:** 各功能独立实施补充，包含输入接管、目标身份、原版动作、预算、资源释放与结果判据。

- [ ] 分别确定 A5 扩大清理范围、B1b／B1c 放置／建造、B2 新世界动作、B3 格子目标是否纳入，逐项写入决策记录；保留未纳入项的设计，不开放生产入口。
- [ ] B1b 先测试纹理缓存、上下文重建、占地／朝向及取消，B1c 再测试实际目标一致、服务器拒绝和禁止自动重建。
- [ ] B2 先测试 ticket 单次消费、事件幂等、模组并存及卸载；JNI 回调只分派受控 action。
- [ ] A5 先测试分层／重复 chunk、卸载、预算和部分删除；B3 先测试路径上限、楼梯、输入打断、冲突发送者和未知网络结果。
- [ ] 各模块测试通过后分别加入 UI，保留独立默认关闭与回退路径；不建立一个集中处理全部世界操作的大文件。

## Task 4 F3 钓鱼与车辆任务

**Consumes:** 首批 task／vehicle token、F0，以及当前原版动作条件。

**Produces:** B4、B5a、B5b 三个可单独验证的任务与界面入口。

- [ ] B4 先完成目录和参数合法性测试，再验证动作、回传、拾取、背包满、重复回调和清理，不把生成鱼和完成拾取合成一步。
- [ ] B5a 覆盖目标 ID 复用、钥匙重复、物品 ID／转移及断线；B5b 覆盖工具／乘员／权限、原版动作拒绝和最终车辆状态。
- [ ] 三种任务分别完成单机、联机普通／获准权限及重连持久性，未知结果保留未确认。
- [ ] 每项独立提交和集成；取消测试不依赖逆转已生成物品或已删除车辆来获得通过。

## Task 5 E 替换方案逐项验证

**Consumes:** 对应 C 编号、旧实现的具体问题复现、同一游戏输入基线。

**Produces:** 每项实验报告 `docs/logs/<实际日期>-pienz-cN-evaluation.md`，记录旧／新结果、收益、副作用和选择结论；选择保留旧实现也是有效结论。

- [ ] C1 分开验证人物／目标容器与辅助物品；C2 验证事务去重、互斥、原函数恢复和未知结果；C3 验证动作白名单及权限，不把异常字段值作为默认加速方案。
- [ ] C4 验证电池拆装取消后的物品归属与恢复失败；C5 验证每种需求的独立调度和关闭；C6 验证弹匣／弹膛／换枪的完整生命周期。
- [ ] C7 逐 owner／method／descriptor 比较首次、重复、撤销和混合转换，记录与原恢复代码行为不一致但修复了缺陷的地方。
- [ ] 对每项先记录失败基线，再写针对差异的测试及最小实现；不同时更换多条重叠写路径以免无法归因。
- [ ] 有完整证据后再决定补充、替换或保留；接生产时为该项独立记录默认路线、开关互斥、配置升级及回退。

## Task 6 后续分层回归与 Beta 集成

拟建 `scripts/test-beta-followup.ps1`，分组固定为 `Core`、`Map`、`Creator`、`Building`、`Context`、`Corpses`、`TileMovement`、`Fishing`、`VehicleKeys`、`VehicleRemoval`、`Weight`、`Transfers`、`InstantActions`、`VehicleRepair`、`Needs`、`Ammo`、`ConnectionState`。`All` 运行当前已立项实现的分组，并显式列出未实现／未纳入分组；不能把缺失文件静默当作通过。

- [ ] 入口与各分组实现后，按实际功能执行下列命令并保留真实退出码；本次不创建测试脚本或执行这些未来命令。

```powershell
.\scripts\test-beta-followup.ps1 -Suite Map -GameRoot $env:PZ_GAME_ROOT -JdkRoot $env:PZ_JDK_ROOT
.\scripts\test-beta-followup.ps1 -Suite All -GameRoot $env:PZ_GAME_ROOT -JdkRoot $env:PZ_JDK_ROOT
.\scripts\test-beta-migration.ps1 -Suite All -GameRoot $env:PZ_GAME_ROOT -JdkRoot $env:PZ_JDK_ROOT
.\scripts\test-extensions.ps1
.\scripts\test-prepared-item-routes.ps1
```

- [ ] 每项还要运行受其变更影响的原有专项回归；触及配置运行 `scripts/test-visibility-config.ps1`，触及物理／加载器运行现有车辆与 mapper 检查，触及渲染运行对应模型／投影检查。
- [ ] 使用独立 artifacts 输出构建 DLL／helper，验证资源一致性与现有 Stable／Beta 产物未覆盖；普通开发不启用保护 markers。
- [ ] 实机记录游戏／模组版本、权限、双客户端结果、迟到数据、重连和持久性，不以离线验证代替游戏层级。
- [ ] 将实际通过的独立模块集成回 beta。保护处理、版本号、最终 Portable 包及发布沿用总纲的单独阶段，不由完成某个实验自动触发。

## 追踪状态

| 项目 | 当前状态 |
| --- | --- |
| 15 项功能的行为、接入、验收与回退规格 | 已写入文档 |
| 首批与后续的依赖、协议升级及范围条件 | 已写入文档 |
| F0／各模块的准确游戏 API、DTO 和实现补充 | 随对应立项核对后冻结；当前未宣称已可直接编码 |
| 功能代码、离线测试、游戏内验收、发布 | 本次未执行 |
