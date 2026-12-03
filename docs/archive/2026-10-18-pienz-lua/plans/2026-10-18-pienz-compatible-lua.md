# PienZ compatible Lua migration Implementation Plan

> 当前用户要求持续执行至全部兼容功能完成，直接在本会话按功能执行和复核；不因模板里的执行方式选择再次停下来询问。此前 Java/JNI 计划按实际需要最小化调整。

**Goal:** 对完整 A/B/C 候选建立有证据的覆盖记录，迁入原实现缺少且符合既往边界的功能，保持 Beta、Lua 优先和原版权限。

**Architecture:** 扩展现有 `pienz_beta` 模块和自包含 bundle；目录、观察、原版动作跟踪、右键入口按领域拆分。重复能力经过代码与专项测试后保留原实现；需要私有字段/字节码而无功能收益的替代算法不为追求相同内部结构而强行引入。已有裁剪项继续排除，未完成或实机未验收不得计作通过。

**Tech Stack:** 游戏 Kahlua Lua、原版 ISUI/动作 API、现有 PZSA UI/投影；系统 Python 用于 bundle 和静态审计；JDK25 编译限定 helper 并执行离线检查，业务状态机保留 Lua。创建票据与适配器沿用已有加载器。

## Global Constraints

- 基线 `beta` / `0964e002200b0a746f788e269db374a5541aedcb`；独立 `codex/pienz-compatible` 开发后回到 beta。main、旧 DLL、受保护产物不变，不自动推送、tag 或 Release。
- A1—A4 回归继续运行。后续所有动作共享 Lua 任务接收、epoch 和取消；原版动作只停止自己创建且身份仍一致的实例。
- 通用格子交互/B3、动物音效及已排除模组/攻击/封禁绕过/Troll 不恢复。合法建造目录/原版预览与执行、钓鱼、指定车辆操作属于当前全量兼容迁移评估；不得将无权限或外部拒绝当作完成。
- C1—C7 必须分别记录具体增量、旧实现覆盖、保留/补充/不能并用的依据。只改文档或只给空 UI 入口不算迁移。
- 所有新候选有 generation/token，目录读取有上限和分帧预算；网络调用不伪造确认、不自动重试未知写入。

## Task 1 兼容覆盖与测试契约

Files: `docs/PIENZ_COMPATIBILITY.md`, `scripts/test-beta-followup.ps1`, `trainer/tests/lua_followup_test.lua`, `trainer/tests/LuaBetaTest.java`。

Interfaces: 测试运行器增加可选模块清单参数，缺少已声明模块立即失败；`All` 必须运行全部实际实现的套件并输出覆盖数。覆盖表使用 `new/retained/excluded/pending`，实机验收另列，不能混用。

- [x] 核对全部候选与恢复代码、当前源码；批量 C 类审计由 Luna 只读执行。
- [x] 先在游戏 Kahlua 中运行缺失模块的失败用例，再逐项实现；测试例：`assert(Modules.observations, 'missing observations')`。
- [x] 扩展构建脚本显式清单，并运行 `python scripts/build-pienz-lua.py --check` 校验生成物。

## Task 2 地图观察、创建身份及右键入口

Files: 新增 `observations.lua`, `context.lua` 与相应 `host_*` 适配；必要时最小修改 `CharacterCreation.java`/`ExtensionRuntime.java` 的创建请求身份捕获。入口与 UI 只接功能模块。

Interfaces: `observations.new(host,engine):update()/snapshot()/close()`；`context.new(app):inventory(...)/world(...)/close()`。观察记录绑定 session/玩家对象/来源/更新时间，内容未变化的旧信息不能通过重复轮询刷新时间。菜单 ticket 单次消费，校验 actor/epoch/列表 generation。

- [x] 用多来源、静止数据过期、ID 复用、时间回拨及断线用例约束观察缓存。
- [x] 创建请求捕获 descriptor/owner/stage，执行时完全一致才写；刷新不要求游戏内 player。
- [x] 右键菜单只注册本功能事件，库存只处理当前角色持有物；选车只对白名单维护动作；卸载不移除第三方菜单。

