# PienZ v6.1 还原代码索引

优先阅读 `java-vineflower/`；`java/` 保留 CFR 的独立输出。两份都是反编译结果，未经重新编译或运行等价性验证。
原生 C 伪代码按地址每 100 个函数分卷；名称通常是分析器生成的 `FUN_...`。

## Java 模块

| 模块 | 类数 | 用途 |
| --- | ---: | --- |
| [catalog_capture](#catalog_capture) | 16 | 建造目录、缩略图、预览、放置与动作确认 |
| [connection_state_hooks](#connection_state_hooks) | 2 | 连接标志、状态发送与字节码转换 |
| [container_jobs](#container_jobs) | 1 | 容器清空/重刷任务 |
| [context_menu](#context_menu) | 1 | 右键菜单与 JNI 回调 |
| [corpse_removal](#corpse_removal) | 1 | 尸体删除 |
| [creator](#creator) | 3 | 角色创建任务和表数据转运 |
| [entity_snapshot](#entity_snapshot) | 1 | 实体帧快照、网格和动画读取 |
| [equipped_clothes](#equipped_clothes) | 1 | 穿戴衣物维护 |
| [instant_actions](#instant_actions) | 1 | Lua 定时动作拦截 |
| [instant_transfers](#instant_transfers) | 8 | 物品转移、人物/容器负重、钥匙和钓鱼 |
| [inventory_features](#inventory_features) | 4 | 弹药、装备维护与液体补充 |
| [item_spawn](#item_spawn) | 2 | 生成物品任务 |
| [map_reveal](#map_reveal) | 1 | 地图揭示 |
| [object_picker](#object_picker) | 2 | 物体选择与高亮 |
| [player_info](#player_info) | 3 | 玩家信息与位置记录 |
| [player_needs](#player_needs) | 3 | 需求维护、动作和时间调度 |
| [teleport](#teleport) | 3 | 格子传送、路由与反馈 |
| [vehicle_outline](#vehicle_outline) | 1 | 车辆轮廓遮罩 |
| [vehicle_repair](#vehicle_repair) | 7 | 车辆维修、移除、动作恢复 |
| [world_map_geometry](#world_map_geometry) | 2 | 地图几何与玩家投影 |
| [zombie_useless](#zombie_useless) | 2 | 僵尸 AI 状态与恢复 |

## catalog_capture

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| BuildGhost | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildGhost.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildGhost.java) | DLL 文件偏移 `0x21c120`，9920 字节 | 16 |
| BuildNative | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildNative.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildNative.java) | DLL 文件偏移 `0x220680`，11124 字节 | 7 |
| BuildPreview | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPreview.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPreview.java) | DLL 文件偏移 `0x22e980`，810 字节 | 1 |
| CatalogEpoch | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogEpoch.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogEpoch.java) | DLL 文件偏移 `0x22ed40`，742 字节 | 6 |
| BuildPrepared | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPrepared.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPrepared.java) | DLL 文件偏移 `0x238a00`，2368 字节 | 10 |
| CatalogColumns | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogColumns.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogColumns.java) | DLL 文件偏移 `0x243d00`，1347 字节 | 3 |
| BuildTileCatalog | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildTileCatalog.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildTileCatalog.java) | DLL 文件偏移 `0x256560`，9815 字节 | 12 |
| SessionReadiness | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/SessionReadiness.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/SessionReadiness.java) | DLL 文件偏移 `0x260c80`，1748 字节 | 2 |
| BuildActionBridge | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildActionBridge.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildActionBridge.java) | DLL 文件偏移 `0x264720`，13131 字节 | 19 |
| BuildSpriteImages | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildSpriteImages.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildSpriteImages.java) | DLL 文件偏移 `0x267a80`，3512 字节 | 5 |
| CatalogCaptureJob | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogCaptureJob.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogCaptureJob.java) | DLL 文件偏移 `0x268840`，22824 字节 | 16 |
| CatalogEpochHooks | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogEpochHooks.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/CatalogEpochHooks.java) | DLL 文件偏移 `0x26e180`，6907 字节 | 11 |
| BuildActionRequest | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildActionRequest.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildActionRequest.java) | DLL 文件偏移 `0x279320`，3130 字节 | 19 |
| OutgoingPacket | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/OutgoingPacket.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/OutgoingPacket.java) | DLL 文件偏移 `0x27ce00`，1164 字节 | 2 |
| BuildPlacementRules | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPlacementRules.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/BuildPlacementRules.java) | DLL 文件偏移 `0x27d2a0`，7926 字节 | 5 |
| ExactActionTracker | [Java](java-vineflower/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/ExactActionTracker.java) | [Java](java/pienz/runtime/catalog_capture/hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc/ExactActionTracker.java) | DLL 文件偏移 `0x28bba0`，5682 字节 | 21 |

## connection_state_hooks

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| NoClipController | [Java](java-vineflower/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/NoClipController.java) | [Java](java/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/NoClipController.java) | DLL 文件偏移 `0x25ebe0`，6875 字节 | 14 |
| ConnectionStateHooks | [Java](java-vineflower/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/ConnectionStateHooks.java) | [Java](java/pienz/runtime/connection_state_hooks/h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39/ConnectionStateHooks.java) | DLL 文件偏移 `0x285ae0`，15288 字节 | 37 |

## container_jobs

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| ContainerJobs | [Java](java-vineflower/pienz/runtime/container_jobs/hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd/ContainerJobs.java) | [Java](java/pienz/runtime/container_jobs/hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd/ContainerJobs.java) | DLL 文件偏移 `0x239340`，9511 字节 | 18 |

## context_menu

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| ContextMenuBridge | [Java](java-vineflower/pienz/runtime/context_menu/h0cd53ad19aa4b11590423a507d3986b2161ed58e0e46a9afb7b16c46f198dc7d/ContextMenuBridge.java) | [Java](java/pienz/runtime/context_menu/h0cd53ad19aa4b11590423a507d3986b2161ed58e0e46a9afb7b16c46f198dc7d/ContextMenuBridge.java) | DLL 文件偏移 `0x26fc80`，18990 字节 | 42 |

## corpse_removal

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| CorpseRemoval | [Java](java-vineflower/pienz/runtime/corpse_removal/hd69e42faa635d15f9acd919013bff2896fe66836406489ee1fe342717669abbf/CorpseRemoval.java) | [Java](java/pienz/runtime/corpse_removal/hd69e42faa635d15f9acd919013bff2896fe66836406489ee1fe342717669abbf/CorpseRemoval.java) | DLL 文件偏移 `0x23b880`，2764 字节 | 2 |

## creator

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| CreatorTask | [Java](java-vineflower/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorTask.java) | [Java](java/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorTask.java) | DLL 文件偏移 `0x2257a0`，3332 字节 | 5 |
| CreatorObserver | [Java](java-vineflower/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorObserver.java) | [Java](java/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorObserver.java) | DLL 文件偏移 `0x24e720`，3920 字节 | 8 |
| CreatorTransfer | [Java](java-vineflower/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorTransfer.java) | [Java](java/pienz/runtime/creator/h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0/CreatorTransfer.java) | DLL 文件偏移 `0x24f680`，9774 字节 | 11 |

## entity_snapshot

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| EntityFrameSnapshot | [Java](java-vineflower/pienz/runtime/entity_snapshot/hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee/EntityFrameSnapshot.java) | [Java](java/pienz/runtime/entity_snapshot/hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee/EntityFrameSnapshot.java) | DLL 文件偏移 `0x27f1a0`，11923 字节 | 19 |

## equipped_clothes

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| EquippedClothes | [Java](java-vineflower/pienz/runtime/equipped_clothes/hf95545cc540b5da5f6b83a888fd5a8b8891c80e50e83196878b876b3b1704d6d/EquippedClothes.java) | [Java](java/pienz/runtime/equipped_clothes/hf95545cc540b5da5f6b83a888fd5a8b8891c80e50e83196878b876b3b1704d6d/EquippedClothes.java) | DLL 文件偏移 `0x251cc0`，5523 字节 | 12 |

## instant_actions

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| InstantActions | [Java](java-vineflower/pienz/runtime/instant_actions/h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e/InstantActions.java) | [Java](java/pienz/runtime/instant_actions/h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e/InstantActions.java) | DLL 文件偏移 `0x2442a0`，5767 字节 | 11 |

## instant_transfers

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| CarryWeight | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/CarryWeight.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/CarryWeight.java) | DLL 文件偏移 `0x223240`，9559 字节 | 20 |
| FishingTask | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/FishingTask.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/FishingTask.java) | DLL 文件偏移 `0x2264c0`，17902 字节 | 32 |
| ContainerWeight | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/ContainerWeight.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/ContainerWeight.java) | DLL 文件偏移 `0x247840`，28360 字节 | 46 |
| VehicleKeySpawn | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/VehicleKeySpawn.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/VehicleKeySpawn.java) | DLL 文件偏移 `0x2535a0`，12211 字节 | 19 |
| InstantTransfers | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/InstantTransfers.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/InstantTransfers.java) | DLL 文件偏移 `0x258bc0`，19472 字节 | 52 |
| QueuedItemTransactionPacket | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/QueuedItemTransactionPacket.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/QueuedItemTransactionPacket.java) | DLL 文件偏移 `0x28e0a0`，4126 字节 | 10 |
| ItemSpawnTask | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/ItemSpawnTask.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/ItemSpawnTask.java) | DLL 文件偏移 `0x28f5a0`，3651 字节 | 5 |
| SessionReadiness | [Java](java-vineflower/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/SessionReadiness.java) | [Java](java/pienz/runtime/instant_transfers/h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798/SessionReadiness.java) | DLL 文件偏移 `0x293080`，1750 字节 | 2 |

