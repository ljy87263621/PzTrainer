# PienZ v6.1 DLL 静态还原与 PzTrainer 功能／实现对比

日期：2026-10-17。比较对象为本次 ZIP 内的 **PienZ.dll** 与本仓库 **beta 分支提交 `66514041d243f7972d3447cd20d5d026e8a42079`** 的源码。分析开始时工作区干净。本文不将旧版 PienZ Source FINAL 的整合记录视为 v6.1 的实现证据。

## 结论与还原范围

两者都采用 Windows 原生 DLL 与游戏 JVM 交互，也都有角色保护、ESP、物品、车辆和世界操作。但功能名称相似并不意味着执行路径相同：**PienZ v6.1 对负重、即时动作、传送、维修和物品转移使用了较多专门的 Java 状态机；PzTrainer 既有基于 JNI 的直接桥接，也有自行实现的 JVMTI／Java 桥接、权限检查和任务队列。** 不能把本项目已整合旧版 PienZ 功能理解成已经实现 v6.1 的全部功能。

本次交付为可定位、可追溯的反编译材料：

- [原始 DLL](../Ref/PienZ.dll) 位于 `Ref/`，与 ZIP 中的条目逐字节一致。
- [还原目录与说明](../SDK/Pienz/README.md) 位于 `SDK/Pienz/`；[代码索引](../SDK/Pienz/INDEX.md) 覆盖 **65 个嵌入 Java 类、21 个模块、909 个方法条目**，类字节合计 **494,414 字节**。方法条目含构造器、类初始化、桥接方法，不等于 909 个用户功能。
- 原生部分输出 **2,316 个可执行段函数候选**的 Ghidra C 伪代码，以及 **1 个非可执行段的疑似误识别条目**，共 24 个分卷；保留地址索引与交叉引用。Java 部分保留 Vineflower、CFR 两份独立输出、原始 class 和 javap 反汇编；另保留 6 份 Lua 字节片段／常量片段。片段可能重复，不能按 6 个完整脚本计数。
- **没有恢复出原始 C++ 工程，也没有证明反编译代码可以重新构建出功能等价 DLL。** 没有执行 DLL、注入游戏、修改游戏 JAR、测试服务器行为或重新构建 PzTrainer。

## 样本与证据

| 项目 | 实际结果 |
| --- | --- |
| 用户输入 | `C:/Users/ljy87/Downloads/PienZ v6.1_[unknowncheats.me]_.zip` |
| ZIP 内容 | 只有 `PienZ.dll`，未附源码、头文件、工程或 PDB |
| DLL 大小 | 3,009,536 字节 |
| DLL SHA-256 | `df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f` |
| 二进制类型 | AMD64 原生 Windows PE；CLR 数据目录为 0，不是可用 ILSpy 直接还原的 .NET 程序集 |
| 映像基址 | `0x26ce80000` |
| PE 入口 RVA | `0x1320`；不应直接等同于用户代码 DllMain |
| 导出 | `JNI_OnLoad`：RVA `0x40e0`；`Run`：RVA `0x4e80` |
| Java 类版本 | 全部 major 69，对应 Java 25；65 个候选全部通过结构解析，未出现无法解析的 CAFEBABE 候选 |
| 原生符号限制 | DLL 含 `PienZ.pdb` 调试路径线索，样本未提供配套 PDB；Ghidra 未找到可加载的 PDB |
| 分析工具 | 系统 Python / pefile；JDK 25 javap；Ghidra 12.1.2；CFR 0.152；Vineflower 1.12.0 |

完整结构与导入表见 [pe.json](../SDK/Pienz/evidence/pe.json)，类清单及哈希见 [classes.json](../SDK/Pienz/evidence/classes.json)，[关键方法定位](../SDK/Pienz/IMPLEMENTATION_MAP.md)提供具体 Java 方法行号；[provenance.json](../SDK/Pienz/evidence/provenance.json)记录输入 ZIP 哈希、源基线与工具来源。导入包含 OpenGL、USER32、GDI、DWrite 与 DWM 等。DLL 未静态导入 jvm.dll 不代表没有 JNI：可以通过动态导出查找获得 JVM 接口。