## Task 3 建造浏览、缩略图、原版预览和动作

Files: 新增 `building.lua`, `host_building.lua`，新建领域 UI 文件；不替换原版建造游标或原生 free_build 开关。

Interfaces: `building:refresh()/tick()/rows(query)/preview(token)/cancel()/close()`。私有记录保存当前 ObjectInfo/recipe 身份，公开行只含 token/id/label/category/mod/缩略图信息。执行复用原版 ISBuildIsoEntity/建造逻辑并跟踪自有游标/动作。

- [x] 先验证重复定义、目录变更、有限扫描、过期 token 与取消，再按当前游戏 API 实现读取。
- [x] 以原版合法放置为执行入口，不直接发送脱离原版条件的任意 BuildActionPacket；预览/旋转由原版游标处理。
- [x] 缩略图只持有游戏纹理引用，限制缓存与页面数量；关闭不销毁游戏拥有的纹理。

## Task 4 尸体、钓鱼、车辆附加任务

Files: 新增 `corpses.lua`, `fishing.lua`, `vehicle_extra.lua`, 对应 host 与 UI。

Interfaces: 所有写任务经 `engine:submit(feature,epoch,step)`。扩展任务提供拥有的动作句柄和 `cleanup`，取消/超时/会话变化都调用；不清空整条原版动作队列。

- [x] 尸体范围保持默认 1—15/当前层；可选已加载范围只扫当前实际可访问数据，僵尸尸体去重，分帧删除并统计。
- [x] 钓鱼目录来自当前原版定义，任务校验水域/装备/原版动作，跟踪生成与库存结果；不得以物品直接生成替代“钓鱼成功”。
- [x] 指定车辆钥匙与移除分别检查 Capability、车辆身份、占用和原版动作条件；钥匙实际入包及可用性与移除效果分开计数。

## Task 5 重复能力验证与专项补缺

Files: `docs/PIENZ_COMPATIBILITY.md`, `docs/logs/2026-10-18-pienz-compatibility-validation.md`；仅在发现具体缺口时新增相应 Lua 模块。旧实现源码不为形式统一而重写。

- [x] C1—C7 对照旧/新方法与真实游戏签名；以隔离脚本执行受影响的原创建、权限、负重/连接转换和真实 JVMTI 测试，避免原 `test-extensions.ps1` 覆盖生产资源。
- [x] 无收益或相互竞争时保留现有路径并给出证据；有明确缺口时先失败回归再添加互斥的最小补充。
- [x] 记录构建/测试能够证明的范围，不把未启动游戏、无双客户端验收改写成“不兼容”或“通过”。

## Task 6 复核与 Beta 集成

- [x] 执行 `scripts/test-beta-followup.ps1 -Suite All`、首轮 All、受影响原有专项，核对实际退出码。
- [x] 独立代码审查并处理全部 Critical/Important，再核对 bundle 一致性、tracked diff 与原有产物不变。
- [x] 更新完整功能覆盖表、使用说明和验收清单，按范围明确区分源码完成、保留原实现、排除项及外部实机验收。
- [x] 分批提交并合回本地 beta；不因单个批次通过而宣称全量完成。

## 执行证据

实际范围见 `docs/PIENZ_COMPATIBILITY.md`，验证与待实机项见 `docs/logs/2026-10-18-pienz-compatibility-validation.md`。新算法按原版权限改写；C2 的 NaN 催化物、C5 的人工声音/临时物品和 C7 的标记隐藏机制不迁移，不声明原样效果等价。

源码提交 `1565053` 已 fast-forward 合回本地 `beta`。合入后首轮 All166/API77、后续81/host22与bundle、内嵌字节再次通过；main仍为66514041，旧生产资源无差异。公开Release/tag/推送未执行，游戏验收仍按验证记录列为待执行。
