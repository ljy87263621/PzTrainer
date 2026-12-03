# PienZ Beta 首批迁移 Implementation Plan

> 2026-10-18 执行路线变更：用户要求保留原实现并优先 Lua，当前首轮按 [Lua 实现记录](../PIENZ_BETA_LUA.md) 开发。下列 Java/JNI 文件责任图与 Task 1—6 保留为后续深度整合方案，不机械勾选为完成；当前测试脚本同名但运行 Lua 模块，不验证尚未实现的 JNI 协议。

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.
>
> 上述为计划模板的执行入口说明；本次只完成文档。当前环境未列出这两项技能，后续执行应先核对可用工作流，不能宣称调用了缺失技能，也不因本计划自动创建子代理或新聊天。

**Goal:** 在 `beta` 分期迁入 A1 液体补充、A2 选车高亮、A3 任务反馈和 A4 容器任务增强，保持现有功能与单机／联机会话边界。

**Architecture:** 复用当前原生桥接和内嵌 Java 主线程执行器，先加入有会话身份的单任务状态及固定字段快照，再按容器、液体、车辆独立接入。PienZ 恢复源码提供行为依据，不作为整个运行时直接链接；原 DLL 完整重建不阻塞此迁移。

**Tech Stack:** C++17、MSVC v145、Windows SDK、x64、静态 CRT `/MT`、JDK 25、游戏现有 JNI／JVMTI、ImGui 自绘 UI、PowerShell 与系统 Python。

## Global Constraints

- `main` is the Stable line. Only promote or commit to `main` when the user explicitly requests a Stable version/promotion.
- `beta` is the default development line. Without an explicit Stable request, put source commits and integration work on `beta`; start temporary `codex/*` branches from `beta` and merge them back into `beta`.
- 首批范围为 A1、A2、A3、A4；单机与联机同时支持，联机按原版权限和服务器结果验收；此前裁剪范围维持原边界。
- UI 改动遵守 `trainer/src/ui/AGENTS.md`；不恢复通用格子交互、动物音效及已排除的模组适配。
- `Ref/PienZ.dll`、原始字节码、反编译输出、已有恢复源码和证据不可作为批量重生成／清理对象。
- 不覆盖已有 Stable/Beta 和处理过的 Trainer DLL，不自动 tag／Release；完整源码重建、汉化独立 PienZ 包不属于本计划。
- 输入依据为 [迁移总纲](../../../BETA_MIGRATION.md) 与 [首批规格](../PIENZ_BETA_BATCH1_SPEC.md)。下述新增路径与 API 是计划项；本次不创建生产代码或测试占位文件。

首批之外的 15 项已分到 [后续整合路线](2026-10-18-pienz-beta-followup.md) 和 [后续规格](../PIENZ_BETA_FOLLOWUP_SPEC.md)，不追加到本计划 Task 1—6 的完成条件。后续模块增加 feature 时必须显式升级／协商协议，不能修改首批 v1 的既有字段含义。

## 开发前的事实与限制

源码基线为 `6651404`，文档准备处于 `beta`。`ExtensionRuntime.command` 当前返回 boolean，待处理槽容量为 1；`extension_bridge.hpp` 尚没有任务 ID 或结构化任务快照。`VehicleTools.target` 在执行时选择当前车／近车。`ContainerOperations` 目前使用文本反馈。新协议及功能模块必须自行测试，不能把这些接口当作已经存在。

恢复进度记录已存在 [RECOVERY_STATUS](../../../../SDK/Pienz/RECOVERY_STATUS.md) 和 [恢复测试入口](../../../../scripts/test-pienz-recovery.ps1)，其中结果只对应恢复组件。不要为了迁移首批而先完成所有原生函数的恢复。

## 文件责任图

| 新增计划路径 | 职责 |
| --- | --- |
| `trainer/src/java/pztrainer/extensions/ExtensionTaskState.java` | 不依赖游戏类的任务状态、计数、终态与快照序列化 |
| `trainer/src/bridge/extension_task_snapshot.hpp`、`.cpp` | 原生快照类型及严格解析；不调用 JNI 或修改游戏 |
| `trainer/src/java/pztrainer/extensions/FluidRefillTools.java` | 持有物流体候选、身份 token、补充及结果观察 |
| `trainer/src/bridge/fluid_refill_bridge.hpp`、`.cpp` | 液体候选快照与 UI 请求的 JNI 转换 |
| `trainer/src/ui/inventory/fluid_refill_panel.hpp`、`.cpp` | 现有物品页内的液体补充卡片 |
| `trainer/src/java/pztrainer/extensions/VehicleSelection.java` | 选中目标身份、代际与执行前解析；不负责屏幕绘制 |
| `trainer/src/features/vehicle/vehicle_picker.hpp`、`.cpp` | 结合现有投影和输入状态选择候选，管理选择模式 |
| `trainer/tests/ExtensionTaskStateTest.java` | 状态机、会话、取消、计数与重复提交策略测试 |
| `trainer/tests/extension_task_snapshot_test.cpp` | 正常与畸形 JNI 数组字段的原生解析测试 |
| `trainer/tests/FluidRefillPolicyTest.java`、`VehicleSelectionTest.java`、`ContainerOperationTaskTest.java` | 各功能纯策略及可控游戏类集成案例 |
| `scripts/test-beta-migration.ps1` | 独立输出、指定测试套件和非零退出码的检查入口 |