## inventory_features

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| InventoryPackets | [Java](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/InventoryPackets.java) | [Java](java/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/InventoryPackets.java) | DLL 文件偏移 `0x25d7e0`，5090 字节 | 5 |
| InventoryFeatures | [Java](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/InventoryFeatures.java) | [Java](java/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/InventoryFeatures.java) | DLL 文件偏移 `0x2746c0`，19540 字节 | 27 |
| DirectReloadAction | [Java](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/DirectReloadAction.java) | [Java](java/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/DirectReloadAction.java) | DLL 文件偏移 `0x279fa0`，7976 字节 | 13 |
| UnlimitedAmmoDirect | [Java](java-vineflower/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/UnlimitedAmmoDirect.java) | [Java](java/pienz/runtime/inventory_features/hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70/UnlimitedAmmoDirect.java) | DLL 文件偏移 `0x283fe0`，6897 字节 | 15 |

## item_spawn

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| ItemSpawnTask | [Java](java-vineflower/pienz/runtime/item_spawn/h61a0f9115411bef01e483a4fa0d3bf0ab766c4d8979606b10d8d507a0715f5d9/ItemSpawnTask.java) | [Java](java/pienz/runtime/item_spawn/h61a0f9115411bef01e483a4fa0d3bf0ab766c4d8979606b10d8d507a0715f5d9/ItemSpawnTask.java) | DLL 文件偏移 `0x23c3a0`，3637 字节 | 5 |
| SessionReadiness | [Java](java-vineflower/pienz/runtime/item_spawn/h61a0f9115411bef01e483a4fa0d3bf0ab766c4d8979606b10d8d507a0715f5d9/SessionReadiness.java) | [Java](java/pienz/runtime/item_spawn/h61a0f9115411bef01e483a4fa0d3bf0ab766c4d8979606b10d8d507a0715f5d9/SessionReadiness.java) | DLL 文件偏移 `0x28d940`，1743 字节 | 2 |

