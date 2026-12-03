# PienZ 兼容迁移验证记录

2026-10-18；基线 `0964e002200b0a746f788e269db374a5541aedcb`，开发线 `codex/pienz-compatible`，集成目标 `beta`。这是一份历史 Lua 兼容性验证记录，原覆盖表已归档至 [旧版兼容记录](../archive/2026-10-18-pienz-lua/PIENZ_COMPATIBILITY.md)。当前生产状态以 [PienZ 原生迁移](../PIENZ_NATIVE_MIGRATION.md) 为准。

## 实际验证

本机游戏 JAR SHA-256：`e1a69eb743ede60b213a0fe7f8b83d4fcab773036d256cc4543a336f3b058a33`。工具为 JDK25、系统 Python、MSVC v145；没有替换游戏文件、启动游戏、注入进程或修改存档。

| 检查 | 结果和证据范围 |
| --- | --- |
| 首轮及扩展 UI All | 最新 **166 项通过**；任务/液体/容器/车辆 Set、9 事件/页面、显示不自动写、互斥与过渡态渲染 |
| 后续模块 All | 最新 **81 项通过**；来源时效/ID 复用、菜单票据、目录世代、动作包装、库存/需求/装填与钓鱼回包等待 |
| host 适配模块 | 最新 **22 项通过**；建造 nil 返回、捕获/清理自己的队列、旧游标、服务器电瓶新实例、回装等待/换连接撤销、原生 pending/异常互斥、空 cell |
| 容量 Lua | **16 项通过**；默认关闭、续租、边界、权限/可达性/会话变化、卸载 |
| 首轮 API 反射 | **77 项通过**；方法及参数数量，不能证明 Lua 暴露或服务器结果 |
| 精确 API 类型 | 最新 **28 项通过**；Set、VehicleParts、List、返回类型、参数及楼层接口 |
| Java 适配器 | **8 项通过**；时钟、白名单、失败隔离、命名空间所有权、FishingAction 实际私有字段类型 |
| 创建身份 | **18 项通过**；无 player 创建、descriptor/stage 世代、替换前后拒绝、非法/溢出票据、Unicode 载荷 |
| 容量 Java | **9 + 11 项通过**；真实类型、边界、弱 owner、过期不复活、换环境、主背包排除、关闭恢复 |
| 旧 helper 回归 | 权限 **27**、车辆物理状态 **17**、玩家覆盖/转换 **536**、原创建 Lua **16** 项通过 |
| C++ 创建票据 | **14 项通过**；非法/溢出输入、输出不变、64 位上限与 Unicode |
| 生产 JVMTI | **两种加载顺序均通过**；5 个真实游戏类重转换、JVM verify、重复安装、加载器隔离、目标容量 getter 生效/恢复、原人物负重/连接生命周期 |
| Trainer/Launcher | 隔离构建退出码 0；两个内嵌 JAR 与输入逐字节一致，Launcher 内嵌 DLL 与本轮 DLL 逐字节一致 |
| 保护与分发依赖 | 原有 20 个 VMP 源码区域清单通过；开发构建未启用 marker，无 VMP SDK 或 VC 动态运行库导入 |
| 独立审查 | 修复库存复制身份、原建造无返回、取消后排队写入、同次抛竿换票据重发及空 cell 渲染；末次指定范围无剩余 Critical/Important |

隔离 Java 生命周期用实际游戏类型构造测试对象；JVMTI 用生产安装器重转换真实游戏类。这些测试没有连接服务器，不是实机验收。

## 复现和证据

1. `scripts/test-pienz-compatible.ps1 -GameRoot <游戏目录> -JdkRoot <JDK25目录>`：最终全套 Java/旧 helper/两种 JVMTI 顺序均通过，证据在 `artifacts/pienz-compatible-validation/7ef9fd05265b4f1bbf1d92e42870b6d1/`。该次包含最新 Lua 166/81/22，以及 28 项精确接口检查。
2. 最新首轮/UI/API：`scripts/test-beta-migration.ps1 -Suite All`，`artifacts/beta-migration-tests/8afaa37819484652b8fbb1a676db7139/`。
3. 最新后续/host：`scripts/test-beta-followup.ps1 -Suite All`，`artifacts/beta-followup-tests/3cb2566309504191ba945aca50ad1dbd/`。
4. 精确 API：`LuaFollowupApiTest`，全套目录内 `LuaFollowupApiTest.txt` 和 `artifacts/beta-compatible/tests/followup-api-final.txt`。
5. `scripts/build-pienz-compatible.ps1` 输出开发 DLL、启动器及 bundle；`scripts/verify-pienz-compatible-artifacts.py` 校验字节和导入表，哈希在 `artifacts/beta-compatible/manifest.json`。

原 `test-extensions.ps1` 会先改写生产资源 JAR，本轮用隔离脚本执行受影响的原测试与生产 JVMTI 安装器，没有原样运行它，也没有声称重测未变化的 Bullet/手动映射专项。日志保留第三方 MinHook 警告和 Launcher 引用项目的 MSB8028 中间目录警告；构建与内嵌字节检查成功。

## 待实机验收

游戏 Lua 暴露、ISUI 布局/输入、原生视角/Viewpoint、完整建造、电瓶拆装/回装、钓鱼、权限变化、拒绝/回滚、双客户端与重连后持久性仍需按覆盖表矩阵执行，状态为 **待实机验收**。没有写为通过，也不因此将功能判定为不兼容。

`Ref/`、`SDK/Pienz/`、既有 Stable/Beta 处理 DLL 和包保留原位置；本轮输出在专用 artifacts 目录，生产资源 JAR 未改写。没有推送、tag、Release 或 main 变更。
