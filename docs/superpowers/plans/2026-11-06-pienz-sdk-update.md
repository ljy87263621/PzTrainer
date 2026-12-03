# PienZ SDK 评估与更新计划

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** 将仓库的完整 SDK 体系整理为统一基线：外部 Project Zomboid 原版 JAR/运行库、仓库内 JNI/JVMTI 头文件、PienZ 恢复证据和项目适配层，并为 42.21.x 更新提供可审计路线。

**Architecture:** 外部 Project Zomboid JAR/PZBullet64.dll 是版本化输入，不复制进仓库；`trainer/third_party/openjdk/include` 是仓库内 JNI/JVMTI 编译头；PienZ DLL/class/反编译/伪代码保持为不可变参考层；恢复 Java、JNI ABI 和项目 bridge 作为派生层。更新先生成版本清单和 ABI 差异，再按用户能力接入生产桥接，禁止把反编译 C 伪代码直接链接。

**Tech Stack:** Project Zomboid 42.21.x、JDK 25、系统 Python、PowerShell、CFR 0.152、Vineflower 1.12.0、Ghidra 12.1.2、C++/JNI/JVMTI/Java bridge。

## Global Constraints

- `Ref/PienZ.dll` 只作为恢复证据，不加载、注入、链接或随发行包分发。
- `native/part_*.c` 不是可直接构建的 C/C++ 源码。
- 当前基线为 Project Zomboid 42.21 RC3；更新必须记录游戏 JAR SHA-256、输入 DLL SHA-256 和工具版本。
- 继续使用项目自己的 JVM、OpenGL、JNI/JVMTI 和安全模式生命周期。
- 内部支撑类不单独注册为用户功能。
- 默认进入 `beta`，不创建 Stable tag 或 GitHub Release。


## 完整 SDK 体系评估

“SDK”不只指 `SDK/Pienz`，当前实际由四部分组成：

| 子集 | 路径/来源 | 当前状态 | 更新责任 |
|---|---|---|---|
| 原版游戏 SDK | 外部 `PZ_GAME_ROOT\projectzomboid.jar`、`PZBullet64.dll` | 当前锁定 42.21 RC3、revision `4a0e9546ec`、JAR SHA-256 `E1A69EB743EDE60B213A0FE7F8B83D4FCAB773036D256CC4543A336F3B058A33` | 只记录哈希和版本，不提交游戏文件；更新时生成 API/签名差异 |
| JVM 编译 SDK | `trainer/third_party/openjdk/include/jni.h`、`jvmti.h`、`jni_md.h` | 已随仓库提供，服务 C++ JNI/JVMTI 编译 | 随 JDK 25 兼容性维护，检查头文件与实际 JDK |
| PienZ 恢复 SDK | `SDK/Pienz/`、`Ref/PienZ.dll` | 21 模块/65 类/232 JNI 槽位/2317 原生候选；证据和恢复层混合 | 以输入 DLL 哈希和工具版本复现，禁止直接链接原 DLL |
| 项目适配 SDK | `trainer/src/java`、`trainer/src/bridge`、`scripts/build-java-bridge.ps1` | 已将原版 API 与 PienZ 恢复能力适配到生产 bridge | 按游戏版本更新 JNI 绑定、JVMTI 变换、权限和 action registry |