本文使用三档证据：**代码证据**表示当前源代码或已提取 Java 方法内能直接看到相应操作；**原生证据**表示原生反编译／交叉引用支持该路径，但类型和函数名可能不完整；**线索**表示目前只有菜单、配置、诊断或 API 字符串，不能据此认定完整实现或实机有效。

“未发现对应”限定于当前 `trainer/src` 的源码审阅、CodeGraph 查询及标识符检索，不构成数学上的不存在证明。检索记录见 [额外功能标识符检索](../SDK/Pienz/evidence/pztrainer-extra-feature-search.txt)。此次新建的 `SDK/Pienz` 不计入 PzTrainer 已有功能。

## 架构和执行路径

### PienZ v6.1

```text
原生 PE 入口 / Run / JNI_OnLoad
    → 原生初始化、JVM 接口与渲染 hook
    → C++ 菜单 / 配置 / 功能控制
        → JNI 调用嵌入的 pienz.runtime.<模块>.h<哈希>.<类>
            → MainThread 队列、FutureTask、JavaFunction 或字节码转换
            → 原版游戏对象、Lua 回调、定时动作与网络包
            → 状态码、完成/拒绝/超时、恢复与清理
```

这不是一条适用于每个功能的单一路径。例如 `CorpseRemoval.remove()` 是直接遍历与删除；`VehicleRepair` 有恢复状态机；`ConnectionStateHooks` 使用 `java.lang.classfile` 修改目标方法；`InstantActions` 实现 Kahlua `JavaFunction` 以拦截 Lua 动作构造／排队。内嵌类名包含模块哈希，原样保留；没有证据表明这些名字本身就是加密或防护。

原生中存在 `SwapBuffers`、`wglSwapBuffers`、MinHook 失败诊断、OpenGL shader 和 ImGui 字符串。它们与渲染 hook 架构相符，具体函数地址和引用以交付的[原生函数索引](../SDK/Pienz/evidence/functions.tsv)、[字符串引用](../SDK/Pienz/evidence/string-xrefs.tsv)、[原生功能定位](../SDK/Pienz/NATIVE_MAP.md)为准。入口伪代码中 `JNI_OnLoad` 与 `Run` 都调用 `FUN_26cf71ef0`，该函数通过一次性标志创建入口为 `FUN_26ced70a0` 的线程；JNI_OnLoad 返回 `0x10008`。本文不为没有符号的函数虚构原始名称。

### 当前 PzTrainer

```text
trainer/src/dllmain.cpp → runtime::Start → BootstrapThread
    → OpenGL SwapBuffers hook / ImGui 菜单
    → bridge 层读取快照、提交持续开关和一次性命令
        → JNI 直接访问游戏对象
        → 内嵌 Java JAR 的扩展 / 物品 / 玩家接口
        → 部分路径使用 JVMTI ClassFileLoadHook + RetransformClasses
    → 游戏主线程执行、权限快照、状态反馈与恢复
```

依据：[入口](../trainer/src/dllmain.cpp)、[运行时](../trainer/src/runtime/overlay_runtime.cpp)、[JVM 桥接](../trainer/src/bridge/jni_game_bridge.cpp)、[扩展桥接](../trainer/src/bridge/extension_bridge.cpp)、[扩展主线程执行器](../trainer/src/java/pztrainer/extensions/ExtensionRuntime.java)。

`ExtensionRuntime.command()` 固定捕获 player、Lua environment、connection；真正执行前检查会话一致性和权限。持续维护按约 250 ms 节流，原生状态轮询另有 100 ms／1000 ms 间隔。`player_overrides.cpp` 的玩家接口把专用 JAR 加入系统类加载器搜索路径，再对五个目标类做重转换；扩展桥接沿用独立加载路径。相关实现见[玩家接口安装](../trainer/src/bridge/player_overrides.cpp)与[Java 资源](../trainer/src/runtime/lua_bridge_resource.cpp)。

## 功能差异矩阵

下表中的 PienZ 类均可在[代码索引](../SDK/Pienz/INDEX.md)跳转到两种反编译输出。未标“线索”的 Java 侧描述均有相应方法体支持；不表示已经在游戏中验证。

