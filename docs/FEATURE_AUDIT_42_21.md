# Project Zomboid 42.21.0 功能审计

初始审计日期：2026-10-30；最近复核：2026-11-05  
游戏 JAR：`42.21 RC 3`，内部 revision `4a0e9546ec`，JAR SHA-256 前缀 `E1A69EB743`  
审计范围：Trainer 原生桥接、Java/JVMTI 变换、Lua 示例功能、单机与联机分支。

## 结论

静态签名审计没有发现一个可以判定为“单机和联机都必然失效”的核心功能。此前 42.20 的版本提示已更新为 42.21；当前 JAR 中使用到的主要 JNI 方法、字段和 `ExtraInfoPacket`/`ConnectPacket` 变换点均可解析，生产测试也已通过。

本次对当前 JAR 的 `PacketTypes.PacketType.requiredCapability` 做了直接反射确认：`SyncPlayerStats` 要求 `CanModifyBodyStats`；`ChangePlayerStats` 要求 `CanSeePlayersStats`，并由 `GameClient.sendChangedPlayerStats` 走游戏原版的完整属性提交链路；`PlayerStats` 是服务器下发的状态包，不作为客户端回传路径。静态检查 `Roles.addStatic` 还确认内置 `admin` 通过 `Capability.values()` 全量授予能力，因此不能仅凭“管理员”标签断言当前连接一定有 `CanModifyBodyStats`；真正的包授权读取 `UdpConnection.role`，自定义角色或连接角色未刷新时仍会被拒绝。属性编辑现在在没有连接级 `CanModifyBodyStats` 时切换到 `ChangePlayerStats` 间接路径，口渴保护优先使用 `GameClient.drink`。

“可解析”不等于“服务器一定接受”。联机功能仍受服务器权限、PVP、服务器反作弊、连接时机和服务器脚本影响。下表将这类限制单独列出，避免把服务端拒绝误判成客户端签名失效。

## 已修复项目

| 功能 | 单机 | 联机 | 修复与证据 |
|---|---|---|---|
| Item ESP 物品黑名单 | 已修复选择控件的点击路径；Lua 黑名单过滤测试通过 | 仅扫描本地客户端可见物品，不能改变服务器物品状态 | 多选控件改为显式 `InvisibleButton` 命中区，统一去重并保留配置；`test-item-esp.ps1`：76 项通过 |
| Legit 自瞄部位 | 已增加部位选择；默认空掩码回退头部；选中头部时优先头部 | 目标数据和 PVP 规则由联机快照/服务器决定，仍需实战验证 | `target_points` 已接入设置卡；候选点按 Head 优先级排序；`test-rage-targeting.ps1` 通过，原生 DLL 构建通过 |
| 无敌/上帝模式 | 42.21 `isGodMod`、`avoidDamage`、`setGodMod(ZZ)`、`setAvoidDamage(Z)` 均存在 | 通过连接握手 ExtraInfo 路径应用；服务器仍可覆盖或拒绝 | `PlayerOverrides: 541`、JVMTI 生产重变换和连接包生命周期测试通过 |
| 僵尸不攻击 | `SystemDisabler.zombiesDontAttack` 仍存在；本地扩展可用 | `ExtensionAccess` 明确禁用全局 flag 32，避免把本地模拟误当成服务器状态；PienZ `ZombieUseless` 路径只处理本机拥有对象并发送可靠包 | 新增 `ExtraInfoPacket.setData(Object[])` 过滤，保持本地标志；PienZ 状态表负责停用、恢复和断线清理 |
| 免疫感染/咬伤 | `BodyDamage`/`BodyPart` 清理方法在 42.21 均存在 | 客户端定期发送 `PlayerDamage`，服务器可能产生新的伤害事件 | `bitten/SetBitten/setBiteTime`、感染和伤口字段均已静态确认；UI 文案已明确“服务器不会阻止新的伤害事件” |
| 无口渴 | `Stats.get/set(CharacterStat,float)`、`CharacterStat.THIRST` 均存在 | 优先走原版 `GameClient.drink(IsoPlayer,float)`；没有 `CanModifyBodyStats` 时其他属性改用 `ChangePlayerStats` 间接兼容路径，最终以服务器为准 | 42.21 签名探针通过；不再把服务端拒绝归因于旧签名 |

## 按功能组的静态审计

