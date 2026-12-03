# 关键 Java 实现定位

以下行号来自 Vineflower 输出，供阅读定位；语义有疑问时核对 `java-bytecode.txt`。

| 模块／类 | 方法与源码行 |
| --- | --- |
| [CarryWeight](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/CarryWeight.java) | `request`：第 60 行；`balance`：第 268 行；`cleanup`：第 404 行 |
| [ContainerWeight](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/ContainerWeight.java) | `beginAdd`：第 113 行；`loadSave`：第 249 行；`balance`：第 1004 行；`audit`：第 1116 行 |
| [InstantTransfers](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/InstantTransfers.java) | `installTransactionFunction`：第 278 行；`sendAccelerated`：第 492 行；`clearInstantTransferState`：第 1041 行 |
| [InstantActions](java-vineflower/pienz/runtime/instant_actions/h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e/InstantActions.java) | `makeInstant`：第 183 行；`call`：第 202 行 |
| [TileTeleport](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileTeleport.java) | `run`：第 147 行；`update`：第 221 行；`search`：第 631 行；`sendPosition`：第 406 行；`feedback`：第 428 行 |
| [RouteWorkspace](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/RouteWorkspace.java) |  |
| [TileFeedback](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileFeedback.java) | `install`：第 45 行；`received`：第 72 行 |
| [ConnectionStateHooks](java-vineflower/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/ConnectionStateHooks.java) | `configure`：第 71 行；`applyPlayerConnectFlags`：第 77 行；`transform`：第 217 行 |
| [NoClipController](java-vineflower/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/NoClipController.java) | `beforeStateFlush`：第 81 行；`afterStateFlush`：第 92 行 |
| [VehicleRepair](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRepair.java) | `begin`：第 836 行；`sendNext`：第 544 行；`chargeAndInstallBattery`：第 505 行；`restoreBatteryOnMainThread`：第 764 行 |
| [VehicleRemovalTask](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRemovalTask.java) | `call`：第 47 行 |
| [CorpseRemoval](java-vineflower/pienz/runtime/corpse_removal/hd69e42faa635d15f9acd919013bff2896fe66836406489ee1fe342717669abbf/CorpseRemoval.java) | `remove`：第 15 行 |
| [ContainerJobs](java-vineflower/pienz/runtime/container_jobs/hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd/ContainerJobs.java) | `begin`：第 97 行；`removeBatch`：第 310 行；`update`：第 360 行 |
| [CatalogCaptureJob](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogCaptureJob.java) | `vanilla`：第 314 行；`buildStep`：第 362 行；`run`：第 527 行 |
| [BuildActionBridge](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildActionBridge.java) | `begin`：第 165 行；`update`：第 343 行 |
| [BuildGhost](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildGhost.java) | `tick`：第 164 行 |
| [ObjectPicker](java-vineflower/pienz/runtime/object_picker/h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106/ObjectPicker.java) | `scan`：第 482 行；`hover`：第 432 行；`restore`：第 388 行 |
| [ContextMenuBridge](java-vineflower/pienz/runtime/context_menu/h0cd53ad19aa4b11590423a507d3986b2161ed58e0e46a9afb7b16c46f198dc7d/ContextMenuBridge.java) | `install`：第 120 行；`prepareChoice`：第 546 行；`nativeInvoke`：第 69 行 |
| [PlayerNeeds](java-vineflower/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/PlayerNeeds.java) | `update`：第 154 行；`sendFood`：第 271 行；`sendDrink`：第 293 行；`startAction`：第 460 行 |
| [UnlimitedAmmoDirect](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/UnlimitedAmmoDirect.java) | `tick`：第 128 行；`begin`：第 152 行 |
| [PlayerPositionTracker](java-vineflower/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerPositionTracker.java) | `bootstrap`：第 317 行；`readRadio`：第 254 行；`changes`：第 406 行 |
| [InventoryFeatures](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/InventoryFeatures.java) | `refill`：第 738 行；`repair`：第 436 行 |
| [FishingTask](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/FishingTask.java) | `begin`：第 137 行；`makeFish`：第 535 行；`awaitEcho`：第 581 行 |