| 功能域 | PienZ v6.1 所见实现 | 当前 PzTrainer | 差异判断 |
| --- | --- | --- | --- |
| 玩家／僵尸／动物／车辆 ESP | `EntityFrameSnapshot.capture`、实体标签、坐标、网格／动画读取；四类 `feature.enabled.*Esp` 配置 | [visual](../trainer/src/features/visual/player_esp.cpp) 下分实体渲染，桥接快照与独立视觉设置 | 共同具备；无法仅凭静态分析裁定性能和全部样式是否等价 |
| 离屏指示、ESP 样式和颜色 | `esp.offscreen.*`、`esp.style.*`、多种僵尸状态颜色配置，属原生配置线索 | [方向指示](../trainer/src/features/visual/direction_indicator.cpp)、实体设置与状态着色 | 大方向重合，具体菜单参数需实机对照 |
| 世界地图玩家 | `PlayerPositionHooks`、`PlayerPositionTracker`、`PlayerInfo.radioPositions` 与 `WorldMapGeometry` | [地图玩家桥接](../trainer/src/bridge/world_map_player_bridge.cpp) 读取原版远端玩家并维护地图可见状态 | PienZ 额外具有位置记录、无线电信息和变更确认路径；数据来源不可视作完全相同 |
| 地图揭示 | `MapReveal.run` 操作 WorldMapVisited | [揭示桥接](../trainer/src/bridge/world_map_reveal_bridge.cpp) | 共同具备，范围及刷新时机需进一步逐参数核对 |
| 全亮／天气 | `Fullbright`、环境相关原生字符串 | [世界视觉](../trainer/src/bridge/world_visual_bridge.cpp) | PienZ 目前以原生线索为主，不能宣布所有天气选项等价 |
| 无敌／连接标志 | `ConnectionStateHooks` 对连接写入、连接回包及 ExtraInfo 做转换 | [GodModeConnection](../trainer/src/java/pztrainer/player/GodModeConnection.java) 与 `PlayerTransforms` 的连接位注入／回包处理 | 两者都有连接期方案；v6.1 转换目标和控制项更多 |
| 隐身 | 连接标志掩码及客户端标志清理，另有 `Invisibility` 配置 | [InventoryTools](../trainer/src/java/pztrainer/extensions/InventoryTools.java)／[ExtensionAccess](../trainer/src/java/pztrainer/extensions/ExtensionAccess.java)，联机检查自身隐身能力 | 执行和权限策略不同，不能按同名认为等价 |
| 穿墙 | `NoClipController`、`ConnectionStateHooks` 的 NetworkState 前后处理和 ExtraInfo 过滤 | [移动桥接](../trainer/src/bridge/player_movement_bridge.cpp)、[移动状态](../trainer/src/bridge/player_movement_state_bridge.cpp) | v6.1 具有专门的状态发送协调器 |
| 人物负重 | `CarryWeight` 用带标记的 Cherry 物品调整重量贡献并发 ItemStats／ModData | [CarryOverrides](../trainer/src/java/pztrainer/player/CarryOverrides.java) 修改 getMaxWeight 返回值、主背包容量，联机同步 PlayerDamage | **核心算法不同**，详见下文 |
| 任意容器负重管理 | `ContainerWeight` 管理目标 UUID、物品标记、当前存档 properties 和负重平衡 | 现有负重扩展仅放宽本机人物主背包有效容量 | v6.1 有独立目标容器管理；未发现当前项目具有等价管理模块 |
| 即时转移 | `InstantTransfers` 拦截 `createItemTransaction`，事务队列、催化物品、恢复与清理 | 未发现对应的事务拦截器；定时动作功能不等于此功能 | v6.1 独立能力 |
| 即时动作 | `InstantActions.makeInstant` 识别 Lua 动作类型并修改时长等字段 | [timed_action_bridge](../trainer/src/bridge/timed_action_bridge.cpp) 调原版 instant cheat，联机要求 UseTimedActionInstantCheat | 名称相近、实施机制和前置条件不同 |
| 无限弹药 | `UnlimitedAmmoDirect`、`DirectReloadAction` 与 `InventoryFeatures` 的装填／动作路径 | PienZ Tab 已接入 `UnlimitedAmmoDirect`；项目原有 `player_ammo_bridge` 仍负责其他弹药控制 | 两条路径均保留，服务器结果需分别验收 |
| 防卡壳／物品维护 | `InventoryFeatures.jams/repair` 与 InventoryPackets，区分 HandWeaponFields、ItemStats 等同步 | [武器可靠性](../trainer/src/bridge/player_weapon_reliability_bridge.cpp)、`InventoryTools.visit` | 目标重合，动作与数据包选择不同 |
| 穿戴衣物维护 | `EquippedClothes` 保存状态、维护穿戴衣物与发布同步 | PienZ Tab 已接入 `EquippedClothes`；项目原有 `InventoryTools.repairClothes` 仍保留 | 目标重合；持续状态管理细节不同 |
| 需求保护 | `PlayerNeeds` + `NeedsSchedule`，食物、饮水、压力、清洁／动作跟踪 | [状态](../trainer/src/bridge/player_condition_bridge.cpp)、[效果](../trainer/src/bridge/player_effect_bridge.cpp)、[资源](../trainer/src/bridge/player_resource_bridge.cpp) 等桥接 | v6.1 使用按需求调度和动作／包协同，不是简单统一清零 |
| 暴击／近战距离 | 原生 WeaponOverride、CriticalOverride、MinimumRangeOverride 的读取／应用／恢复诊断 | `InventoryTools` 保存并恢复当前主手武器暴击与最小距离 | 共同目标；v6.1 原生参数清单更广，全部效果未逐项实机验证 |
| 僵尸不攻击／AI 停用 | `ZombieUseless` + `ZombieStateTable` 保存原状态、筛选模拟归属、发送可靠同步；连接钩子另有相关过滤 | [ZombieTools](../trainer/src/java/pztrainer/extensions/ZombieTools.java)，联机限制有效 onlineId 与 isLocal；全局不攻击联机置灰 | 恢复／归属概念重合，连接过滤策略不同 |
| 击杀僵尸 | `InstantKill` 配置及原生操作线索 | `ZombieTools` 按半径处理，联机只处理本机模拟对象 | PienZ 的精确范围和触发路径尚不应仅凭配置判定 |
| 地图／格子传送 | `TileTeleport` + `RouteWorkspace` + `TileFeedback`，寻路、分段位置包与反馈状态机 | [player_teleport_bridge](../trainer/src/bridge/player_teleport_bridge.cpp) 从地图取坐标，更新角色坐标并同步，联机冷却 240 秒 | **目标选择和移动算法均不同** |
| 物品生成 | `ItemSpawnTask` 检查 Lua 主线程、会话，再通过 Lua 构造动作与 ActionManager | [item_bridge](../trainer/src/bridge/item_bridge.cpp)、[PreparedSpawnItems](../trainer/src/java/pztrainer/player/items/PreparedSpawnItems.java)，按物品类别分路由 | 不能用一个 SpawnItem 字符串概括双方所有物品路线 |
| 特殊物品载荷／媒体 | 原生中有 Throwable spawner、灯具等调用线索，不能单独推出所有 prepared 类型 | 已有 ammo、magazine、trap、corpse、pallet、light、media 等专用桥接及录音媒体目录 | 当前项目有明确专门路径；v6.1 需要逐类对照后才能判断缺项 |
| 物品／液体补充 | `InventoryFeatures.refillChoices/refill` 识别可用流体、校验来源并发送 ItemStats | `InventoryTools.visit(..., true)` 重点处理桶及水，跳过非水混合液体 | v6.1 有更一般的液体选择接口，当前桶补水范围较窄 |
| 车辆选取／高亮 | `ObjectPicker`、`VehicleOutline.renderMask` 和 Vehicle Picker 原生入口 | [载具控制页](../trainer/src/ui/vehicle/vehicle_control_page.cpp) 与 `VehicleTools.nearest` 当前车辆／同层近车选择 | v6.1 有独立指向选车／轮廓路径，不等于最近车辆选择 |
| 车辆维修 | `VehicleRepair`、`RepairPlan`、`ExactActionTracker`，分步骤维修与电池拆装／恢复 | `VehicleTools` 离线 repair，联机发送原版 vehicle 命令修改部件／状态 | v6.1 的动作事务更复杂，服务器是否接受仍需实测 |
| 车辆移除／钥匙 | `VehicleRemovalTask` 构造 ISRemoveBurntVehicle 动作；`VehicleKeySpawn` 有生成、等待 ID、转移、审计 | `PienzRuntime` 已接入单机生成与联机尸体/物品事务；最终服务器结果仍需实机确认 | v6.1 有额外独立路径，不能用本地提交代替服务器确认 |
| 车辆 Instant 物理 | `Vehicle Physics`、Bullet 状态读写、ghost 状态与控制器原生线索 | [vehicle_physics_bridge](../trainer/src/features/vehicle/vehicle_physics_bridge.cpp)／[bullet_vehicle_ghost](../trainer/src/features/vehicle/bullet_vehicle_ghost.cpp)，签名校验和恢复 | 当前实现历史上参考旧版 PienZ；不能据此认定与 v6.1 二进制一致 |
| 尸体清理 | `CorpseRemoval.remove` 扫描所有已加载 chunk 的各层格子，按身份去重后删除僵尸尸体 | [WorldTools](../trainer/src/java/pztrainer/extensions/WorldTools.java) 限当前楼层、指定半径 | 清理范围明确不同 |
| 容器清空／重刷 | `ContainerJobs` 扫描目标、限流记录、128 件批次与状态推进 | [ContainerOperations](../trainer/src/java/pztrainer/extensions/ContainerOperations.java) 每 100 ms 最多 4 批、每批最多 128 件，重刷排除无房间定义容器 | 共有分批思想，调度和范围／失败处理不同 |
| 建造浏览器／预览 | `CatalogCaptureJob`、`BuildTileCatalog`、`BuildSpriteImages`、`BuildGhost`、`BuildActionBridge` | [free_build_bridge](../trainer/src/bridge/free_build_bridge.cpp) 不等于建造目录、缩略图和预览放置浏览器 | v6.1 有完整专用模块组，未发现当前项目的等价浏览器 |
| 物体拾取／格子交互 | `ObjectPicker`、`ObjectMembership` 的候选、命中、outline 恢复；Tile Picker 原生入口 | 历史整合记录说明格子交互入口与执行被删除；当前无对应通用拾取模块 | v6.1 范围更广，具体操作需与原生引用逐项核验 |
| 游戏右键菜单 | `ContextMenuBridge` 注册 world／inventory context 事件，校验 choice ticket 和会话并回调 native | 当前项目通过自身独立菜单与命令入口交互 | v6.1 增加另一种集成方式 |
| 角色创建 | `CreatorObserver`／`CreatorTask`／`CreatorTransfer` 跟踪创建界面、捕获和传递 Lua 表；原生外观／预设控件 | [CharacterCreation](../trainer/src/java/pztrainer/extensions/CharacterCreation.java)、[CreationSkills](../trainer/src/java/pztrainer/extensions/CreationSkills.java)、[Lua](../trainer/src/java/pztrainer/extensions/character_creation.lua) | 目标重合，v6.1 数据转运方式与本项目脚本执行方式不同 |
| 钓鱼辅助 | `FishingTask` 目录、鱼种／大小、动作、回传和拾取状态机 | 未发现同类钓鱼任务 | v6.1 独立功能 |
| 模组／动物／声音 | 原生字符串包含 CommonSense、BetterSafehouse、RadiationZones、动物删除／改名与声音操作 | [旧版整合记录](archive/legacy-pienz-source/pienz-integration.md) 明确有排除或移除的范围 | 当前只能把 v6.1 的菜单／API 作为线索，不宣称所有适配有效 |
| 辅助瞄准／弹道 | 未从 65 个嵌入类识别出等价的专用 aim 模块；原生是否覆盖相同能力尚不能排除 | [legit_aim](../trainer/src/features/aim/legit_aim.cpp)、[rage_aim](../trainer/src/features/aim/rage_aim.cpp)、[rage_ballistics_hook](../trainer/src/features/aim/rage_ballistics_hook.cpp)、RageFire Java 转换 | 当前项目的实现边界清晰；不足以判定 PienZ 完全没有相关能力 |
| 模型材质／轮廓／热成像 | 有 VehicleOutline、shader、mesh 和 animation 读取；不足以确认同等材质体系 | [native_model_chams](../trainer/src/features/visual/native_model_chams.cpp)、Viewpoint 桥接、NativeModelCapture 与 thermal material | 当前项目有独立视觉渲染体系；不能按 ESP 名称合并比较 |
| Lua 扩展接口 | 内嵌类使用 Kahlua、LuaCompiler、JavaFunction 与 Lua 回调 | [lua_feature_registry](../trainer/src/bridge/lua_feature_registry.cpp)、[脚本桥接](../trainer/src/bridge/lua_script_bridge.cpp)、自定义 Lua UI／页面 | “内部调用 Lua”和“面向用户开放脚本接口”需分开看；未证实两者 API 等价 |

