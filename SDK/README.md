# PzTrainer SDK · 42.23.0

[功能 Index](../docs/FEATURE_INDEX_42_23.md) · [物品 ESP](../docs/ITEM_ESP.md) · [本机构建与验证](../docs/LOCAL_SDK.md)

## 版本目录

| 游戏版本 | Steam build | 修订 | 类数量 | 内容 |
| --- | --- | --- | ---: | --- |
| **42.23.0** | `27379912` | `bda9fe80f6` | 23,581 | [当前游戏 API 清单](game-api-manifest.json) · [当前 SDK 基线](sdk-baseline.json) |
| 42.22.2 | `26486631` | `3d39148846` | 23,565 | [完整归档与校验值](baselines/42.22.2/README.md) · [游戏清单](baselines/42.22.2/game-api-manifest.json) · [SDK 基线](baselines/42.22.2/sdk-baseline.json) |
| 42.21 | 历史资料 | — | — | [旧类名清单](baselines/42.21-class-list.json) |

当前游戏 `projectzomboid.jar` 的 SHA-256 为 `88987df1947615122ef2e565f16ea61ad8c090e32107efed7511416ca45e436f`。游戏 JAR、物理库和第三方模组由本机安装提供。仓库只保留版本、接口描述、校验数据及项目源代码。

## 输入和构建范围

- `game-api-manifest.json` 记录游戏类、成员描述符、可见性、游戏 JAR 与原生运行库指纹。`sdk-baseline.json` 将游戏清单与 JNI/JVMTI 编译头和 PienZ 证据关联。
- [Pienz](Pienz/) 保留历史分析材料。历史清单中的 65 个类是证据总数。当前构建明确选用 9 个已核对的源文件，加上项目自有的 `ObjectMembership`，共 10 个 PienZ 类。实际名单见 [Java 构建脚本](../scripts/build-java-bridge.ps1) 和[成品检查](../scripts/test-bridge-contents.py)。
- [项目 Java 适配层](../trainer/src/java/pztrainer/extensions/) 包含会话、载具、物品、作物、角色创建和事件生命周期。`character_creation.lua`、`farming.lua` 和 `item_esp.lua` 内嵌在桥接 JAR 中。旧网络模块和独立物品 ESP 示例不参与构建。
- 游戏清单与旧归档按原始字节校验。当前头文件的 SHA-256 统一按 LF 换行计算，避免 Windows 检出换行差异。历史文件的原始哈希保持不变。

## 更新顺序

在仓库根目录运行。升级时，先把现有的两份 JSON 原样复制到对应版本的 `SDK/baselines/` 子目录，确认校验值，再生成新版本。

```powershell
python SDK/tools/verify_sdk_archive.py --history
python SDK/tools/snapshot_game_api.py --game-root $env:PZ_GAME_ROOT --output SDK/game-api-manifest.json
python SDK/tools/build_sdk_baseline.py --game-manifest SDK/game-api-manifest.json --repo-root . --output SDK/sdk-baseline.json
```

核对 Steam build、游戏修订、类和字段变化，然后更新 [归档校验脚本](tools/verify_sdk_archive.py) 中经过复核的版本和哈希。运行[本机验证流程](../docs/LOCAL_SDK.md)，核对新生成的两份 JAR，更新功能 Index。不要把旧分析材料整目录加入构建。