状态含义：**通过** = 关键类/方法/字段能解析且有对应测试；**受限** = 客户端路径存在，但服务端或游戏状态决定最终结果；**待实测** = 静态路径完整，必须在真实存档/服务器观察行为。

| 功能组 | 单机判断 | 联机判断 | 静态依据 / 主要限制 |
|---|---|---|---|
| 僵尸 ESP、骨骼、血条、模型效果 | 通过 | 通过/待实测 | `IsoCell.getZombieList`、投影、骨骼和可见性方法均可解析；联机只处理本机拥有模拟权的实体 |
| 玩家 ESP、骨骼、管理员标记 | 通过 | 通过/待实测 | 从 `GameClient.IDToPlayerMap` 加入联机玩家；PVP、隐身和服务器对象状态仍影响显示 |
| 动物 ESP | 通过 | 待实测 | `IsoAnimal` 类型、体型、幼体和名称方法存在；联机实体来源受服务器同步影响 |
| 载具 ESP / 车辆状态 | 通过 | 待实测 | `BaseVehicle` 位置、引擎、锁、钥匙和热接线方法存在；部分查询已避开 B42 渲染线程 Lua 调用 |
| Legit / Rage 目标收集 | 通过 | 受限/待实测 | 快照管线支持联机玩家；PVP、可见性、服务器反作弊和命中规则不由客户端决定 |
| 无限生命 | 通过 | 受限 | `RestoreToFullHealth` 和 `PlayerDamage` 仍可解析；服务器可能回写生命状态 |
| 无敌模式 | 通过 | 受限 | 连接包变换和 `GodModeConnection` 可用；必须在连接服务器前开启，服务器可覆盖 |
| 穿墙 / NoClip | 通过 | 受限/待实测 | `IsoPlayer.setNoClip(ZZ)` 存在；联机额外走移动状态桥，速度/穿墙检查可能拒绝或踢出 |
| 无限负重 | 通过 | 受限 | 容量变换和同步路径通过现有测试；联机最终以服务器容量结果为准 |
| 无疲劳、无恐慌、无饥饿、无口渴 | 通过 | 受限 | `Stats` 与 `CharacterStat` 签名通过；口渴优先使用 `Drink`，其他属性无 `CanModifyBodyStats` 时使用原版 `ChangePlayerStats` 间接兼容路径 |
| 移除负面心情 | 通过 | 受限 | 负面 stat 列表和 `Stats` 访问仍可解析；无属性权限时使用 `ChangePlayerStats` 间接路径，服务器仍可回写或拒绝 |
| 免疫感染/咬伤 | 通过 | 受限 | BodyDamage/BodyPart 清理链完整；服务端仍可再次施加伤害 |
| 快速体力恢复 | 通过 | 受限/待实测 | 单机直接保护；联机提交普通移动状态走自然恢复分支，不是真正无限体力 |
| 手持装备无限耐久、无限子弹、防卡壳 | 通过 | 受限/待实测 | 原生武器字段和同步桥仍在；服务器可能重写弹药、耐久或武器状态 |
| 地图迷雾、伪白天、暗区增亮、360°视野、天气 | 通过 | 通过（本地视觉） | 作用于本地渲染/地图设置；不改变服务器世界状态 |
| 地图显示其他玩家 | 不适用 | 待实测 | 需要 `GameClient` 在线玩家数据；服务器是否同步玩家位置决定结果 |
| 地图点击传送 | 通过 | 受限 | 发送联机位置更新，但服务器速度、穿墙和位置校验仍可能拒绝 |
| 联机取物、原版服药、农业/建造/容器操作 | 通过对应本地路径 | 受限/待实测 | 已有原版网络包和权限分支；服务器权限、脚本和冷却时间是主要限制 |
| 扩展：暴击、近战距离、修理、无肌肉酸痛、隐身、引擎运行、车辆 Instant | 通过 | 逐项受限 | ExtensionRuntime 仍可加载；flag 32 联机明确禁用，其余功能以服务器回写和角色权限为准 |
| PienZ 已加载区块尸体清理 | 通过 | 本地提交，服务器结果待确认 | `WorldTools.removeLoadedZombieCorpses` 跨已加载区块和楼层扫描；安全模式、会话和对象身份三重校验 |
| PienZ 僵尸状态 | 通过 | 仅本机拥有对象，可靠包提交 | `ZombieUseless` 状态表、停用/恢复和即时击杀范围已接入；服务器拒绝时页面保留失败状态 |
| PienZ 格子传送 | 通过 | 受服务器移动、碰撞和反馈约束 | `TileTeleport` 已接入；只使用已加载格子并检查角色状态、路线和服务器反馈 |
| PienZ 需求调度 | 通过 | 需要联机角色和服务器动作回写 | `PlayerNeeds` 已接入；复用游戏现有 Lua/Java 动作入口，安全模式和会话切换会清理调度 |
| PienZ 车辆维修/移除 | 通过 | 需要联机角色、主手物品和服务器事务 | `VehicleRepair` / `VehicleRemovalTask` 已接入，维修状态和移除动作持续回读 |
| PienZ 车辆钥匙事务 | 通过 | 已提交，等待服务器确认 | `VehicleKeySpawn` 已接入尸体创建、对象 ID 等待、`QueuedItemTransactionPacket` 转移、服务器确认和尸体清理；仍需真实服务器验收 |
| PienZ 物品生成/即时动作/即时转移 | 通过 | 需要联机动作入口和物品事务确认；安全模式禁用 | `ItemSpawnTask`、`InstantActions`、`InstantTransfers` 已接入；转移链会恢复 `createItemTransaction` 原入口，不新增独立 Lua 加载器 |
| PienZ 容器任务/钓鱼 | 通过 | 需要联机包和服务器最终确认 | `ContainerJobs`、`FishingTask` 和 Fishing.fishes 鱼种目录已接入，页面显示目录、任务状态码和服务器等待状态 |
| PienZ 穿戴衣物/无限弹药 | 不适用（恢复链要求 `GameClient` 联机连接，单机置灰） | 受联机角色和服务器同步约束 | `EquippedClothes` 通过 `SyncVisuals` 修复穿戴状态；`UnlimitedAmmoDirect` 通过游戏换弹动作同步武器字段，页面显示服务器等待提示 |
| PienZ 建造目录/缩略图/预览/动作 | 通过（目录、纹理缩略图、只读预览和动作队列） | 客户端目录读取；联机建造规则和最终回包仍以服务器为准 | `CatalogCaptureJob`、`BuildSpriteImages`、`BuildGhost`、`BuildActionBridge` 已接入 PienZ Tab；最终落点和回包待实机 |
| PienZ 对象成员/屏幕拾取 | 通过（当前格子扫描、鼠标命中和轮廓高亮） | 只读客户端视觉；车辆事务仍受服务器目标有效性约束 | `ObjectMembership`、`ObjectPicker.scan/applyOutlines/restore` 已接入；渲染链路需实机核验 |

