# PienZ Beta Fix1：主菜单分类内容为空

用户在游戏主菜单加载扩展，11 个 Lua 分类已有名称和图标，但右侧只显示标题和空卡片。问题基线为 `beta` / `23fe84a94595e002dee098e0ca40d7ce3900a9ec`。

## 原因和修复

原生分类的 `controls` 只在 Lua 调用 `category:toggle` 时填充。入口在加载阶段创建分类和隐藏的 ISPanel，却只从 `OnTick` 调用 `ui:update()` 注册开关和同步显示。主菜单没有游戏 Tick，因而控件始终未注册；原测试在加载后主动触发一次 Tick，漏掉了此场景。用户日志帧号为 0，截图也显示无本地玩家。

现在加载时在可回滚的初始化块中立即调用 `ui:update()`；`OnPostUIDraw` 也调用该方法，让无 Tick 的 UI 帧读取显示开关并同步面板。原 `OnTick` 路径保留，任务与持续维护不移到绘制事件。本机游戏 JAR 的 `UIManager.render` 中可核对 `OnPostUIDraw` 事件。

本次只修改 Lua 入口、生成 bundle、回归测试和说明。复用此前兼容测试启动器及其完全相同的内嵌 DLL/helper，不重建 Trainer，不覆盖旧压缩包或受保护 DLL。

## 验证

- 修复前，新增回归明确失败于第一个分类：首次 Tick 前开关调用数为 `0 / 1`。
- 修复后，加载时全部 11 类都有显示开关；只派发 UI 事件即可逐类打开、关闭，在无角色和世界时渲染各面板。UI 事件不触发计时任务推进。
- 初始化注册异常会报告失败，移除已分配面板，不留下事件处理器；正常卸载和重复卸载仍通过。
- 游戏 Kahlua 的 `test-beta-migration.ps1 -Suite All` **364 项通过**，API 签名 **77 项通过**；证据目录 `artifacts/beta-migration-tests/5deba9e422fe4fa1846d146b2a03124a/`。
- `test-beta-followup.ps1 -Suite All` **81 项通过**，host **22 项通过**；证据目录 `artifacts/beta-followup-tests/3d4e469495a6475c80964bbe05253775/`。生成 bundle 与模块一致。
- 包装时对 Launcher 内嵌 DLL、DLL 内两个 JAR 做逐字节校验，并检查 ZIP 内容及 Lua 安装脚本的备份和重复安装行为。

这些是离线行为回归和本地文件/API 检查。真实游戏的显示层级、输入、分辨率与存档/服务器操作效果仍需实机验收，不能据此写为已验收。

## 更新与实机复测

已注入此前兼容测试 DLL 时：先在 Lua 页卸载 `pienz_beta`，替换 Lua 文件（或只运行新包的 `Install-Lua.ps1`），刷新并重新加载，不重复注入。重新启动游戏测试时可完整解压 Fix1 包后使用 `Start-Test.cmd`。

主菜单加载后检查每个分类均出现“显示操作面板”；开启后若 Lua 窗口被原生窗口遮挡，按 Insert 收起原生窗口。无玩家时可查看界面和未就绪提示；进入存档后再按原有权限和目标条件操作，并复测暂停期间的开关、卸载与重载。