## map_reveal

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| MapReveal | [Java](java-vineflower/pienz/runtime/map_reveal/h7ff6c80a4db1b42e6ce88be699c540e0d58e69da6f4ba8f82bd63281f4ebe34a/MapReveal.java) | [Java](java/pienz/runtime/map_reveal/h7ff6c80a4db1b42e6ce88be699c540e0d58e69da6f4ba8f82bd63281f4ebe34a/MapReveal.java) | DLL 文件偏移 `0x21be00`，643 字节 | 2 |

## object_picker

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| ObjectPicker | [Java](java-vineflower/pienz/runtime/object_picker/h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106/ObjectPicker.java) | [Java](java/pienz/runtime/object_picker/h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106/ObjectPicker.java) | DLL 文件偏移 `0x22f100`，19027 字节 | 18 |
| ObjectMembership | [Java](java-vineflower/pienz/runtime/object_picker/h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106/ObjectMembership.java) | [Java](java/pienz/runtime/object_picker/h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106/ObjectMembership.java) | DLL 文件偏移 `0x2606c0`，1403 字节 | 2 |

## player_info

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| PlayerInfo | [Java](java-vineflower/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerInfo.java) | [Java](java/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerInfo.java) | DLL 文件偏移 `0x21e920`，5298 字节 | 9 |
| PlayerPositionHooks | [Java](java-vineflower/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerPositionHooks.java) | [Java](java/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerPositionHooks.java) | DLL 文件偏移 `0x282040`，8082 字节 | 7 |
| PlayerPositionTracker | [Java](java-vineflower/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerPositionTracker.java) | [Java](java/pienz/runtime/player_info/h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082/PlayerPositionTracker.java) | DLL 文件偏移 `0x2896e0`，9261 字节 | 24 |