## 明确存在的联机限制

| 功能 | 判定 | 原因 |
|---|---|---|
| `extensions.passive_zombies`（flag 32） | 联机不可用 | 这是本地 `SystemDisabler` 全局开关，不能代表服务器僵尸模拟；UI 已显示不可用原因 |
| 无敌模式 | 连接时机限制 | 连接包中的 ExtraInfo 状态由服务器确认；当前实现要求在建立连接前启用 |
| 无口渴、负面 stat、负重 | 权限/服务器回写限制 | 无口渴优先走 `Drink`；其他属性使用 `ChangePlayerStats` 间接路径或 `SyncPlayerStats`，服务器最终校验决定能否持久同步 |
| 感染/咬伤免疫 | 不是服务器级免疫 | 客户端会清理本地身体状态并发送 `PlayerDamage`，服务器仍可产生新的伤害事件 |
| 穿墙和传送 | 反作弊限制 | 客户端路径可以修改本地位置，但服务器可能校验速度、碰撞和穿墙并拒绝或断开 |
| ESP、自瞄 | 需要实战验证 | 静态 JNI 路径完整；目标可见性、PVP、服务器同步和射击结果无法通过离线反射证明 |

## 验证记录

- `scripts/test-extensions.ps1`：Player overrides 549 项、Extension session access 60 项、Character creation 16 项、车辆物理和 JVMTI 生产变换通过。
- `scripts/test-pienz-native.ps1`：恢复 Java 65 类全量编译、PienZ 66 项权限契约、尸体清理契约、无独立 Lua 加载器的适配器契约和 x64 Release 构建通过。
- `scripts/test-pienz-native.ps1`：新增 BuildAction、钓鱼、车辆钥匙、车辆维修、容器和物品生成状态/方法协议合同，协议合同通过。
- `scripts/test-item-esp.ps1`：76 项通过。
- `scripts/test-rage-targeting.ps1`：生产目标收集与瞄准策略矩阵通过。
- `scripts/test-pienz-compatible.ps1`：Lua bundle、兼容 API、容器容量、扩展、玩家覆盖、创建和重量检查通过。
- `scripts/test-beta-followup.ps1`：Lua follow-up 81、host follow-up 22 项通过。
- 原生 `trainer/pztrainer.vcxproj` Release x64 构建通过，产物为 `bin/x64/Release/pztrainer.dll`。

