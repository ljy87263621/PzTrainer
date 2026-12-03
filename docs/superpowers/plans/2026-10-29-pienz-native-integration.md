# PienZ 原生增量整合 Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** 将 PienZ DLL 的恢复证据转化为本项目可审计的原生 C++/JNI/Java 增量能力，并增加独立的 PienZ 页面承载项目当前没有的功能。

**Architecture:** `SDK/Pienz` 继续作为恢复证据和 API 对照层，不把不完整的原 DLL 或反编译伪代码直接链接进生产构建。新增独立的 PienZ 原生注册表和 UI 页面；首个实际迁移项复用 PienZ `CorpseRemoval` 的“扫描所有已加载区块、跨层、身份去重、二次校验”路线，通过现有 ExtensionRuntime 的 JNI 主线程队列执行。高风险写操作由安全模式在 UI、C++ 队列入口和 Java 执行层共同限制。

**Tech Stack:** C++20, Dear ImGui, JNI, Java 25 against Project Zomboid 42.21 RC 3, MSBuild x64 Release, existing ExtensionRuntime/main-thread queue.

## Global Constraints

- 不更新或重建 PienZ 原项目；只更新本项目 SDK 适配和本项目源码。
- 新增 PienZ 功能不得使用 Lua；现有 Lua A1—A4 扩展保留兼容，但不作为新功能实现链路。
- 服务器结果优先；不能把本地发包、对象删除或模型隐藏当作服务器确认。
- 高风险和破坏性功能在安全模式开启时必须在 UI 置灰、C++ 入口拒绝、Java 执行层再次拒绝。
- 联机、单机、连接前置条件和失败原因必须写入功能提示，并在执行前重新校验。
- 保留现有用户修改、VMP 标记和现有功能入口；只在 beta 分支工作，不提交或发布。

---

### Task 1: 建立恢复证据到本项目功能的原生注册表

**Files:**
- Create: `trainer/src/bridge/pienz_feature_registry.hpp`
- Create: `trainer/src/bridge/pienz_feature_registry.cpp`
- Modify: `trainer/pztrainer.vcxproj: ClCompile/ClInclude item groups`
- Create: `docs/PIENZ_NATIVE_MIGRATION.md`
- Test: `trainer/tests/ExtensionAccessTest.java`

**Interfaces:**
- `const std::vector<PienzFeature>& GetPienzFeatures();`
- `struct PienzFeature { const char* id; const char* module; const char* label; const char* status; const char* evidence; bool implemented; bool safe_mode_blocked; };`
- `const PienzFeature* FindPienzFeature(const std::string& id);`

- [ ] **Step 1: Write the failing registry test**

在 `ExtensionAccessTest.java` 增加对 `pienz_corpses_loaded` 能力键的断言；当前源码应因未知能力而失败：

```java
if (!state.reason("pienz_corpses_loaded").equals(""))
    throw new AssertionError("PienZ loaded corpse action is not registered");
```

- [ ] **Step 2: Run the focused test and verify it fails**

Run: `.scripts\test-extensions.ps1 -JdkRoot $env:PZ_JDK_ROOT -GameRoot $env:PZ_GAME_ROOT`
Expected: `Extension session access tests failed` with the new action reported as `未知功能`.

- [ ] **Step 3: Add the registry implementation**

`pienz_feature_registry.cpp` must contain entries for every recovered module in `SDK/Pienz/INDEX.md`, with the following initial statuses: existing project coverage (`已覆盖`), partial/Lua-only coverage (`需要原生迁移`), missing but planned (`待迁移`), and evidence-only/unverified (`仅证据`). The first implemented entry is `world.corpse_cleanup_loaded` with evidence `SDK/Pienz/recovered-java/.../CorpseRemoval.java` and `implemented=true`.

- [ ] **Step 4: Add the registry to the Visual Studio project**

Add both source and header exactly once to `trainer/pztrainer.vcxproj`; do not add the recovered DLL or `SDK/Pienz/recovered-java` to production compile items.

- [ ] **Step 5: Run the focused static/build check**

Run `msbuild .\trainer\pztrainer.vcxproj /m /p:Configuration=Release /p:Platform=x64 /v:minimal /nologo`; expected result is a successful native build after the remaining tasks are integrated.

---

### Task 2: 原生迁移 PienZ 跨已加载区块尸体清理

**Files:**
- Modify: `trainer/src/java/pztrainer/extensions/ExtensionAccess.java`
- Modify: `trainer/src/java/pztrainer/extensions/WorldTools.java`
- Modify: `trainer/src/java/pztrainer/extensions/ExtensionRuntime.java`
- Modify: `trainer/src/bridge/extension_bridge.hpp`
- Modify: `trainer/src/bridge/extension_bridge.cpp`
- Test: `trainer/tests/ExtensionAccessTest.java`
- Test: `trainer/tests/CorpseRemovalContractTest.java`

**Interfaces:**
- Java action key: `pienz_corpses_loaded`
- C++ API: `bool QueuePienzLoadedCorpseCleanup();`
- Java result format: `PienZ 已加载区块尸体清理：候选=%d，已删除=%d，跳过=%d，状态=%s`

