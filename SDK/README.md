# SDK 总目录

本目录包含 PzTrainer 使用的 SDK 参考和适配材料。游戏原版文件保持在用户本机的 `PZ_GAME_ROOT`，不复制到仓库。

| 子目录/文件 | 作用 |
|---|---|
| `game-api-manifest.json` | 外部 Project Zomboid JAR 的版本、哈希和 class 清单 |
| `sdk-baseline.json` | 原版游戏 SDK、JNI/JVMTI 头文件和 PienZ 证据的统一基线 |
| `tools/` | 原版 API 快照和 SDK 基线生成工具 |
| `Pienz/` | PienZ v6.1 的静态恢复证据、恢复 Java 和项目对照材料 |

SDK 分为四层：外部游戏输入、仓库内 JVM 编译头、PienZ 恢复证据、PzTrainer 项目适配层。只有项目适配层进入生产构建；原始 PienZ DLL 和 Ghidra C 伪代码不能作为链接输入。

## 更新入口

```powershell
python SDK/tools/snapshot_game_api.py --game-root $env:PZ_GAME_ROOT --output SDK/game-api-manifest.json
python SDK/tools/build_sdk_baseline.py --game-manifest SDK/game-api-manifest.json --repo-root . --output SDK/sdk-baseline.json
```

更新游戏版本时先重新生成两个 manifest，再运行 Java bridge 编译和对应合同测试。哈希变化表示 SDK 输入变化，不应直接覆盖旧的 PienZ 证据。