## player_needs

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| PlayerNeeds | [Java](java-vineflower/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/PlayerNeeds.java) | [Java](java/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/PlayerNeeds.java) | DLL 文件偏移 `0x22abc0`，15552 字节 | 28 |
| NeedsSchedule | [Java](java-vineflower/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/NeedsSchedule.java) | [Java](java/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/NeedsSchedule.java) | DLL 文件偏移 `0x23d1e0`，1836 字节 | 14 |
| ExactActionTracker | [Java](java-vineflower/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/ExactActionTracker.java) | [Java](java/pienz/runtime/player_needs/hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035/ExactActionTracker.java) | DLL 文件偏移 `0x290400`，5679 字节 | 21 |

## teleport

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| TileFeedback | [Java](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileFeedback.java) | [Java](java/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileFeedback.java) | DLL 文件偏移 `0x233b60`，3603 字节 | 11 |
| TileTeleport | [Java](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileTeleport.java) | [Java](java/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/TileTeleport.java) | DLL 文件偏移 `0x234980`，16447 字节 | 28 |
| RouteWorkspace | [Java](java-vineflower/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/RouteWorkspace.java) | [Java](java/pienz/runtime/teleport/h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159/RouteWorkspace.java) | DLL 文件偏移 `0x245980`，3257 字节 | 17 |

## vehicle_outline

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| VehicleOutline | [Java](java-vineflower/pienz/runtime/vehicle_outline/h8ac8e54262a5557c1aa34e8e0edd0a1422966380e6cee4cb60840fb17fee58e2/VehicleOutline.java) | [Java](java/pienz/runtime/vehicle_outline/h8ac8e54262a5557c1aa34e8e0edd0a1422966380e6cee4cb60840fb17fee58e2/VehicleOutline.java) | DLL 文件偏移 `0x246680`，4459 字节 | 3 |

