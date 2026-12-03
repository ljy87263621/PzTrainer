/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.IsoPlayer
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.InventoryContainer
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoChunkMap
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoMovingObject
 *  zombie.iso.IsoObject
 *  zombie.iso.objects.IsoWorldInventoryObject
 *  zombie.network.fields.ContainerID
 *  zombie.network.fields.ContainerID$ContainerType
 *  zombie.util.list.PZArrayList
 *  zombie.vehicles.VehiclePart
 */
package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.IdentityHashMap;
import java.util.function.Predicate;
import zombie.characters.IsoPlayer;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.InventoryContainer;
import zombie.iso.IsoCell;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoMovingObject;
import zombie.iso.IsoObject;
import zombie.iso.objects.IsoWorldInventoryObject;
import zombie.network.fields.ContainerID;
import zombie.util.list.PZArrayList;
import zombie.vehicles.VehiclePart;

final class ResolvableItemFinder {
    public static final int ABI = 1;
    private static final VarHandle CONTAINER = ResolvableItemFinder.field("container", ItemContainer.class);
    private static final VarHandle OBJECT = ResolvableItemFinder.field("object", IsoObject.class);
    private final ArrayDeque<ItemContainer> containers = new ArrayDeque();
    private final IdentityHashMap<ItemContainer, Boolean> visited = new IdentityHashMap();
    private final ContainerID containerId = new ContainerID();
    private Predicate<InventoryItem> eligible;
    private ItemContainer playerRoot;
    private boolean looseFloor;

    ResolvableItemFinder() {
    }