现有修改点集中在 `ExtensionRuntime.java`、`ExtensionAccess.java`、`ContainerOperations.java`、`VehicleTools.java`、`InventoryTools.java`、`extension_bridge.*`、`extension_controls.*`、`vehicle_control_page.cpp`、`world_interaction_page.cpp`、`item_generator.cpp`、`overlay_runtime.cpp`、`trainer/pztrainer.vcxproj`。`configuration_store.cpp`、Lua 注册表和其他桥接只在兼容性核验或确有新增公开接口时修改，不为首批顺便重构。

新增 Java 类随现有资源构建脚本的源码扫描进入桥接 JAR；新增原生文件必须显式列入 vcxproj 的 ClCompile／ClInclude；物品页集成只增加 panel 调用，不把液体业务写进已有大文件。

## Task 1 建立隔离基线与 API 适配记录

**Files:** 读取 `AGENTS.md`、`trainer/src/ui/AGENTS.md`、`docs/LOCAL_SDK.md`、`scripts/check-local-sdk.ps1`、`scripts/build-java-bridge.ps1`、`scripts/test-extensions.ps1`；新增本次结果记录 `docs/logs/2026-10-18-beta-migration-baseline.md`。

**Interfaces:** 产出固定的源码提交、游戏 JAR／PZBullet64／JDK 版本及哈希、基线编译结果和失败归属；供后续每个任务引用。不创建新功能 API。

- [ ] 核对工作区差异，保护已有恢复工作；从执行时最新本地 beta 建立或核对 `codex/pienz-beta-batch1`。
- [ ] 设置 SDK 变量并运行只读依赖检查：

```powershell
$env:PZ_GAME_ROOT = 'D:\Apps\Steam\steamapps\common\ProjectZomboid'
$env:PZ_JDK_ROOT = 'D:\Develope\Dev_Env\JDK25'
$env:PZ_MSVC_WRAPPER = 'D:\Develope\Tools\CodexToolchain\codex-msvc.cmd'
.\scripts\check-local-sdk.ps1 -Json
```

- [ ] 在实现分支记录 helper JAR 原哈希，再运行 `.\scripts\build-java-bridge.ps1`。预期退出码 0；若仍出现历史 sendPlayerDamage 签名问题，先记录确切调用、目标方法描述符和最小兼容修复，不伪报迁移引入的回归。
- [ ] 运行 `.\scripts\test-extensions.ps1` 与 `.\scripts\test-prepared-item-routes.ps1`，保存完整退出码和输出。两者会构建／改写 helper，不能在未记录资源状态时运行。
- [ ] 对基线修复单独提交，保持与迁移功能解耦。只有实际修复导致行为变化时增加针对该差异的测试；不为记录文档编写镜像测试。

**检查点:** 后续开发所需的生产 Java 编译和相关回归可运行；仍有失败时明确复现、范围和是否阻止相应任务，不用旧恢复组件的通过结果顶替生产基线。

## Task 2 A3 任务状态与原生协议

**Files:** 新建 `ExtensionTaskState.java`、`extension_task_snapshot.hpp/.cpp`、两项对应测试及 `scripts/test-beta-migration.ps1`；修改 `ExtensionRuntime.java`、`extension_bridge.*`、`extension_controls.*` 和 vcxproj。

**Interfaces:** 消费现有 update／command 和会话身份。产出首批规格定义的 `submitTask(String,String,int,long):long`、`taskSnapshot():String[]`、`cancelTask(long,long):boolean`，以及可供 UI 读取的 C++ 不可变任务快照。原生解析器接受已转换的 `std::vector<std::string>`，不混入 JNI 生命周期。