## 关键实现差异的展开

### 1. 负重：重量贡献平衡与读取结果覆盖

PienZ 的 `CarryWeight.balance` 读取容器容量重量与辅助 Cherry 的重量贡献，调整 Food 的 `HungChange`，再通过 ItemStats 路径同步；还维护生成基线、ModData 标记、超时、清理与会话状态。`ContainerWeight` 把类似思想推广到登记的目标容器，保存 owner／target 标识和存档内的 `PienZ-container-weight.properties`。这不是修改 `getMaxWeight` 返回值。

PzTrainer 的 `PlayerTransforms` 在 `IsoGameCharacter.getMaxWeight()` 和 `ItemContainer.getEffectiveCapacity(...)` 的整数返回前插入回调。`CarryOverrides.scaledWeight()` 限定本机目标角色并应用倍率；`rootCapacity()` 只放宽主背包；联机通过原版 PlayerDamage 同步，记录已同步值避免回传重复乘倍率。关闭时恢复基础值。

因此“无限负重”的外观相近，数据依赖、对象副作用、可恢复范围和服务器处理路径都不同。**不能直接互换，也不能仅凭 PienZ 的方法名认定该路线在当前游戏版本已被接受。** 该处反编译 Java 的 try/finally 和临时变量同样要与 javap 复核，不能把生成代码直接用于生产。