## 2026-10-30 启动器实机检查

- 通过 `artifacts/beta-compatible/launcher/pztrainer_launcher.exe` 启动本机 Project Zomboid 42.21 RC3，Launcher 能自动发现并启动 `ProjectZomboid64.exe`。
- 游戏主菜单中实际显示 PzTrainer 的原生 **PienZ** Tab；滚动页面可看到车辆事务、衣物/弹药同步、即时动作和“即时物品事务”卡片。
- 安全模式置灰和“等待角色/可操作角色”等联机前置提示在真实游戏窗口中可见。
- 本次只验证启动、注入后的 UI 和提示渲染，没有进入存档、发送物品事务或连接服务器，因此服务器最终回包仍保持“待实机”状态。

## 2026-11-01 ViewPoint 渲染链复核

- 使用当前本机 ViewPoint JAR（`3809306528` Workshop 项目）和 Project Zomboid 42.21 RC3 SDK 运行 `scripts/test-viewpoint-chams.ps1`，实际读取到的模型记录布局为 `ModelDraws.VALUES=68`、`ModelDraws.OUTLINE=32`，布局校验、12 组透明标记、场景隔离、空帧和 Panini/透视相机均通过。
- 隐藏 OpenGL 上下文的纹理、采样器、间接缓冲、视口、深度/剔除和 UI 状态恢复通过；实际安装着色器的热力渐变、白热、切换、透明度和边缘层测试通过；生产 C++ JNI/JVMTI 帧回调安装测试通过。
- 10 月 30 日旧日志中的 `Viewpoint model record layout changed` 属于旧缓存类的历史错误。当前源码和当前 `pztrainer-player-overrides.jar` 不再使用该字符串，最新启动日志没有再次出现该错误；若后续升级 ViewPoint 改变 `VALUES`/`OUTLINE` 或反射字段，专项合同会先失败并阻止误用 3D 模型上色。

## 2026-11-01 新进程手动映射复核

- 对新启动的 `ProjectZomboid64.exe` 进程执行当前 `artifacts/beta-compatible/native/pztrainer.dll` 的 `ManualMapImage`，映射函数返回成功。
- 进程日志随后出现新的 Lua bridge 缓存哈希、SwapBuffers、主菜单门控释放、ImGui/PienZ 初始化、单机世界连接和 ESP 快照记录；这证明当前 DLL 与 42.21 RC3 的真实 JVM/OpenGL 进程能够完成加载链路。
- 该复核只验证启动和加载，不进入用户存档、不提交服务器事务；单机存档动作与联机最终回包仍按下表保留为待实机项。

## 2026-11-01 PienZ Tab 审计视图复核

- PienZ Tab 的审计区已加入模块、实现状态和安全模式受限筛选，并显示当前可见条目数；筛选只改变展示，不改变 `ExtensionAccess`、安全模式或服务器权限判断。
- `scripts/test-pienz-native.ps1` 已固定检查筛选 UI 标记、21 个恢复模块和 65 个恢复类的逐项 JAR 打包存在性，避免前端规划与生产桥接再次出现范围漂移。

## 2026-11-05 上下文菜单入口复核

- 世界右键菜单现在额外提供地图几何刷新和当前鼠标对象拾取；两个入口都通过现有 `ExtensionRuntime` 命令队列执行，并继承安全模式、会话和服务器权限检查。
- `PienzRuntimeContractTest` 已固定检查这两个动作键，避免动作表存在但菜单没有入口。

上述结果结合了静态审计、反射、自动化测试和一次真实启动器/UI 检查；仍没有替代真实 42.21.0 单机存档操作与联机服务器人工验收。联机表中的“受限/待实测”是服务端行为边界，不应当视为客户端签名缺失。