- [ ] 先写纯状态测试，固定 T01—T06：第二次提交返回 BUSY；epoch 改变后旧任务不能开始；取消已部分执行任务保留计数；无服务端证据不能升级确认等级。
- [ ] 为 17 项协议写正常、短数组、空元素、非法整数、溢出、未知版本／枚举、倒退 revision／epoch 的表驱动测试；失败断言为拒绝解析，而非崩溃或返回默认可执行状态。
- [ ] 使新脚本支持 `-Suite Task`，编译／运行上述两种语言测试，在缺少新状态实现时确认测试失败。
- [ ] 实现主线程状态转换和单槽接收，取消标志独立于普通队列。保留旧 command／snapshot 的签名、目录内容和分隔解析；新接口通过独立 JNI 查询读取。
- [ ] 将结构化任务状态绘制到原反馈区，区分 submitted／observed／server acknowledged，快照过期则置灰。运行 `test-beta-migration.ps1 -Suite Task` 至退出码 0，并执行现有角色创建和开关回归。
- [ ] 提交 `feat: add scoped extension task feedback`，同时更新接口文档、运行结果及实际改动路径。

**检查点:** 任务生命周期可以独立测试；首批以外原接口保持可用。此任务不把所有物品生成器或原生 callback 改造成统一任务框架。

## Task 3 A4 容器任务闭环

**Files:** 修改 `ContainerOperations.java`、`WorldTools.java`、`ExtensionRuntime.java`、`world_interaction_page.cpp`；新增 `ContainerOperationTaskTest.java`，扩展测试脚本 `-Suite Containers`。

**Interfaces:** 消费 Task 2 的 ID、epoch、终态和取消；产出按扫描／提交／观察分类的容器任务，不新增世界操作种类。

- [ ] 先写 C01—C04 和 T04 的测试数据：物品数量 0、1、128、129，重复容器，无房间重刷，对象更换，离开楼层及半途取消。注入时钟验证 100 ms／4 个推进单元／128 件上界。
- [ ] 运行 `test-beta-migration.ps1 -Suite Containers`，确认当前文本反馈和同步执行不足以满足新断言。
- [ ] 把单机清空／重刷改为有预算的任务推进；联机保留原包类型、顺序及预算。按身份去重，所有写前重查对象归属；不扩大半径或楼层。
- [ ] 实现可观察／未确认终态与部分结果，重刷合法空结果不能当作失败。取消队列时保留任务终态计数；失败写不自动重发。
- [ ] 运行该套件及现有世界／权限回归，离线 UI 检查取消、跳过和未确认文案。提交 `feat: track container operation progress and cancellation`。

**检查点:** 同层 1—15 格范围保持，单机／联机均可取消，计数准确且无已提交即成功的误报。

## Task 4 A1 液体候选与补充

**Files:** 新增 `FluidRefillTools.java`、`fluid_refill_bridge.hpp/.cpp`、`ui/inventory/fluid_refill_panel.hpp/.cpp`、`FluidRefillPolicyTest.java`；修改 `InventoryTools.java`、`ExtensionRuntime.java`、`ExtensionAccess.java`、`item_generator.cpp`、vcxproj；测试脚本增加 `-Suite Fluids`。

**Interfaces:** 消费 Task 2 任务和主线程会话。候选由独立液体桥接读取，token 绑定 epoch／物品身份／库存归属；提交仅接受当前候选 token 和原版已列出的流体 ID。具体候选 DTO／JNI 方法在本任务开始时写入该功能接口补充，且候选读取与提交必须共享同一套身份检查。

- [ ] 先核对当前游戏流体注册和同步 API，使用恢复 `InventoryFeatures` 的对应方法逐项比对；记录准确描述符和不适用的恢复路径，禁止凭常量字符串假定兼容。
- [ ] 写 F01—F04、T02、T04 的测试：持有树与子背包去重、满容器、混合液体不兼容、物品被替换／丢弃、候选过期、部分完成后取消；运行 `-Suite Fluids` 确认缺失新行为时失败。
- [ ] 实现只读候选快照和主线程逐件补充。使用原版允许的流体和同步路径，保留原桶补水语义；未确认结果不转换成服务器成功。
- [ ] 在物品页接入卡片，搜索、选择、容量与禁用原因复用自绘控件；候选与选择不写配置。列出无法处理的物品类型并提供原因，不自动清空或替换容器。
- [ ] 运行 `-Suite Fluids`、任务套件和 prepared-item 回归，通过后提交 `feat: add owned fluid container refill`。

**检查点:** 单机与联机均有合法入口和拒绝路径，接口适配结果可追溯，现有特殊物品生成路线不被改写。

## Task 5 A2 目标车辆与高亮

**Files:** 新增 `VehicleSelection.java`、`vehicle_picker.hpp/.cpp`、`VehicleSelectionTest.java`；修改 `VehicleTools.java`、`ExtensionRuntime.java`、`extension_bridge.*`、`vehicle_control_page.cpp`、`overlay_runtime.cpp`、vcxproj；测试脚本增加 `-Suite Vehicle`。

