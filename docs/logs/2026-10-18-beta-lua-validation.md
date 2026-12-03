# Beta Lua 首轮验证记录

日期：2026-10-18。基线 beta `66514041d243f7972d3447cd20d5d026e8a42079`。本次只增加 Lua 扩展、开发检查和文档；未重建、加载或替换 Trainer/Launcher DLL。

## 已运行

- `check-local-sdk.ps1`：Required 通过。编译器 PATH 探测不能代替项目工具链 wrapper 检查；本轮 Lua 开发不需要编译原生 DLL。
- 原有 `test-item-esp.ps1`：76 项通过，保留原 Item ESP 基线。
- 新增 `test-beta-migration.ps1 -Suite All`：最终 133 项 Kahlua 检查通过；77 项本机游戏 Java API 方法/字段签名检查通过。
- `build-pienz-lua.py --check`：生成单文件与模块源码一致；`git diff --cached --check` 无空白错误；原有生产源码目录无差异。
- UI 检查使用可控 ISPanel/PZSA/事件替身，证明显式触发、任务排队、输入层拥有关系和幂等卸载；没有实际渲染游戏画面。
- 先验证缺失模块/行为的失败，再实现；追加案例曾复现重刷清空权限不足、无执行时限等问题后修正。

## 证据与待验收

最终代码测试证据：`artifacts/beta-migration-tests/c6b31ff627284b93bff5848d1bb47850/`（133 + 77）。JDK：Zulu OpenJDK 25.0.4+7-LTS。本机 `projectzomboid.jar` SHA-256：`E1A69EB743EDE60B213A0FE7F8B83D4FCAB773036D256CC4543A336F3B058A33`。

独立代码复核已收口，无剩余 Critical/Important。复核发现并修复三项：持有物补液改为 `syncItemFields`；单机重刷清除程序化掉落配额；维修执行 `doInventoryItemStats` 并重新夹取容器内容量。对应 Host 回归已先验证失败再验证通过。复核者单独运行 bundle 一致性检查通过；没有冒充重跑完整套件或游戏实机验收。

另验证初始化中途失败会回滚已创建面板，事件回调异常后停止重复执行，卸载保持幂等；实际本地结果未观察到时使用 PARTIAL，不直接把写入返回当作完整结果。

没有进行单机存档修改、联机服务器操作、Viewpoint 实际选车、真实 UI 绘制或打包发布。这是一份历史 Lua 首轮验证记录；对应验收矩阵已归档至 [旧版 Lua 记录](../archive/2026-10-18-pienz-lua/PIENZ_BETA_LUA.md#游戏内验收矩阵待执行)。当前生产状态以 [PienZ 原生迁移](../PIENZ_NATIVE_MIGRATION.md) 为准。
