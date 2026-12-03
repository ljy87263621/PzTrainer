# PienZ / Project Zomboid 42.22.2 compatibility matrix

Local Steam manifest: AppID 108600, build ID `26486631`, installed JAR is
`D:\Apps\Steam\steamapps\common\ProjectZomboid\projectzomboid.jar`. The Java
bridge is compiled against that JAR. The build script records the JAR hash and
refuses to package a bridge when `SDK/game-api-manifest.json` does not match it.

| Area | 42.22.2 path | Evidence exposed to UI | Result |
| --- | --- | --- | --- |
| Build action | `BuildActionBridge` packet + tracked action + world appearance check | action ID, server completion, world observation, terminal code | compatible; `UNCONFIRMED` remains distinct from `CONFIRMED` |
| Vehicle repair | `VehicleRepair` timed action and item restoration | per part operation, action ID, server response, condition and item ID | compatible; part result is observed from the client state |
| Vehicle key | `VehicleKeySpawn` corpse/transaction path | phase, vehicle, key item/key ID, transaction ID, inventory readback | compatible; transaction rejection/timeout preserved |
| Container batch | `ContainerJobs` packet batches | per batch target, phase, item count, sent/skipped counters | compatible; no server acknowledgement is claimed by client packet send |
| Item spawn | current `ISTakeBricks` action path | pre/post inventory IDs and action ID | compatible; `observed` means client inventory readback, not server acknowledgement |
| Fishing | `FishingTask` action path | task state and terminal code | compatible when the current fishing rod/action entry is available |
| Needs | `PlayerNeeds` existing action/packet path | action kind, transaction, queue and availability/failure bits | compatible; unavailable action bits are surfaced |
| Teleport | `TileTeleport` route/state packet path | route progress, feedback wait, cleanup/restoration state | compatible; cancellation waits for control restoration |
| Object highlight | `ObjectPicker.restore()` render submission | observed candidate count and restore-pending state | compatible; failed restore keeps the picker for retry |
| Character creation | `character_creation.lua` UI-owner checks | refreshed catalog and explicit unavailable errors | compatible only while the matching game screen is visible |

The following are deliberately not represented as confirmed server outcomes:
client-side inventory observation, container packet transmission, and build
world observation before the server's final state is visible. These states are
reported as `observed`, `sent`, or `unconfirmed` in the runtime task journal.