## vehicle_repair

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| RepairPlan | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/RepairPlan.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/RepairPlan.java) | DLL 文件偏移 `0x21fde0`，2124 字节 | 10 |
| VehicleRepair | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRepair.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRepair.java) | DLL 文件偏移 `0x23d960`，17268 字节 | 40 |
| VehicleRemovalTask | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRemovalTask.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/VehicleRemovalTask.java) | DLL 文件偏移 `0x27bee0`，3802 字节 | 4 |
| SessionReadiness | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/SessionReadiness.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/SessionReadiness.java) | DLL 文件偏移 `0x28d1e0`，1747 字节 | 2 |
| OutgoingPacket | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/OutgoingPacket.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/OutgoingPacket.java) | DLL 文件偏移 `0x28f0c0`，1163 字节 | 2 |
| ExactActionTracker | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/ExactActionTracker.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/ExactActionTracker.java) | DLL 文件偏移 `0x291a40`，5681 字节 | 21 |
| ResolvableItemFinder | [Java](java-vineflower/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/ResolvableItemFinder.java) | [Java](java/pienz/runtime/vehicle_repair/had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba/ResolvableItemFinder.java) | DLL 文件偏移 `0x293760`，8277 字节 | 11 |

## world_map_geometry

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| MapGeometryNode | [Java](java-vineflower/pienz/runtime/world_map_geometry/hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f/MapGeometryNode.java) | [Java](java/pienz/runtime/world_map_geometry/hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f/MapGeometryNode.java) | DLL 文件偏移 `0x253260`，807 字节 | 2 |
| WorldMapGeometry | [Java](java-vineflower/pienz/runtime/world_map_geometry/hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f/WorldMapGeometry.java) | [Java](java/pienz/runtime/world_map_geometry/hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f/WorldMapGeometry.java) | DLL 文件偏移 `0x261360`，10665 字节 | 15 |

## zombie_useless

| 类 | Vineflower | CFR | 字节码来源 | 方法数 |
| --- | --- | --- | --- | ---: |
| ZombieUseless | [Java](java-vineflower/pienz/runtime/zombie_useless/he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c/ZombieUseless.java) | [Java](java/pienz/runtime/zombie_useless/he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c/ZombieUseless.java) | DLL 文件偏移 `0x241ce0`，8066 字节 | 14 |
| ZombieStateTable | [Java](java-vineflower/pienz/runtime/zombie_useless/he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c/ZombieStateTable.java) | [Java](java/pienz/runtime/zombie_useless/he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c/ZombieStateTable.java) | DLL 文件偏移 `0x263d20`，2536 字节 | 17 |

## 原生代码

Ghidra 输出 2317 个内部函数条目；成功生成伪代码 2317 个；失败 0 个。其中 2316 个条目位于可执行段，1 个位于非可执行段、应视为疑似误识别，不能当成有效代码计数。成功输出不等于语义完全正确，也不等于已识别全部机器代码。

- [原生入口与功能字符串定位](NATIVE_MAP.md)
- [函数名、地址、分卷与行号](evidence/functions.tsv)
- [函数的 PE 分段与疑似误识别标记](evidence/function-sections.tsv)
- [直接调用引用](evidence/calls.tsv)
- [已识别字符串的交叉引用](evidence/string-xrefs.tsv)
- [失败函数的反汇编](native/failed.asm)

- [native/part_000.c](native/part_000.c)
- [native/part_001.c](native/part_001.c)
- [native/part_002.c](native/part_002.c)
- [native/part_003.c](native/part_003.c)
- [native/part_004.c](native/part_004.c)
- [native/part_005.c](native/part_005.c)
- [native/part_006.c](native/part_006.c)
- [native/part_007.c](native/part_007.c)
- [native/part_008.c](native/part_008.c)
- [native/part_009.c](native/part_009.c)
- [native/part_010.c](native/part_010.c)
- [native/part_011.c](native/part_011.c)
- [native/part_012.c](native/part_012.c)
- [native/part_013.c](native/part_013.c)
- [native/part_014.c](native/part_014.c)
- [native/part_015.c](native/part_015.c)
- [native/part_016.c](native/part_016.c)
- [native/part_017.c](native/part_017.c)
- [native/part_018.c](native/part_018.c)
- [native/part_019.c](native/part_019.c)
- [native/part_020.c](native/part_020.c)
- [native/part_021.c](native/part_021.c)
- [native/part_022.c](native/part_022.c)
- [native/part_023.c](native/part_023.c)
