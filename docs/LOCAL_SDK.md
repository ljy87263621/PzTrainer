# Local SDK

PzTrainer uses two external SDK inputs and one repository-vendored header set. They stay outside Git because the game files and third-party runtime files are not project source.

The repository also maintains a unified SDK baseline in [SDK/sdk-baseline.json](../SDK/sdk-baseline.json) and the external game class manifest in [SDK/game-api-manifest.json](../SDK/game-api-manifest.json). These files record versions and hashes; they do not replace the external game installation.

The current verified local snapshot is Project Zomboid **42.22.2**, Steam build `26486631`, internal game revision `3d39148846`, with `projectzomboid.jar` SHA-256 `3C4A7C5F149D784758C6FB5F8FA85F3A21D572E38BC081400E89035F8120D287`. The matching compiler is Zulu OpenJDK **25.0.4**. The game JAR remains external; the repository records its hash and builds against it instead of copying it into `SDK`.

| Input | Required files | Used by |
| --- | --- | --- |
| Project Zomboid game root | `projectzomboid.jar`, `PZBullet64.dll`, and optionally `jre64\bin\java.exe` | Java bridge compilation, native vehicle checks, JVM tests |
| JDK 25 | `bin\javac.exe`, `bin\jar.exe`, `bin\java.exe` | Java bridge compilation and packaging |
| Repository headers | `trainer\third_party\openjdk\include\jni.h`, `jvmti.h` | C++ JNI/JVMTI compilation |
| Visual Studio | v145 C++ toolset, Windows SDK, MSBuild | DLL and launcher builds |
| Viewpoint mod (optional) | A compatible Viewpoint JAR | Viewpoint chams tests only |

Set the two portable environment variables before running scripts:

```powershell
$env:PZ_GAME_ROOT = 'C:\Games\ProjectZomboid'
$env:PZ_JDK_ROOT = 'C:\Program Files\Java\jdk-25'
.\scripts\check-local-sdk.ps1
```

All Java and Viewpoint scripts accept explicit `-GameRoot` and `-JdkRoot` parameters. Environment variables take precedence when parameters are omitted; no machine-specific path is committed to the repository.

The standard checks are:

```powershell
.\scripts\build-java-bridge.ps1
.\scripts\test-extensions.ps1
.\scripts\build-portable-release.ps1 -Version '1.0.0-beta.2'
```

The Java bridge build compiles all Java sources against the selected game JAR. If the current game API has drifted, the script reports the exact unresolved methods; do not replace the game JAR with a copied or patched file. The native C++ build can still be validated independently with the repository's MSVC wrapper.

The current 42.22.2 bridge builds all recovered PienZ Java classes against the selected JAR and embeds the revision/hash baseline in the bridge. The runtime gate checks `zombie.GitVersion.REVISION` and the changed 42.22 `ActionManager`, `Action.player`, and `ContainerID.player` signatures before enabling extension actions. Use [PienZ native migration](PIENZ_NATIVE_MIGRATION.md) for the module audit and run `scripts/test-pienz-native.ps1` for the bridge, permission, protocol, and native migration contracts. Use `scripts/build-pienz-compatible.ps1` to rebuild the beta-compatible package with matching Java helpers, trainer DLL, launcher, and manifest; the package remains a development artifact until explicitly released.


PienZ 模块到项目能力的机器可读映射见 [SDK/Pienz/evidence/feature-mapping.json](../SDK/Pienz/evidence/feature-mapping.json)，复现边界见 [SDK/Pienz/evidence/REPRODUCTION.md](../SDK/Pienz/evidence/REPRODUCTION.md)。