### 2. 即时动作与即时转移是两套机制

`InstantActions` 处理限定的 Lua 动作类型，修改 `maxTime`、`maxTimeInit` 等字段；洗衣类型还有特殊字段处理。当前 `timed_action_bridge.cpp` 则查询连接角色能力，调用原版 `setTimedActionInstantCheat`，验证是否实际启用，并明确构建／钓鱼仍由服务端计算。

`InstantTransfers` 另外拦截 `createItemTransaction`，保存原函数、排队事务、捕获物品与容器、处理恢复，并使用独立辅助物品。关闭动作 instant 开关不等价于撤销转移事务拦截。当前源码没有发现对应的完整事务模块。

### 3. 传送：局部路径状态机与地图坐标跳转

`TileTeleport` 保留 QUEUED、PLANNING、MOVING、REACHED、NO_ROUTE、BLOCKED、TIMEOUT 等状态；`RouteWorkspace` 保存节点、代价和父节点，最多 16,384 个节点。移动前后校验已加载格子、楼层／楼梯、角色与连接身份，发送位置与状态并等待反馈。`TileFeedback` 的反馈同步不应被解释为服务器已授权任意位置。

当前 `player_teleport_bridge.cpp` 从世界地图 UI 换算坐标，调用角色坐标与 last-coordinate setter、`ensureOnTile`，联机发送玩家同步，成功请求后启动 240 秒冷却。它不实现 v6.1 那套格子级寻路状态机。两者目标距离、移动耗时、失败原因和可用地形都可能不同。

