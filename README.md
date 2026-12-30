# PzTrainer

**beta · Project Zomboid 42.23.0 · Steam build 27379912**

[功能 Index（含移除及拒绝修复项）](docs/FEATURE_INDEX_42_23.md) · [内置物品 ESP](docs/ITEM_ESP.md) · [SDK 与历史归档](SDK/README.md) · [本机验证](docs/LOCAL_SDK.md)

物品 ESP 位于 **视觉 → 物品 ESP**，默认关闭。原生页面内置 Lua，无需手动加载旧示例。单机、游戏内主持和独立服管理员的可用操作分开列在功能 Index 中。

PzTrainer is a Windows x64 Project Zomboid assistance DLL and its companion launcher. The `beta` branch targets single-player, game-hosted co-op and dedicated-server administrators with game-granted capabilities. For current limitations and the scope of live testing see the [feature index](docs/FEATURE_INDEX_42_23.md).

`main` remains on **v1.0.1 Hotfix1**. The [Hotfix1 item routes](docs/PREPARED_ITEM_ROUTES.md), [VMP handoff](docs/VMP_HANDOFF.md) and [release history](docs/RELEASE.md) describe earlier builds. A beta source update does not publish a release.

This repository is organized as one build unit:

- `trainer/` contains the DLL, JNI bridge, ImGui/MinHook sources, tests, and embedded Lua resources.
- `launcher/` contains the Win32 launcher and manual mapper.
- `pztrainer_launcher.vcxproj` builds the launcher after the trainer project has produced `bin\x64\Release\pztrainer.dll`.

## Build prerequisites

- Windows x64
- Visual Studio C++ build tools with the Windows SDK and the `v145` toolset used by the projects
- PowerShell 5+
- VMProtect is optional for the default build. Set `VMP_ROOT` or pass `-VmProtectRoot` only when building protected markers.

- JDK 25, Python 3.10+ with `pefile`, and the matching local game installation
- The local MSVC wrapper configured in the build script

Set `PZ_GAME_ROOT` and `PZ_JDK_ROOT` as described in [local SDK setup](docs/LOCAL_SDK.md). Run the following from the repository root.

```powershell
.\scripts\check-local-sdk.ps1
python SDK/tools/verify_sdk_archive.py --history
.\scripts\test-pienz-compatible.ps1
.\scripts\build-pienz-compatible.ps1
```

The development build writes to `artifacts\beta-27379912\`. It checks the selected Java and Lua resources against the game API and verifies the embedded Java archives and DLL. It leaves earlier protected artifacts untouched.

## Rendering

The trainer automatically follows the active game renderer. Vanilla top-down view uses the isometric ESP/model-capture path; an enabled compatible ViewPoint renderer uses its current 3D camera for ESP and aiming. Manual projection/compatibility switches have been removed, and old saved flags no longer override camera selection. During 3D camera startup the overlay waits for a valid camera. The portable package embeds the bridge and Java helper but does not redistribute the third-party ViewPoint mod.

Beta.9 moves native model submissions inside the active world frame, establishes each model's camera, removes legacy outline/alpha writes from ESP collection, and corrects capture replay at scaled world framebuffer sizes. See [native world-frame effects](docs/NATIVE_WORLD_FRAME_EFFECTS.md) for the observed game errors, production capture tests and live-game validation limits. Automatic projection, named VHS/CD programs in the ordinary Spawner, independent fill/rim controls, per-feature visibility filters and default configuration loading remain available.

## Local SDK

Keep the game installation and JDK outside the repository. Set `PZ_GAME_ROOT` to the Project Zomboid directory containing `projectzomboid.jar` and set `PZ_JDK_ROOT` to a JDK 25 directory containing `javac.exe` and `jar.exe`. Check the complete local setup with:

```powershell
.\scripts\check-local-sdk.ps1
```

The repository contains JNI/JVMTI headers under `trainer\third_party\openjdk\include`. Do not copy the proprietary game JAR, game DLLs, or a Viewpoint mod into the repository. The build scripts use `PZ_GAME_ROOT` and `PZ_JDK_ROOT`; see [docs/LOCAL_SDK.md](docs/LOCAL_SDK.md).

## Usage boundary

Use this build only with your own local x64 Project Zomboid process. The launcher requires administrator privileges. Multiplayer changes depend on the host identity, the specific game capability and server validation. Normal clients cannot use the host features. Game updates and third-party mods may affect compatibility.

This development build has not been validated against every Project Zomboid version or in every Windows configuration. Read the release notes and verify the hash before running a downloaded artifact.