    private static VarHandle field(String string, Class<?> clazz) {
        try {
            return MethodHandles.privateLookupIn(ContainerID.class, MethodHandles.lookup()).findVarHandle(ContainerID.class, string, clazz);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    private void clearContainerId() {
        CONTAINER.set(this.containerId, null);
        OBJECT.set(this.containerId, null);
        this.containerId.playerId.clear();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private ItemContainer packetContainer(ItemContainer itemContainer) {
        if (itemContainer == null) {
            return null;
        }
        try {
            this.containerId.set(itemContainer);
            ContainerID.ContainerType containerType = this.containerId.getContainerType();
            if (containerType == ContainerID.ContainerType.Undefined || containerType == ContainerID.ContainerType.PlayerInventory) {
                ItemContainer itemContainer2 = null;
                return itemContainer2;
            }
            this.containerId.findObject();
            ItemContainer itemContainer3 = this.containerId.getContainer();
            return itemContainer3;
        }
        catch (Error | RuntimeException throwable) {
            ItemContainer itemContainer4 = null;
            return itemContainer4;
        }
        finally {
            this.clearContainerId();
        }
    }

    boolean resolvable(InventoryItem inventoryItem) {
        ItemContainer itemContainer = inventoryItem == null ? null : this.packetContainer(inventoryItem.getContainer());
        return itemContainer != null && itemContainer.getItemWithID(inventoryItem.getID()) == inventoryItem;
    }

    private InventoryItem firstInTree(ItemContainer itemContainer) {
        if (itemContainer == null) {
            return null;
        }
        this.containers.clear();
        this.containers.addFirst(itemContainer);
        while (!this.containers.isEmpty()) {
            int n;
            ItemContainer itemContainer2;
            ItemContainer itemContainer3 = this.containers.removeFirst();
            if (this.visited.put(itemContainer3, Boolean.TRUE) != null) continue;
            ArrayList arrayList = itemContainer3.getItems();
            if (itemContainer3 != this.playerRoot && (itemContainer2 = this.packetContainer(itemContainer3)) != null) {
                int n2 = arrayList.size();
                for (n = 0; n < n2; ++n) {
                    InventoryItem inventoryItem = (InventoryItem)arrayList.get(n);
                    if (inventoryItem == null || !this.eligible.test(inventoryItem) || itemContainer2.getItemWithID(inventoryItem.getID()) != inventoryItem) continue;
                    this.containers.clear();
                    return inventoryItem;
                }
            }
            for (n = arrayList.size() - 1; n >= 0; --n) {
                Object e = arrayList.get(n);
                if (!(e instanceof InventoryContainer) || (itemContainer2 = (InventoryContainer)e).getInventory() == null) continue;
                this.containers.addFirst(itemContainer2.getInventory());
            }
        }
        return null;
    }

    private InventoryItem firstOnSquare(IsoGridSquare isoGridSquare) {
        InventoryItem inventoryItem;
        if (isoGridSquare == null) {
            return null;
        }
        PZArrayList pZArrayList = isoGridSquare.getObjects();
        int n = pZArrayList.size();
        for (int i = 0; i < n; ++i) {
            IsoObject isoObject = (IsoObject)pZArrayList.get(i);
            if (isoObject == null) continue;
            int n2 = isoObject.getContainerCount();
            for (int j = 0; j < n2; ++j) {
                inventoryItem = this.firstInTree(isoObject.getContainerByIndex(j));
                if (inventoryItem == null) continue;
                return inventoryItem;
            }
        }
        ArrayList arrayList = isoGridSquare.getStaticMovingObjects();
        int n3 = arrayList.size();
        for (n = 0; n < n3; ++n) {
            InventoryItem inventoryItem2;
            IsoMovingObject isoMovingObject = (IsoMovingObject)arrayList.get(n);
            InventoryItem inventoryItem3 = inventoryItem2 = isoMovingObject == null ? null : this.firstInTree(isoMovingObject.getContainer());
            if (inventoryItem2 == null) continue;
            return inventoryItem2;
        }
        ArrayList arrayList2 = isoGridSquare.getWorldObjects();
        int n4 = arrayList2.size();
        for (n3 = 0; n3 < n4; ++n3) {
            InventoryContainer inventoryContainer;
            InventoryItem inventoryItem4;
            IsoWorldInventoryObject isoWorldInventoryObject = (IsoWorldInventoryObject)arrayList2.get(n3);
            InventoryItem inventoryItem5 = inventoryItem = isoWorldInventoryObject == null ? null : isoWorldInventoryObject.getItem();
            if (inventoryItem == null) continue;
            if (this.eligible.test(inventoryItem) && (this.resolvable(inventoryItem) || this.looseFloor && inventoryItem.getContainer() == null && inventoryItem.getWorldItem() == isoWorldInventoryObject)) {
                return inventoryItem;
            }
            if (!(inventoryItem instanceof InventoryContainer) || (inventoryItem4 = this.firstInTree((inventoryContainer = (InventoryContainer)inventoryItem).getInventory())) == null) continue;
            return inventoryItem4;
        }
        return null;
    }

    InventoryItem first(IsoPlayer isoPlayer) {
        return this.first(isoPlayer, true, inventoryItem -> true, false);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    InventoryItem first(IsoPlayer isoPlayer, boolean bl, Predicate<InventoryItem> predicate, boolean bl2) {
        this.visited.clear();
        this.containers.clear();
        this.eligible = predicate;
        this.playerRoot = isoPlayer.getInventory();
        this.looseFloor = bl2;
        try {
            InventoryItem inventoryItem = this.firstInTree(this.playerRoot);
            if (inventoryItem != null) {
                InventoryItem inventoryItem2 = inventoryItem;
                return inventoryItem2;
            }
            IsoCell isoCell = isoPlayer.getCell();
            if (isoCell == null) {
                InventoryItem inventoryItem3 = null;
                return inventoryItem3;
            }
            if (bl) {
                for (IsoMovingObject isoMovingObject : isoCell.getObjectList()) {
                    IsoPlayer isoPlayer2;
                    if (!(isoMovingObject instanceof IsoPlayer) || (isoPlayer2 = (IsoPlayer)isoMovingObject) == isoPlayer || (inventoryItem = this.firstInTree(isoPlayer2.getInventory())) == null) continue;
                    InventoryItem inventoryItem4 = inventoryItem;
                    return inventoryItem4;
                }
            }
            for (IsoMovingObject isoMovingObject : isoCell.getBuildingList()) {
                for (ItemContainer itemContainer : isoMovingObject.container) {
                    inventoryItem = this.firstInTree(itemContainer);
                    if (inventoryItem == null) continue;
                    InventoryItem inventoryItem5 = inventoryItem;
                    return inventoryItem5;
                }
            }
            for (IsoMovingObject isoMovingObject : isoCell.getVehicles()) {
                if (isoMovingObject == null) continue;
                int n = isoMovingObject.getPartCount();
                for (int i = 0; i < n; ++i) {
                    VehiclePart vehiclePart = isoMovingObject.getPartByIndex(i);
                    InventoryItem inventoryItem6 = inventoryItem = vehiclePart == null ? null : this.firstInTree(vehiclePart.getItemContainer());
                    if (inventoryItem == null) continue;
                    InventoryItem inventoryItem7 = inventoryItem;
                    return inventoryItem7;
                }
            }
            IsoChunkMap isoChunkMap = isoCell.getChunkMap(isoPlayer.getIndex());
            if (isoChunkMap == null || isoChunkMap.ignore) {
                IsoMovingObject isoMovingObject;
                isoMovingObject = null;
                return isoMovingObject;
            }
            int n = Math.clamp((long)((int)Math.floor(isoPlayer.getZ())), -32, 31);
            for (int i = 0; i < 64; ++i) {
                int n2 = -32 + Math.floorMod(n + 32 + i, 64);
                int n3 = isoChunkMap.getWorldYMaxTiles();
                for (int j = isoChunkMap.getWorldYMinTiles(); j < n3; ++j) {
                    int n4 = isoChunkMap.getWorldXMaxTiles();
                    for (int k = isoChunkMap.getWorldXMinTiles(); k < n4; ++k) {
                        inventoryItem = this.firstOnSquare(isoChunkMap.getGridSquare(k, j, n2));
                        if (inventoryItem == null) continue;
                        InventoryItem inventoryItem8 = inventoryItem;
                        return inventoryItem8;
                    }
                }
            }
            InventoryItem inventoryItem9 = null;
            return inventoryItem9;
        }
        finally {
            this.containers.clear();
            this.visited.clear();
            this.eligible = null;
            this.playerRoot = null;
            this.looseFloor = false;
            this.clearContainerId();
        }
    }
}

