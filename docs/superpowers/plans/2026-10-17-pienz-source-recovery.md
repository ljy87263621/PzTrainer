# PienZ v6.1 Source Recovery Implementation Plan

**Goal:** Recover a buildable PienZ implementation, then localize its main UI and package it in PZ Launcher with a three-second acknowledgement notice.

**Architecture:** Keep the input DLL and both original decompiler outputs immutable. Maintain recovered source separately and require compilation, ABI checks and behavior checks before integration. Native pseudocode is evidence, not a functioning source project; native recovery remains a separate prerequisite for a rebuilt DLL.

**Tech Stack:** System Python 3.13, pefile/capstone, JDK 25 class-file API, local Project Zomboid JAR, Ghidra 12.1.2, Windows C++ toolchains, Win32 Launcher.

## Constraints

- Work on beta; preserve Stable/Beta artifacts and existing protected Trainer DLLs.
- Input SHA-256: df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f.
- Do not describe a binary patch, wrapped original DLL or a Java-only JAR as a rebuilt PienZ DLL.
- Preserve original method/native interfaces and initialization/cleanup behavior; compilation alone does not establish equivalence.
- Notice: Original Author: RainbowPoo @UnknownCheats.me, linked to https://www.unknowncheats.me/forum/members/261672.html; Simplified Chinese Edited by 某; 本软件免费分发，如果你是购买的，说明你被骗了; 后续更新可加Q群：1074183906.
- Show notice immediately, enable Continue after at least three seconds, require explicit acknowledgement; keyboard must obey the same gate.
- Portable distribution, no extra recipient development environment; no Release/tag without explicit request.

## Execution

### 1. Java recovery

- [x] Compile original Vineflower output against the installed game JAR to establish a real failure baseline (46 errors).
- [x] Copy the 65 listed Java sources to SDK/Pienz/recovered-java; preserve java/ and java-vineflower/.
- [x] Correct lost generics, inherited protected type imports, inferred interface types and broken lambda/local scopes using javap evidence.
- [x] Build with JDK 25; compare every non-synthetic field/method descriptor and access flag, including native declarations, with the input class slices.
- [x] Verify all rebuilt class files with the JDK class-file verifier; test repaired control flow with actual Kahlua tables where possible (52 differential checks).
- [x] Save reproducible build commands and hash-bound recovery evidence separately from extraction evidence.

### 2. Native reconstruction

- [x] Recover JNI native registration tables from PE data pointers and correlate signatures with the extracted classes (3 stack-registered callbacks mapped, 232 JNI function slots typed).
- [ ] Trace DllMain -> Run -> runtime initialization and cleanup; inspect TLS requirements before selecting a loader.
- [ ] Recover typed declarations and module boundaries for initialization, class loading, configuration, ImGui/fonts, rendering and feature implementations.
- [ ] Compile and test restored modules, then link a DLL with no dependency on the original DLL's executable bytes.
- [ ] Verify exports, registered JNI contracts, thread lifecycle and unload behavior; run controlled game validation before asserting equivalence.

### 3. Localization and packaging (after native recovery)

- [ ] Extract user-facing text separately from JNI names, protocol keys and persistent configuration identities.
- [ ] Localize primary menus, buttons and messages; support Chinese glyphs and inspect layout.
- [ ] Implement and test the acknowledgement gate in the Launcher.
- [ ] Build an isolated PienZ portable package, verify embedded DLL bytes/dependencies and create SHA-256 manifest.
- [ ] Report precise completed checks and any unverified game behavior.

## Current gate

Native source reconstruction and a successfully linked replacement DLL are required before final localization packaging. No runnable PienZ source project exists at the start of this plan.

Progress: Java recovery has passed compilation, ABI checks and selected differential behavior tests. Native recovery has one compiled attachment component (10 simulated cases and 4 real JVM integration cases), 17 annotated functions, and a scoped JNI layout; the remaining native implementation is not complete. See SDK/Pienz/RECOVERY_STATUS.md for evidence and precise limits.
