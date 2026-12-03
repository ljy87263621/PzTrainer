# PienZ SDK 层级约定

`SDK/Pienz` 是恢复证据和派生材料，不是可独立构建的 PienZ 工程。

| 层级 | 路径 | 规则 |
|---|---|---|
| 原始输入 | `Ref/PienZ.dll` | 只记录哈希和来源，不加载、不链接、不分发 |
| 字节码证据 | `bytecode/`、`evidence/embedded-classes.jar` | 以 class 切片作为 Java ABI 参考 |
| 反编译参考 | `java/`、`java-vineflower/`、`native/` | 用于阅读和交叉核对，不直接覆盖恢复源码 |
| 可编译恢复 | `recovered-java/`、`recovered-native/` | 必须通过输入哈希和 ABI 对照后才能作为派生输入 |
| 复现证据 | `recovery-evidence/`、`evidence/` | 保存报告、哈希、日志和类型推断结果 |
| 工具 | `tools/` | 生成结果应写入 `artifacts/` 隔离目录，避免覆盖证据 |

`RouteWorkspace`、`ExactActionTracker`、`ResolvableItemFinder`、`SessionReadiness` 等属于用户能力的内部支撑，不单独注册为功能。原版游戏 API 由仓库根目录的 `SDK/game-api-manifest.json` 管理，PienZ 证据只记录它对当前游戏 API 的依赖。
