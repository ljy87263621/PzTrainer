# Farming Panel Implementation Plan

> Execute in this chat, task by task, with failing behavioral tests before implementation and scoped verification after each task.

**Goal:** Add an audited native agriculture panel with bounded batch operations, safe-mode enforcement and honest multiplayer results.

**Architecture:** Keep the existing public farming-mode bridge and saved toggle compatible, while exposing a structured snapshot and bounded command queue to a native agriculture page. An embedded Java runtime queues work onto PZ's main thread and runs a focused Lua editor. Multiplayer operations use the installed game's vanilla `CFarmingSystem:sendCommand` route; forward growth uses the server's existing `cheat` field-delta command with a fixed `nextGrowing` field so `SFarmingSystem:growPlant` performs canonical stage side effects. The handler has no explicit admin/capability check in the audited installation, but server configuration, anti-cheat, or server mods may reject or roll back a request.

**Tech Stack:** C++17 / existing custom ImGui controls, JNI, Java 25, game's Kahlua Lua runtime, MSVC v145.

## Global constraints

- Work on `beta`; preserve pre-existing untracked `Ref/`, `SDK/` and follow-up documents/scripts. No Release, tag, Stable promotion or change to protected DLL artifacts.
- Radius 0–10, circular, player-centred, current floor, loaded squares only; radius 0 is one square.
- Free sowing only into existing empty furrows, selected from validated live crop definitions. Never create inventory seed/tool/water items.
- Risk decisions must be enforced by UI and the executing main-thread code. Preview/cancel are read-only. Direct multiplayer plow is unsafe because the server can remove an existing crop without an identity precondition; safe mode permits constrained plow only with local authoritative state. Free sow/water, destroy/harvest, growth changes and debug menu require safe mode off. Harvest also requires per-preview confirmation because the canonical server operation issues produce and changes the crop.
- No server companion module. Multiplayer stage changes can only advance through canonical server growth; rollback is unavailable because vanilla sync cannot reliably reconcile `nbOfGrow`, harvest flags, sprite and persisted state together. Mature and seed-bearing targets are available only through forward server growth with safe mode off.
- Vanilla farming commands contain no explicit admin/`UseFarmingCheat`/`Role.hasCapability` check in this installed game's handler. This is not a permission-bypass guarantee: server mods, anti-cheat, validation, or rollback remain authoritative.
- Batch tasks bind player/world/cell/environment/connection/online identity, anchor, square/object identity and preview token. Recheck every target, stop on session/anchor/safety changes, limit dispatch to one request per 200 ms, wait for observation, never automatically replay uncertain requests.
- Existing menu toggle restores its captured original value when disabled or blocked; safe mode must stop in-flight high-risk work and restore this toggle.

## Task 1: behavioral contract and agriculture engine

Files: `trainer/tests/farming_test.lua`, `scripts/test-farming.ps1`, `trainer/src/java/pztrainer/extensions/farming.lua`.

- [x] Add executable Kahlua cases for circle/radius/floor/loading, no overwrites, free sow with no inventory mutation, safety on entry and mid-batch, stale session/preview/target, cancellation, network request/observation/timeout, and complete growth-field updates.
- [x] Run `scripts/test-farming.ps1 -GameRoot <installed game> -JdkRoot <JDK25>`; the final suite reports 56 behavioral and 39 installed-game/API checks passing, including ordinary synchronized water and harvest plus rejected inventory-cost bypass paths.
- [x] Implement module API `editor(operation, state, payload, context, safeMode, requestedMenu, monotonicMs) -> state`; publish structured `state.snapshot` and enforce the contract in the real operations.
- [x] Cross-check phase indexing against installed `SFarmingSystem:growPlant`, which increments `nbOfGrow` after processing a phase.

## Task 2: main-thread and native integration

Files: `FarmingRuntime.java`, `farming_mode_bridge.cpp/.hpp`, `scripts/build-java-bridge.ps1`.

- [x] Embed `farming.lua` in the Java bridge JAR. Runtime methods: `update(boolean, boolean)`, `command(String, String, boolean)`, `snapshot()`.
- [x] Capture and recheck session identity on queued commands and every tick. Reset state on disconnect/death/environment/world changes. Pass safe-mode changes before mutations and handle missing API as unavailable.
- [x] Extend bridge status with crop catalogue, capability reasons, preview counts/token/spec, batch feedback. Reject malformed commands in native code before submission and enforce mutation/safe-mode checks again in Lua execution.
- [x] Compile the isolated Java bridge against the installed game JAR; validate embedded resource content and native JNI signatures. Keep builds under a separate agriculture validation directory.

## Task 3: native agriculture page

Files: `ui/farming/farming_page.cpp/.hpp`, `ui/trainer_menu.cpp`, `ui/character_status.cpp`, `trainer/pztrainer.vcxproj`, localized strings/settings copy as needed.

- [x] Add agriculture sidebar/search destination and two-column compact cards using existing card, dropdown and action controls.
- [x] Add radius, crop filter, crop choice and phase controls; show preview counts and require a matching fresh token before mutations. Consume token on submission, and add explicit destroy/harvest confirmation and cancel.
- [x] Move existing debug-menu toggle out of character status into agriculture, with exact disabled reasons. Do not add visible default ImGui widgets.
- [x] Show per-action safe-mode/network limitations, observed/requested/skipped counts and uncertain result messages.

## Task 4: acceptance and audit record

Files: `docs/FARMING_PANEL.md`, this plan and validation logs.

- [x] Run agriculture behavioral suite and installed-game API contract tests after water/harvest and inventory-cost audit coverage: 56 + 39 checks passed.
- [x] Build marker-disabled Trainer with isolated output/intermediate/JAR paths under `obj/farming-native`; output is `obj/farming-native/build/pztrainer.dll`. No protected DLL or checked-in runtime JAR was used as an output target. Only existing third-party MinHook compiler warnings were emitted.
- [x] Run relevant extension/session tests: ExtensionAccess 27 checks and CharacterCreation 16 checks; native snapshot parser test passed; `verify-vmp-markers.py` reports 20 balanced source markers; `git diff --check` passes. Live multiplayer acceptance remains unverified without a real client/server session.