### 4. 车辆维修：动作完成追踪与管理命令

PienZ 的 `VehicleRepair` 分步推进维修计划，持有当前动作和电池，处理取消、等待物品同步、卸电池、充电、安装和恢复；`VehicleRemovalTask` 通过原版 Lua 构造器创建定时动作并送入 ActionManager。`ExactActionTracker` 用于跟踪动作存在、进度、拒绝和结束。

当前 `VehicleTools` 选择当前车或同层 20 格内最近车，离线直接使用游戏车辆方法，联机调用原版 vehicle 命令请求修改。**发出命令、动作结束、收到物品同步和最终状态持久化是四个不同观察点。** 本次没有验证任意一条路线的服务器接受率。

### 5. 批量世界操作：对象范围和节流策略

PienZ 的 `CorpseRemoval.remove()` 从已加载 chunk 收集各层僵尸尸体，身份去重，删除前重新验证尸体仍属于对应 square，返回状态和数量数组。PzTrainer 的 WorldTools 只处理当前楼层、指定半径内的僵尸尸体；差异不只是 UI 的半径选项。

两者的容器操作都有批次和会话检查。当前 PzTrainer 的 100 ms／4 批／128 件限制和室外无房间排除能在源码直接读到；PienZ 则实现自己的扫描游标、每类发包记录和更新预算。不能仅因为每批都是 128 件就认定实际负载相同。

