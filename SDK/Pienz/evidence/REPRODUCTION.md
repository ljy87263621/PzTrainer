# PienZ 与原版 SDK 复现入口

## 原版 SDK

原版游戏文件保持在外部 `PZ_GAME_ROOT`。生成 API 快照：

```powershell
python SDK/tools/snapshot_game_api.py --game-root $env:PZ_GAME_ROOT --output SDK/game-api-manifest.json
python SDK/tools/build_sdk_baseline.py --game-manifest SDK/game-api-manifest.json --repo-root . --output SDK/sdk-baseline.json
```

## PienZ 证据

`SDK/Pienz/tools/recover.ps1` 只做静态提取、Java 反编译和 Ghidra 导出。原始 DLL 不得加载，`native/part_*.c` 不得直接进入生产构建。

`SDK/Pienz/tools/build_recovered_java.py` 只验证恢复 Java 的 ABI 和离线行为。生成的恢复 JAR 不是独立 PienZ DLL，也不能替代当前 Trainer bridge。

## 版本变化

更新 Project Zomboid 或 JDK 后，先重新生成 `SDK/game-api-manifest.json`，再比较 `SDK/sdk-baseline.json`。输入哈希变化应生成新的审计记录；不要覆盖旧的 PienZ 证据或直接复用旧的 JNI 绑定。