当前缺少的是一个统一的“原版 API 基线”。现有 `docs/LOCAL_SDK.md` 记录外部依赖，但没有保存类/方法/字段/descriptor 快照；因此游戏更新时只能在编译失败后被动发现 API 漂移。更新计划必须先建立原版 API manifest，再把 PienZ 恢复 ABI 和项目 bridge 映射到同一版本键。`n## 现状评估

当前 `SDK/Pienz` 约 356 个文件：

| 层 | 现状 | 判断 |
|---|---|---|
| 原始输入 | `Ref/PienZ.dll`，SHA-256 为 `df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f` | 来源已锁定，更新时需重新生成清单 |
| Java 字节码 | 65 个 class 切片和 `evidence/embedded-classes.jar` | 最强 Java ABI 参考 |
| Java 反编译 | CFR 65 类、Vineflower 65 类 | 只能交叉参考，存在类型/控制流推断差异 |
| 恢复 Java | `recovered-java/` 65 类 | 可按当前游戏 JAR 编译，不等价于完整 DLL |
| 原生证据 | 24 个 C 分卷、2317 个函数候选 | 只能作字符串/调用/类型线索 |
| 类型恢复 | 17 个关键函数报告 | 仅覆盖 JVM/JNI 基础和少量类型 |
| 索引工具 | classes/functions/calls/string-xrefs/bytecode 等 | 信息完整但缺统一 beta 能力状态表 |
| 复现工具 | `recover.ps1`、`recover_native_types.ps1`、Python 工具 | 可复现，但默认覆盖结果且缺版本化输出 |

索引包含 21 个 Java 模块、65 个 Java 类、232 个具名 JNI 槽位和 2317 个原生函数候选。当前生产 bridge 已覆盖建造目录/预览/动作、容器、上下文菜单、尸体清理、实体快照、衣物、即时动作/转移、物品生成、对象拾取、玩家信息、需求、传送、车辆钥匙/维修/移除、钓鱼、地图几何、僵尸、液体和无限弹药。角色创建、地图揭示、车辆轮廓、全亮和车辆物理已有等价实现，不应重复复制 PienZ 类。

主要问题：

1. 原始证据、反编译输出、恢复源码和项目派生 JAR 混在一棵树里。
2. README、RECOVERY_STATUS 和迁移文档重复维护版本/数量，缺机器可读单一基线。
3. 恢复脚本默认覆盖输出，未强制记录输入 DLL、游戏 JAR 和工具版本。
4. SDK INDEX、`pienz_feature_registry.cpp`、`ExtensionAccess.ACTIONS` 和 UI 没有共享能力 ID。
5. ABI 编译、bridge 接入、UI 注册和服务器行为确认容易被混为一谈。
6. CFR/Vineflower/恢复源码缺自动差异报告。
7. SDK 恢复、bridge 合同和实机/服务器验收边界分散。

## 更新计划

### Task 1: 建立统一 SDK 基线清单

**Files:** Create `SDK/sdk-baseline.json`, `SDK/game-api-manifest.json`, `SDK/Pienz/evidence/sdk-baseline.json`; modify `docs/LOCAL_SDK.md`, `SDK/Pienz/README.md`, `SDK/Pienz/RECOVERY_STATUS.md`, `docs/PIENZ_NATIVE_MIGRATION.md`.

- [ ] 生成总基线字段：`schema_version`, `game_version`, `game_revision`, `game_jar_sha256`, `game_native_hashes`, `jdk_version`, `jni_header_hashes`, `pienz_input_dll_sha256`, `tool_versions`, `subsets`；为原版 JAR 生成 class/method/field/descriptor manifest；PienZ 子基线保留模块、类、JNI 槽位和原生候选数量。
- [ ] README 增加“证据层/派生层/生产适配层”定义。
- [ ] RECOVERY_STATUS 顶部引用当前基线并标记历史快照。
- [ ] 迁移文档只引用基线 JSON 数量。

**Acceptance:** JSON 能独立说明来源/版本/工具/数量；文档数字一致；输入 DLL、游戏 JAR、PZBullet64.dll 或 JNI/JVMTI 头文件哈希不符时停止，并将差异分为“版本更新”与“证据损坏”。

### Task 2: 固化原版游戏 SDK 快照

**Files:** Create `SDK/tools/snapshot_game_api.py`, `SDK/tests/test_game_api_manifest.py`; modify `docs/LOCAL_SDK.md`, `scripts/check-local-sdk.ps1`, `scripts/build-java-bridge.ps1`.

- [ ] 从外部 `projectzomboid.jar` 提取稳定 class/method/field/descriptor，写入 `SDK/game-api-manifest.json`，不复制 JAR；`PZBullet64.dll` 只记录哈希、PE 架构和导入/导出摘要。
- [ ] 输出 `manifest.sha256`、工具版本和完整命令行。
- [ ] 输入哈希、class 数量、javap 或 Ghidra 报告缺失时返回非零。
- [ ] PienZ 生成另行增加 `-OutputRoot`，写入 `artifacts/pienz-recovery/<input-hash>/`，仅显式 `-Promote`/`--promote` 才能更新 `recovered-java`，并记录来源目录。

**Acceptance:** 普通复现不覆盖已提交证据；重复输入可比较 manifest；输入/工具变化可见。

### Task 3: 分离 PienZ 证据层、恢复层和项目适配层

**Files:** Create `SDK/Pienz/README_LAYOUT.md`, `SDK/Pienz/evidence/feature-mapping.json`; modify `SDK/Pienz/.gitignore`, `SDK/Pienz/tools/recover.ps1`, `SDK/Pienz/tools/recover_native_types.ps1`, `SDK/Pienz/tools/build_recovered_java.py`, `trainer/src/bridge/pienz_feature_registry.cpp/.hpp`, `trainer/src/java/pztrainer/extensions/ExtensionAccess.java`, `docs/PIENZ_MIGRATION_SCOPE.md`.

- [ ] 21 个模块全部记录 `module`, `class_names`, `capability_id`, `bridge_action_keys`, `ui_entry_points`, `status`, `single_player`, `multiplayer`, `safe_mode`, `evidence_paths`, `next_action`。
- [ ] 使用状态：`evidence_only`, `compiled_recovery`, `bridge_integrated`, `ui_integrated`, `needs_runtime_validation`, `equivalent_existing`, `internal_support`。
- [ ] action、UI 和 registry 使用同一 capability ID。
- [ ] RouteWorkspace、ResolvableItemFinder、ExactActionTracker 等只挂在所属能力下。
- [ ] 自动生成缺口报告。

**Acceptance:** 21 模块无遗漏；每个 action 可反向找到能力；内部支撑类不被误报为用户功能。

### Task 4: 固化 PienZ Java ABI/反编译差异流程

**Files:** Create `SDK/Pienz/tools/compare_java_outputs.py`, `SDK/Pienz/tests/test_java_output_diff.py`; modify `tools/build_recovered_java.py`, `tests/RecoveredJavaTest.java`.

- [ ] 比较 Vineflower、CFR、recovered-java 和 `java-bytecode.txt` 的稳定成员。
- [ ] 对齐 65 类的方法/字段 descriptor、访问标志和 native 方法。
- [ ] 输出 `class`, `methods_missing`, `methods_added`, `native_methods`, `descriptor_mismatches`, `source_only_differences`, `severity`。
- [ ] ABI 差异为 error；变量名/格式/注释差异为 warning。

**Acceptance:** 65 类全部比较；真实 ABI 差异阻止“恢复完成”；反编译格式差异不误报。

### Task 5: 建立原版 SDK 到 bridge 的版本门控

**Files:** modify `docs/PIENZ_MIGRATION_SCOPE.md`, `docs/PIENZ_UI_DESIGN.md`, `docs/FEATURE_AUDIT_42_21.md`; later target `trainer/src/java/pztrainer/extensions/PienzRuntime.java`, `trainer/src/bridge/extension_bridge.cpp`, `trainer/src/ui/pienz_page.cpp` and contract tests.

- [ ] 在编译/启动前比较 `game-api-manifest.json` 的游戏版本键；绑定缺失时输出具体 class/method/descriptor 差异并阻止误用。
- [ ] P0：玩家信息位置来源/时效、建造最终确认、车辆维修部件级状态、钥匙事务回读、容器分批结果表。
- [ ] P1：物品生成存在性回读、钓鱼回包明细、需求动作细分、传送路线反馈、对象高亮恢复状态。
- [ ] P2：上下文菜单 JNI ABI 对照、角色创建切换一致性、人物/容器负重独立回读。
- [ ] 每项拆成静态证据、编译恢复、bridge、UI、单机、联机状态。
- [ ] P0/P1 各增加合同测试或离线状态机测试，再安排真实游戏/服务器验收。

**Acceptance:** 文档区分已接入和最终确认；P0/P1 每项有 action key、状态结构和验证入口；服务端拒绝不会被误判为 ABI 缺失。

### Task 6: 按能力缺口更新 PienZ bridge

**Files:** modify `docs/PIENZ_MIGRATION_SCOPE.md`, `docs/PIENZ_UI_DESIGN.md`, `docs/FEATURE_AUDIT_42_21.md`; later target `trainer/src/java/pztrainer/extensions/PienzRuntime.java`, `trainer/src/bridge/extension_bridge.cpp`, `trainer/src/ui/pienz_page.cpp` and contract tests.

- [ ] 写清 Windows 工具路径、参数覆盖和系统 Python/JDK 25 要求。
- [ ] 区分静态解析、Java 编译、读取游戏 JAR 和真实游戏验收。
- [ ] 明确禁止加载原始 DLL、把 native 伪代码当生产输入或把恢复 JAR 当独立 PienZ DLL。
- [ ] 写明 beta 分支、无 Stable tag/Release 的维护流程。
- [ ] 增加输入哈希变化、工具缺失、Ghidra 假成功、JDK 不符和输出占用的故障处理。

**Acceptance:** 新开发者可完成静态恢复和 ABI 检查；失败可定位；不会生成可被 Launcher 分发的 PienZ DLL。

### Task 7: 更新统一 SDK 复现和维护文档

**Files:** Create `SDK/Pienz/evidence/REPRODUCTION.md`; modify `SDK/Pienz/README.md`, `SDK/Pienz/tools/recover.ps1`, `SDK/Pienz/tools/recover_native_types.ps1`, `docs/LOCAL_SDK.md`.

- [ ] 区分外部原版 JAR/PZBullet64.dll、仓库 JNI/JVMTI 头、PienZ 证据和项目 bridge 的复现路径。
- [ ] 写清系统 Python/JDK 25、Ghidra/CFR/Vineflower 路径及参数覆盖。
- [ ] 明确禁止加载原始 DLL、把伪代码当生产输入或把恢复 JAR 当独立 PienZ DLL。
- [ ] 记录 beta 分支维护流程和输入哈希变化/工具缺失/JDK 不符/Ghidra 假成功的故障处理。

**Acceptance:** 新开发者可分别完成原版 API 快照、PienZ 静态恢复和 bridge ABI 检查；不会生成可被 Launcher 分发的 PienZ DLL。

## 推荐顺序

1. Task 1 基线清单。
2. Task 2 生成隔离和输入校验。
3. Task 3 模块到能力/action/UI 映射。
4. Task 4 Java ABI 与反编译差异。
5. Task 5 P0/P1/P2 bridge 缺口。
6. Task 6 复现和维护文档。

Task 1–4 可独立审阅；Task 5 应按 P0/P1/P2 拆为多个实现计划；Task 6 在工具接口稳定后完成。

## 自审结论

- 21 个模块全部纳入，没有把内部支撑类误列为用户功能。
- 计划区分原始证据、恢复源码、生产 bridge、UI 和实机验证。
- 字段、状态枚举、脚本接口和验收标准均已具体化，无 TBD/TODO 占位。
- 不会把原始 PienZ DLL 纳入生产构建或发行包。