- [ ] **Step 1: Add a failing contract test**

Create `CorpseRemovalContractTest.java` that reads the source class through reflection-free compile checks and asserts the public contract constants and return shape of a new `WorldTools.removeLoadedZombieCorpses()` helper. The test must fail before the helper exists.

- [ ] **Step 2: Implement the Java scan and revalidation**

Port the recovered `CorpseRemoval` algorithm into `WorldTools.removeLoadedZombieCorpses()`: iterate `IsoCell.chunkMap`, skip ignored maps, process only loaded chunks/squares, deduplicate `IsoDeadBody` by identity, revalidate world square/object identity immediately before `removeCorpse`, and count candidate/removed/skipped values. Do not load new chunks.

- [ ] **Step 3: Gate the action in Java execution**

Register `pienz_corpses_loaded` in `ExtensionAccess.ACTIONS`. In `ExtensionRuntime`, route the action to `WorldTools.execute`; reject it with `安全模式已开启：PienZ 已加载区块尸体清理已禁用` when the native request carries the safety bit. Preserve session identity checks and the existing main-thread queue.

- [ ] **Step 4: Add the native queue helper**

Implement `QueuePienzLoadedCorpseCleanup()` in `extension_bridge.cpp/.hpp`. It must check `settings::IsSafeModeEnabled()` before calling `QueueExtensionCommand`, set a localized failure status on rejection, and use the existing extension queue rather than Lua or a second scheduler.

- [ ] **Step 5: Run Java and native tests**

Run the focused Java tests and the existing extension suite. Expected: new contract passes, existing ExtensionAccess and CharacterCreation tests remain green, and no Lua source changes are required.

---

### Task 3: 增加独立 PienZ Tab 与功能状态/限制提示

**Files:**
- Create: `trainer/src/ui/pienz_page.hpp`
- Create: `trainer/src/ui/pienz_page.cpp`
- Modify: `trainer/src/ui/trainer_menu.cpp:Page enum, search entries, sidebar, PageTitle, DrawContent`
- Modify: `trainer/src/settings/localization.cpp`
- Modify: `trainer/pztrainer.vcxproj: ClCompile/ClInclude item groups`

**Interfaces:**
- `void DrawPienzPage();`
- Page enum value `Page::Pienz` and label `PienZ`.

- [ ] **Step 1: Add the page shell and registry cards**

Follow the existing dual-column compact-card layout. Render module, feature, status, evidence path, and whether the item is native, Lua-only, planned, or evidence-only. Do not expose Lua loaders or call Lua APIs from the page.

- [ ] **Step 2: Add the first executable native feature card**

Show the loaded-area corpse cleanup action with a destructive confirmation toggle. Disable it while safety mode is enabled, while the extension bridge is not ready, or while no valid session/character is available. The hint must explicitly state that it scans only already loaded chunks, all loaded floors, does not load new chunks, and that online server state may override the local result.

- [ ] **Step 3: Add search/navigation integration**

Add `PienZ` to the Tools group and search keywords. Page title and navigation must remain stable across language changes.

- [ ] **Step 4: Add localization strings**

Add Chinese/English/Russian/German strings for the tab label, status labels, safety-mode restriction, connection/character readiness, destructive confirmation, and server-result caveat.

- [ ] **Step 5: Build and inspect UI compile path**

Run the native Release build and the existing offline UI/static checks. Verify no Lua registry or Lua page dependency was introduced by the PienZ page.

---

### Task 4: 审计表与后续增量入口

**Files:**
- Modify: `docs/PIENZ_NATIVE_MIGRATION.md`
- Modify: `docs/FEATURE_AUDIT_42_21.md`
- Create: `scripts/test-pienz-native.ps1`

**Interfaces:**
- Script switches: `-JdkRoot`, `-GameRoot`, optional `-SkipBuild`.
- Report categories: `NativeImplemented`, `LuaOnly`, `CoveredExisting`, `Planned`, `EvidenceOnly`, `BlockedBySDK`.

- [ ] **Step 1: Record the module matrix**

For all recovered modules, record source evidence, current project equivalent, implementation layer, single-player status, multiplayer status, safety-mode rule, and next action. Explicitly mark A1—A4 as Lua-only until their native ports land.

- [ ] **Step 2: Add the regression script**

The script must build the Java bridge, compile/run the focused corpse contract and ExtensionAccess tests, run the native Release build, and fail if the PienZ action key, page source, or registry source is missing.

- [ ] **Step 3: Run the complete verification set**

Run `scripts/test-pienz-native.ps1`, `scripts/test-extensions.ps1`, the native Release build, and `scripts/verify-vmp-markers.py`. Record exact pass/fail results and any real-game validation still pending.

- [ ] **Step 4: Update the migration note**

State clearly that the original PienZ DLL is not linked or shipped, the SDK contains recovery evidence, and the current native increment is the loaded-chunk corpse cleanup plus the independent PienZ tab. List the next native candidates in priority order: A1/A2/A3/A4 native ports, B1 read-only build catalog, B5 vehicle-key/removal tasks, and A6 map source/expiry.