### 6. v6.1 新增模块与已有整合的边界

v6.1 的建造模块既采集原版与 Lua 建造定义，也处理分类、来源模组、缩略图、放置预览、格子校验、动作请求和结果。ObjectPicker 与 ContextMenuBridge 又提供了候选命中、物体高亮和游戏右键菜单接入。当前自由建造开关、物品生成列表和独立 ImGui 菜单不能替代这些界面和交互流程。

本仓库的 [旧版整合记录](archive/legacy-pienz-source/pienz-integration.md) 记录的是另一份 Source FINAL 压缩包及其明确裁剪范围。它能解释历史设计选择，不能作为“v6.1 已全部移植”的证明。本次不自行扩展这些范围，也没有把反编译材料直接接入构建。

## 还原质量、验证与剩余限制

1. ZIP 条目和 `Ref/PienZ.dll` 比较原始字节并计算 SHA-256；原件未改写。
2. 解析 DLL 中所有 CAFEBABE 候选，按 class 文件结构确定长度；逐一保存文件偏移、大小、字段、方法和哈希。65 类的原始字节与 DLL 切片、重新封装 JAR 三方核对。
3. CFR 和 Vineflower 均产出对应 65 个类。**CFR 明确有 `PlayerPositionTracker.bootstrap()` 失败、`InventoryFeatures.status()` 结构化问题、`ZombieUseless.updateOnMainThread()` loose catch 等告警**，还含多处 try/catch 和类型推断警告；没有隐去这些问题。Vineflower 输出了 bootstrap 方法且日志无错误，但“无错误日志”不等于已证明源码等价或可编译。
4. JDK 25 `javap -p -c -s` 解析全部 65 类成功，退出码 0、stderr 为空，输出 56,738 行。它是反汇编核验，不是重新编译或执行验证。
5. Ghidra 共输出 2,317 个条目，均生成了伪代码；按 PE 分段复核后，2,316 个在 `.text`，`0x26d1397d8` 这 1 个在非可执行 `.rdata`，并出现多条 p-code constructor 解析警告，应视为疑似将数据误识别成代码。原始结果保留在 `native/part_023.c`，通过 [function-sections.tsv](../SDK/Pienz/evidence/function-sections.tsv)单独标记；不能把 2,317 当作已验证的有效函数数量。统计见 [verification.json](../SDK/Pienz/evidence/verification.json)。原生 `ok` 只表示生成了伪代码；未识别区域、内联合并、间接调用、回调和错误类型仍可能遗漏。`calls.tsv` 只记录识别到的调用引用，不是完整运行时调用图。
6. Ghidra 报出 `MinGW pseudo-relocation list not found`，且未找到 PDB；应保留为分析限制。诊断保存在 [ghidra-diagnostics.txt](../SDK/Pienz/evidence/ghidra-diagnostics.txt)。没有据此宣布 DLL 损坏、无法运行或一定使用某一种编译器。
7. 未进行 recovered Java 编译、原生 C++ 重建、游戏内单机／双客户端、权限、重连、存档持久性、渲染正确性或性能测试；也未进行整库安全审计。静态发现的功能入口不能当作实际效果证明。

可复现脚本见 [recover.ps1](../SDK/Pienz/tools/recover.ps1)，生成物哈希见 [manifest.sha256](../SDK/Pienz/evidence/manifest.sha256)。原生 Ghidra 工程和工作日志保留在本项目 `artifacts/pienz-ghidra/`；交付所需伪代码与索引在 `SDK/Pienz/`。

## 后续工作的合理优先级

若后续要据此继续开发，先逐模块选择目标和可接受行为：优先考虑与本项目边界清晰的建造目录／预览、物体拾取和右键菜单；负重、需求、即时转移、车辆维修等涉及同步语义的模块，应先对照当前游戏 API 与实际服务端响应建立独立验证，再决定替换或保留现有路线。辅助瞄准、材质和现有 prepared-item 路由应单独评估，避免在缺少等价性证据时被整体替换。

本报告完成的是**样本提取、静态还原材料与功能／实现差异分析**；任何移植、运行或发布均属于后续工作。
