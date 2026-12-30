# 本机 SDK 与验证

[SDK 版本目录](../SDK/README.md) · [功能 Index](FEATURE_INDEX_42_23.md)

当前目标为 Project Zomboid **42.23.0**，Steam build `27379912`，修订 `bda9fe80f6`。本次验证使用 Windows x64、JDK 25.0.4 和本机游戏自带的 Java 25 运行时。开发还需要 Visual Studio v145、Windows SDK、PowerShell、系统 Python 和用于 PE 资源检查的 `pefile`。游戏程序与 JDK 保留在仓库外。

```powershell
$env:PZ_GAME_ROOT = 'C:\Games\ProjectZomboid'
$env:PZ_JDK_ROOT = 'C:\Program Files\Java\jdk-25'
.\scripts\check-local-sdk.ps1
python SDK/tools/verify_sdk_archive.py --history
python SDK/tools/test_compare_game_api.py
```

## 与历史版本进行比对

```powershell
$jars = Join-Path $PWD 'obj\local-sdk\jars'
.\scripts\build-java-bridge.ps1 -OutputDirectory $jars
python SDK/tools/compare_game_api.py --baseline SDK/baselines/42.22.2/game-api-manifest.json --current SDK/game-api-manifest.json --game-jar "$env:PZ_GAME_ROOT\projectzomboid.jar" --jdk-root $env:PZ_JDK_ROOT --bridge-jar "$jars\pztrainer-lua-bridge.jar" --bridge-jar "$jars\pztrainer-player-overrides.jar" --output obj/local-sdk/abi.json
.\scripts\test-pienz-native.ps1 -SkipBuild -BridgeDirectory $jars
```

构建先核对实际游戏 JAR、API 清单和 SDK 基线。运行时再读取游戏修订与本地开关签名。两个桥接 JAR 的未解析游戏引用应为 0。此检查覆盖直接 Java 引用，反射、JNI、Lua 公开接口和游戏内行为还需单独验证。

## 回归与开发构建

```powershell
.\scripts\test-pienz-compatible.ps1
.\scripts\test-farming.ps1
.\scripts\test-visibility-config.ps1
.\scripts\test-prepared-item-routes.ps1
.\scripts\test-moveable-catalog.ps1
.\scripts\test-recorded-media.ps1
.\trainer\tests\run_item_quantity_layout_test.ps1
python scripts/test-esp-read-only.py
python scripts/verify-vmp-markers.py
.\scripts\build-pienz-compatible.ps1
```

- `test-pienz-compatible.ps1` 在独立目录编译，覆盖成品内容、内置物品 ESP、会话、角色创建、可选 Lua、负重和角色桥接。单独检查物品 ESP 的扫描与绘制可运行 `scripts/test-item-esp.ps1`。
- `build-pienz-compatible.ps1` 默认写入 `artifacts\beta-27379912\`。可用 `-OutputDirectory` 指定新目录。脚本检查嵌入的两个 JAR、Trainer DLL 和启动器资源是否逐字节一致，并写入 `manifest.json`。
- 产物供本机开发验证。该流程不创建 Git 标签或 GitHub Release，不覆盖既有 Stable 和已处理的发布文件。更新源码仓库中的嵌入资源时，使用同一次已验证构建的两个 JAR。
- [PienZ 历史映射](../SDK/Pienz/evidence/feature-mapping.json) 和[证据说明](../SDK/Pienz/evidence/REPRODUCTION.md) 仅用于追溯。当前功能范围以新版 Index 为准。