**Interfaces:** 消费当前帧投影、输入占用、车辆快照及 Task 2 会话；产出当前会话不透明目标 token 和候选／选中高亮。VehicleTools 的新目标解析路径接收选中 token，旧自动模式继续调用现有 target 逻辑。

- [ ] 先写 V01—V04：自动与手动模式、ID 复用、卸载／重载、距离和楼层、UI 输入占用、取消、与已有 ESP 并存。使用两个对象复用同一 vehicle ID 验证 token 不只校验数字 ID。
- [ ] 定义并记录目标 token 与读取／选择 JNI 契约，补入首批规格；在协议测试中覆盖非法／过期 token，运行 `-Suite Vehicle` 确认未实现时失败。
- [ ] 实现同层 20 格内指向选择与稳定排序，命中不可靠时明确禁用。手动目标失效返回目标已失效，不退回近车猜测。
- [ ] 维护命令写前按 token 重查身份及原有驾驶／权限条件。高亮独立持有和释放，不重置现有 ESP；输入占用时不截取点击。
- [ ] 分别完成原生视角与 Viewpoint 的离线绘制／命中检查，再运行车辆物理与 mapper 回归。提交 `feat: add explicit vehicle selection and highlight`。

**检查点:** 手动目标确实传递到执行层，选择取消／卸载和换会话后没有残留，高亮不改变现有车辆物理逻辑。

## Task 6 集成验收与 Beta 构建准备

**Files:** 更新首批规格、迁移总纲和本计划实际检查项，创建 `docs/logs/2026-10-18-beta-migration-validation.md`；按实际日期为后续运行另建日志，禁止把不同日期结果混写为同一次运行。

**Interfaces:** 消费四项功能及测试结果；产出功能状态、依赖／资源哈希、游戏内验收矩阵与剩余问题。此任务不自动发布版本。

- [ ] 新脚本支持 `-Suite All`，每次写入独立 artifacts 目录，返回真实子步骤退出码；记录测试名称、运行范围和失败信息。执行命令约定：

```powershell
.\scripts\test-beta-migration.ps1 -Suite All -GameRoot $env:PZ_GAME_ROOT -JdkRoot $env:PZ_JDK_ROOT
.\scripts\test-extensions.ps1
.\scripts\test-prepared-item-routes.ps1
.\scripts\test-visibility-config.ps1
```

- [ ] 以上命令预期为退出码 0；新脚本在实现前不存在，本次不运行。失败应按状态模型、协议、Java API、JNI、UI／渲染分别记录，不通过跳过套件隐藏失败。
- [ ] 以独立目录构建开发 Trainer，保留原有产物：

```powershell
$migrationRun = [Guid]::NewGuid().ToString('N')
$migrationOutput = Join-Path $PWD "artifacts\beta-migration\$migrationRun"
$migrationDllDir = Join-Path $migrationOutput 'trainer'
$migrationObjDir = Join-Path $migrationOutput 'obj'
& $env:PZ_MSVC_WRAPPER msbuild trainer\pztrainer.vcxproj /m /p:Configuration=Release /p:Platform=x64 /p:EnableVmProtectMarkers=false "/p:OutDir=$migrationDllDir\" "/p:IntDir=$migrationObjDir\"
```

- [ ] 确认构建退出码 0、目标 DLL 位于独立目录、生产资源 JAR 与源码一致；不以源目录中已有同名 DLL 作为新构建结果。
- [ ] 人工执行首批规格的单机与双客户端矩阵，分别记录普通权限／获准权限、远端观察、重连持久性与服务器拒绝；未运行项保持未完成。
- [ ] 检查旧配置不重放任务，原创建／prepared-item／ESP／车辆物理无回归；最终检查差异与新增文件只包含本批范围。
- [ ] 将通过评审的任务集成回 beta，停止于 Beta 构建准备。保护处理、Launcher 嵌入、最终包与 Release 按另一次明确请求执行。

**检查点:** 有分层测试与实机记录才标记该层完成。文档、代码或打包准备通过不替代游戏内验收。

## 文档自审结果

- [x] 首批四项、单机／联机策略和裁剪边界已写入总纲与规格。
- [x] 迁移路线、技术栈、代码责任、依赖与测试矩阵已明确。
- [x] 已区分已有生产接口、拟新增协议和按功能细化的候选／token 接口。
- [x] 已将完整 PienZ DLL 恢复与本项目功能迁移分开管理，保留原证据和未跟踪工作。
- [x] 已定义 Stable／Beta 分支、保护产物、配置、回退和发布边界。
- [ ] Task 1—6 的开发、测试与游戏内验收实际执行。

本计划是首批迁移的工程拆解。Task 4／5 在核对当前游戏 API 后各自形成具体 JNI DTO 和实现补充，再进入对应代码改动；没有把尚未定义的候选接口伪装为已冻结、可直接照抄的实现代码。
