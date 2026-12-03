/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.GameWindow
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.debug.DebugType
 *  zombie.entity.components.fluids.Fluid
 *  zombie.entity.components.fluids.FluidContainer
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.HandWeapon
 *  zombie.inventory.types.InventoryContainer
 *  zombie.iso.IsoObject
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 */
package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import java.io.IOException;
import java.nio.BufferOverflowException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.IdentityHashMap;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.InventoryPackets;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.UnlimitedAmmoDirect;
import se.krka.kahlua.vm.KahluaTable;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.entity.components.fluids.Fluid;
import zombie.entity.components.fluids.FluidContainer;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.HandWeapon;
import zombie.inventory.types.InventoryContainer;
import zombie.iso.IsoObject;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.PacketTypes;

public final class InventoryFeatures {
    public static final int ABI = 10;
    private static final long SECOND = 1000000000L;
    private static final int SUCCESS = 1;
    private static final int HAS_STATE = 2;
    private static final int PENDING = 4;
    private final Object gate = new Object();
    private final Runnable update = this::updateOnMainThread;
    private IsoPlayer desiredPlayer;
    private UdpConnection desiredConnection;
    private int ammoFlags;
    private int repairFlags;
    private boolean queued;
    private boolean ammoFailed;
    private boolean repairFailed;
    private boolean hookRetained;
    private long settledGeneration;
    private long nextAmmo;
    private long nextRepair;
    private volatile long generation;
    private IsoPlayer player;
    private IsoPlayer sessionPlayer;
    private UdpConnection connection;
    private UdpConnection sessionConnection;
    private ItemContainer inventory;
    private int visited;
    private int appliedAmmo;
    private int appliedRepair;
    private boolean ammoReported;
    private boolean repairReported;
    private long batchGeneration;
    private long magazineTime;
    private long jamTime;
    private long repairTime;
    private final InventoryPackets packets = new InventoryPackets();
    private ByteBuffer refillSnapshot;

    /*
     * Unable to fully structure code
     */
    private int status(int var1_1) {
        var2_2 = var1_1 == 0 ? this.ammoFailed : this.repairFailed;
        v0 = var3_3 = this.queued != false || this.settledGeneration != this.generation;
        if (var1_1 != 0 ? this.repairFlags != 0 : this.ammoFlags != 0 || this.hookRetained != false) ** GOTO lbl-1000
        if (var3_3) lbl-1000:
        // 2 sources

        {
            v1 = true;
        } else {
            v1 = false;
        }
        var4_4 = v1;
        return (var2_2 != false ? 0 : 1) | (var4_4 != false ? 2 : 0) | (var3_3 != false ? 4 : 0);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public int request(IsoPlayer isoPlayer, int n, int n2) {
        if (n != 0 && n != 2 || n2 < 0 || (n2 & ~(n == 0 ? 3 : 1)) != 0) {
            throw new IllegalArgumentException("Inventory: invalid request");
        }
        boolean bl = false;
        Object object = this.gate;
        synchronized (object) {
            UdpConnection udpConnection;
            int n3;
            int n4 = n3 = n == 0 ? this.ammoFlags : this.repairFlags;
            if (isoPlayer == null) {
                n2 = 0;
            }
            if (n == 0) {
                this.ammoFlags = n2;
            } else {
                this.repairFlags = n2;
            }
            IsoPlayer isoPlayer2 = this.ammoFlags == 0 && this.repairFlags == 0 ? null : (n2 != 0 ? isoPlayer : this.desiredPlayer);
            UdpConnection udpConnection2 = udpConnection = isoPlayer2 == null ? null : GameClient.connection;
            if (n3 != n2 || this.desiredPlayer != isoPlayer2 || this.desiredConnection != udpConnection) {
                this.desiredPlayer = isoPlayer2;
                this.desiredConnection = udpConnection;
                ++this.generation;
                if (n == 0) {
                    this.ammoFailed = false;
                } else {
                    this.repairFailed = false;
                }
            }
            long l = System.nanoTime();
            if (!this.queued && MainThread.isRunning() && (this.settledGeneration != this.generation || this.ammoFlags != 0 && l >= this.nextAmmo || this.repairFlags != 0 && l >= this.nextRepair || this.hookRetained && this.ammoFlags == 0 && l >= this.nextAmmo)) {
                this.queued = true;
                bl = true;
            }
        }
        if (bl) {
            try {
                MainThread.queueInvokeOnMainThread((Runnable)this.update);
            }
            catch (Error | RuntimeException throwable) {
                Object object2 = this.gate;
                synchronized (object2) {
                    this.queued = false;
                    if (n == 0) {
                        this.ammoFailed = true;
                    } else {
                        this.repairFailed = true;
                    }
                }
                throw throwable;
            }
        }
        object = this.gate;
        synchronized (object) {
            return this.status(n);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private void updateOnMainThread() {
        boolean bl;
        Throwable throwable;
        boolean bl2;
        boolean bl3;
        int n;
        int n2;
        Object object;
        block67: {
            object = this.gate;
            synchronized (object) {
                if (Thread.currentThread() != MainThread.mainThread) {
                    this.queued = false;
                    return;
                }
                this.batchGeneration = this.generation;
                this.player = this.desiredPlayer;
                this.connection = this.desiredConnection;
                n2 = this.ammoFlags;
                n = this.repairFlags;
                bl3 = this.ammoFailed;
                bl2 = this.repairFailed;
            }
            object = null;
            throwable = null;
            InventoryPackets.requireGameThread();
            if (this.sessionPlayer != this.player || this.sessionConnection != this.connection) {
                UnlimitedAmmoDirect.request(null, false);
                this.packets.release();
                this.sessionPlayer = this.player;
                this.sessionConnection = this.connection;
                this.repairTime = 0L;
                this.jamTime = 0L;
                this.magazineTime = 0L;
            }
            UnlimitedAmmoDirect.request((bl = this.current()) ? this.player : null, bl && (n2 & 1) != 0);
            if (((this.appliedAmmo ^ n2) & 1) != 0) {
                this.magazineTime = 0L;
            }
            if (((this.appliedAmmo ^ n2) & 2) != 0) {
                this.jamTime = 0L;
            }
            if (this.appliedRepair != n) {
                this.repairTime = 0L;
            }
            this.appliedAmmo = n2;
            this.appliedRepair = n;
            if ((n2 & 1) == 0 || !bl) {
                this.magazineTime = 0L;
            }
            if ((n2 & 2) == 0 || !bl) {
                this.jamTime = 0L;
            }
            if (n == 0 || !bl) {
                this.repairTime = 0L;
            }
            if (n2 == 0 || !bl) {
                bl3 = false;
            }
            if (n == 0 || !bl) {
                bl2 = false;
            }
            if (bl) break block67;
            this.player = null;
            this.connection = null;
            this.inventory = null;
            boolean bl4 = !UnlimitedAmmoDirect.drained();
            Object object2 = this.gate;
            synchronized (object2) {
                this.hookRetained = bl4;
                if (this.batchGeneration == this.generation) {
                    this.ammoFailed = bl3;
                    this.repairFailed = bl2;
                    this.settledGeneration = this.batchGeneration;
                }
                long l = System.nanoTime();
                this.nextAmmo = Long.MAX_VALUE;
                if ((n2 & 1) != 0) {
                    long l2 = this.nextAmmo = this.magazineTime == 0L ? l + 1000000000L : this.magazineTime + 1000000000L;
                }
                if ((n2 & 2) != 0) {
                    this.nextAmmo = Math.min(this.nextAmmo, this.jamTime == 0L ? l + 100000000L : this.jamTime + 100000000L);
                }
                if (n2 == 0 && bl4) {
                    this.nextAmmo = l + 100000000L;
                }
                long l3 = this.nextRepair = this.repairTime == 0L ? l + 1000000000L : this.repairTime + 1000000000L;
                if (this.ammoFlags == 0 && this.repairFlags == 0 && !bl4) {
                    this.sessionPlayer = null;
                    this.sessionConnection = null;
                    this.packets.release();
                }
                this.queued = false;
            }
            if (object != null && !this.ammoReported) {
                DebugType.General.error((Object)("[PienZ] Inventory: ammo update failed: " + String.valueOf(object)));
            }
            if (throwable != null && !this.repairReported) {
                DebugType.General.error((Object)("[PienZ] Inventory: repair update failed: " + String.valueOf(throwable)));
            }
            this.ammoReported = bl3;
            this.repairReported = bl2;
            return;
        }
        try {
            block70: {
                block69: {
                    block68: {
                        this.inventory = this.player.getInventory();
                        if ((n2 & 2) != 0 && InventoryFeatures.due(this.jamTime, 100000000L)) {
                            bl3 = false;
                            this.jamTime = System.nanoTime();
                            try {
                                this.jams();
                            }
                            catch (Error | RuntimeException throwable2) {
                                if (!this.current()) break block68;
                                bl3 = true;
                                object = throwable2;
                            }
                        }
                    }
                    if ((n2 & 1) != 0 && InventoryFeatures.due(this.magazineTime, 1000000000L) && this.current()) {
                        bl3 = object != null;
                        this.magazineTime = System.nanoTime();
                        this.visited = 0;
                        try {
                            this.traverse(this.inventory, 0, false);
                        }
                        catch (Error | RuntimeException throwable3) {
                            if (!this.current()) break block69;
                            bl3 = true;
                            object = throwable3;
                        }
                    }
                }
                if (n != 0 && InventoryFeatures.due(this.repairTime, 1000000000L) && this.current()) {
                    bl2 = false;
                    this.repairTime = System.nanoTime();
                    this.visited = 0;
                    try {
                        this.traverse(this.inventory, 0, true);
                    }
                    catch (Error | RuntimeException throwable4) {
                        if (!this.current()) break block70;
                        bl2 = true;
                        throwable = throwable4;
                    }
                }
            }
            this.player = null;
            this.connection = null;
            this.inventory = null;
        }
        catch (Error | RuntimeException throwable5) {
            try {
                bl2 = true;
                bl3 = true;
                throwable = throwable5;
                object = throwable;
                this.player = null;
                this.connection = null;
                this.inventory = null;
            }
            catch (Throwable throwable6) {
                this.player = null;
                this.connection = null;
                this.inventory = null;
                boolean bl5 = !UnlimitedAmmoDirect.drained();
                Object object3 = this.gate;
                synchronized (object3) {
                    this.hookRetained = bl5;
                    if (this.batchGeneration == this.generation) {
                        this.ammoFailed = bl3;
                        this.repairFailed = bl2;
                        this.settledGeneration = this.batchGeneration;
                    }
                    long l = System.nanoTime();
                    this.nextAmmo = Long.MAX_VALUE;
                    if ((n2 & 1) != 0) {
                        long l4 = this.nextAmmo = this.magazineTime == 0L ? l + 1000000000L : this.magazineTime + 1000000000L;
                    }
                    if ((n2 & 2) != 0) {
                        this.nextAmmo = Math.min(this.nextAmmo, this.jamTime == 0L ? l + 100000000L : this.jamTime + 100000000L);
                    }
                    if (n2 == 0 && bl5) {
                        this.nextAmmo = l + 100000000L;
                    }
                    long l5 = this.nextRepair = this.repairTime == 0L ? l + 1000000000L : this.repairTime + 1000000000L;
                    if (this.ammoFlags == 0 && this.repairFlags == 0 && !bl5) {
                        this.sessionPlayer = null;
                        this.sessionConnection = null;
                        this.packets.release();
                    }
                    this.queued = false;
                }
                if (object != null && !this.ammoReported) {
                    DebugType.General.error((Object)("[PienZ] Inventory: ammo update failed: " + String.valueOf(object)));
                }
                if (throwable != null && !this.repairReported) {
                    DebugType.General.error((Object)("[PienZ] Inventory: repair update failed: " + String.valueOf(throwable)));
                }
                this.ammoReported = bl3;
                this.repairReported = bl2;
                throw throwable6;
            }
            boolean bl6 = !UnlimitedAmmoDirect.drained();
            Object object4 = this.gate;
            synchronized (object4) {
                this.hookRetained = bl6;
                if (this.batchGeneration == this.generation) {
                    this.ammoFailed = bl3;
                    this.repairFailed = bl2;
                    this.settledGeneration = this.batchGeneration;
                }
                long l = System.nanoTime();
                this.nextAmmo = Long.MAX_VALUE;
                if ((n2 & 1) != 0) {
                    long l6 = this.nextAmmo = this.magazineTime == 0L ? l + 1000000000L : this.magazineTime + 1000000000L;
                }
                if ((n2 & 2) != 0) {
                    this.nextAmmo = Math.min(this.nextAmmo, this.jamTime == 0L ? l + 100000000L : this.jamTime + 100000000L);
                }
                if (n2 == 0 && bl6) {
                    this.nextAmmo = l + 100000000L;
                }
                long l7 = this.nextRepair = this.repairTime == 0L ? l + 1000000000L : this.repairTime + 1000000000L;
                if (this.ammoFlags == 0 && this.repairFlags == 0 && !bl6) {
                    this.sessionPlayer = null;
                    this.sessionConnection = null;
                    this.packets.release();
                }
                this.queued = false;
            }
            if (object != null && !this.ammoReported) {
                DebugType.General.error((Object)("[PienZ] Inventory: ammo update failed: " + String.valueOf(object)));
            }
            if (throwable != null && !this.repairReported) {
                DebugType.General.error((Object)("[PienZ] Inventory: repair update failed: " + String.valueOf(throwable)));
            }
            this.ammoReported = bl3;
            this.repairReported = bl2;
        }
        bl = !UnlimitedAmmoDirect.drained();
        Object object5 = this.gate;
        synchronized (object5) {
            this.hookRetained = bl;
            if (this.batchGeneration == this.generation) {
                this.ammoFailed = bl3;
                this.repairFailed = bl2;
                this.settledGeneration = this.batchGeneration;
            }
            long l = System.nanoTime();
            this.nextAmmo = Long.MAX_VALUE;
            if ((n2 & 1) != 0) {
                long l8 = this.nextAmmo = this.magazineTime == 0L ? l + 1000000000L : this.magazineTime + 1000000000L;
            }
            if ((n2 & 2) != 0) {
                this.nextAmmo = Math.min(this.nextAmmo, this.jamTime == 0L ? l + 100000000L : this.jamTime + 100000000L);
            }
            if (n2 == 0 && bl) {
                this.nextAmmo = l + 100000000L;
            }
            long l9 = this.nextRepair = this.repairTime == 0L ? l + 1000000000L : this.repairTime + 1000000000L;
            if (this.ammoFlags == 0 && this.repairFlags == 0 && !bl) {
                this.sessionPlayer = null;
                this.sessionConnection = null;
                this.packets.release();
            }
            this.queued = false;
        }
        if (object != null && !this.ammoReported) {
            DebugType.General.error((Object)("[PienZ] Inventory: ammo update failed: " + String.valueOf(object)));
        }
        if (throwable != null && !this.repairReported) {
            DebugType.General.error((Object)("[PienZ] Inventory: repair update failed: " + String.valueOf(throwable)));
        }
        this.ammoReported = bl3;
        this.repairReported = bl2;
    }

    private static boolean due(long l, long l2) {
        return l == 0L || System.nanoTime() - l >= l2;
    }

    private static boolean ready(IsoPlayer isoPlayer, UdpConnection udpConnection) {
        return GameWindow.isIngameState() && !GameWindow.serverDisconnected && UnlimitedAmmoDirect.connected(udpConnection) && GameClient.instance.playerConnectSent && isoPlayer != null && isoPlayer == IsoPlayer.getInstance() && !isoPlayer.isDead() && isoPlayer.getOnlineID() != -1 && isoPlayer.getCurrentSquare() != null;
    }

    private boolean current() {
        return this.generation == this.batchGeneration && InventoryFeatures.ready(this.player, this.connection) && (this.inventory == null || this.player.getInventory() == this.inventory);
    }

    private void validate(InventoryItem inventoryItem) {
        if (!this.current()) {
            throw new IllegalStateException("Inventory: obsolete batch");
        }
        InventoryPackets.validate(this.connection, inventoryItem);
        if (inventoryItem.getContainer().getOutermostContainer() != this.inventory) {
            throw new IllegalStateException("Inventory: replaced owner");
        }
    }

    private void send(PacketTypes.PacketType packetType, InventoryItem inventoryItem, PacketTypes.PacketType packetType2) {
        if (!this.current()) {
            throw new IllegalStateException("Inventory: obsolete batch");
        }
        this.packets.send(this.connection, packetType, packetType == PacketTypes.PacketType.ItemStats ? inventoryItem.getContainer() : this.player, inventoryItem, packetType2);
    }

    private void jam(HandWeapon handWeapon) {
        boolean bl = handWeapon.isJammed();
        if (!bl) {
            return;
        }
        this.validate((InventoryItem)handWeapon);
        handWeapon.setJammed(false);
        try {
            this.send(PacketTypes.PacketType.SyncHandWeaponFields, (InventoryItem)handWeapon, PacketTypes.PacketType.PlayerHitObject);
        }
        catch (Error | RuntimeException throwable) {
            handWeapon.setJammed(bl);
            throw throwable;
        }
    }

    private void jams() {
        HandWeapon handWeapon;
        if (!this.current()) {
            return;
        }
        InventoryItem inventoryItem = this.player.getPrimaryHandItem();
        InventoryItem inventoryItem2 = this.player.getSecondaryHandItem();
        if (inventoryItem instanceof HandWeapon) {
            handWeapon = (HandWeapon)inventoryItem;
            this.jam(handWeapon);
        }
        if (inventoryItem2 != inventoryItem && inventoryItem2 instanceof HandWeapon) {
            handWeapon = (HandWeapon)inventoryItem2;
            if (this.current()) {
                this.jam(handWeapon);
            }
        }
    }

    private void traverse(ItemContainer itemContainer, int n, boolean bl) {
        if (itemContainer == null || !this.current()) {
            return;
        }
        ArrayList arrayList = itemContainer.getItems();
        if (arrayList == null) {
            return;
        }
        int n2 = arrayList.size();
        if (n > 16 || n2 > 4096) {
            throw new IllegalStateException("Inventory: traversal limit exceeded");
        }
        for (int i = 0; i < n2; ++i) {
            if (!this.current()) {
                return;
            }
            InventoryItem inventoryItem = (InventoryItem)arrayList.get(i);
            if (inventoryItem == null || inventoryItem.getContainer() != itemContainer) continue;
            if (++this.visited > 4096) {
                throw new IllegalStateException("Inventory: item limit exceeded");
            }
            if (bl) {
                this.repair(inventoryItem);
            } else {
                this.fillMagazine(inventoryItem);
            }
            if (!(inventoryItem instanceof InventoryContainer)) continue;
            InventoryContainer inventoryContainer = (InventoryContainer)inventoryItem;
            this.traverse(inventoryContainer.getInventory(), n + 1, bl);
        }
    }

    private void fillMagazine(InventoryItem inventoryItem) {
        if (inventoryItem instanceof HandWeapon || inventoryItem.getAmmoType() == null) {
            return;
        }
        int n = inventoryItem.getMaxAmmo();
        int n2 = inventoryItem.getCurrentAmmoCount();
        if (n <= 0 || n2 < 0 || n2 >= n) {
            return;
        }
        this.validate(inventoryItem);
        inventoryItem.setCurrentAmmoCount(n);
        try {
            this.send(PacketTypes.PacketType.SyncItemFields, inventoryItem, PacketTypes.PacketType.NetTimedAction);
        }
        catch (Error | RuntimeException throwable) {
            inventoryItem.setCurrentAmmoCount(n2);
            throw throwable;
        }
    }

    private void repair(InventoryItem inventoryItem) {
        int n = inventoryItem.getConditionMax();
        int n2 = inventoryItem.getCondition();
        if (n <= 0 || n2 >= n) {
            return;
        }
        this.validate(inventoryItem);
        inventoryItem.setConditionNoSound(n);
        try {
            PacketTypes.PacketType packetType = inventoryItem instanceof HandWeapon ? PacketTypes.PacketType.ItemStats : PacketTypes.PacketType.SyncItemFields;
            this.send(packetType, inventoryItem, packetType);
        }
        catch (Error | RuntimeException throwable) {
            inventoryItem.setConditionNoSound(n2);
            throw throwable;
        }
    }

    private static boolean selectionReady(int n, IsoPlayer isoPlayer, UdpConnection udpConnection) {
        return GameWindow.isIngameState() && !GameWindow.serverDisconnected && UnlimitedAmmoDirect.connected(udpConnection) && GameClient.instance.playerConnectSent && isoPlayer != null && isoPlayer == IsoPlayer.getPlayer((int)n) && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.getOnlineID() != -1 && isoPlayer.getCurrentSquare() != null;
    }

    private static ArrayList<InventoryItem> selectedItems(KahluaTable kahluaTable) {
        if (kahluaTable == null) {
            return null;
        }
        int n = kahluaTable.len();
        if (n <= 0 || n > 4096) {
            return null;
        }
        ArrayList<InventoryItem> arrayList = new ArrayList<InventoryItem>(n);
        IdentityHashMap<InventoryItem, Boolean> identityHashMap = new IdentityHashMap<InventoryItem, Boolean>();
        for (int i = 1; i <= n; ++i) {
            InventoryItem inventoryItem;
            Object object = kahluaTable.rawget(i);
            if (!(object instanceof InventoryItem) || identityHashMap.put(inventoryItem = (InventoryItem)object, Boolean.TRUE) != null) continue;
            arrayList.add(inventoryItem);
        }
        return arrayList;
    }

    private static boolean sameContainer(InventoryItem inventoryItem, IsoPlayer isoPlayer, ItemContainer itemContainer, FluidContainer fluidContainer) {
        IsoPlayer isoPlayer2;
        IsoObject isoObject;
        if (itemContainer == null || fluidContainer == null || inventoryItem.getContainer() != itemContainer || inventoryItem.getFluidContainer() != fluidContainer || fluidContainer.getOwner() != inventoryItem || itemContainer.getItemWithID(inventoryItem.getID()) != inventoryItem || itemContainer.getSquare() == null) {
            return false;
        }
        ItemContainer itemContainer2 = itemContainer.getOutermostContainer();
        return itemContainer2 != null && (!((isoObject = itemContainer2.getParent()) instanceof IsoPlayer) || (isoPlayer2 = (IsoPlayer)isoObject) == isoPlayer);
    }

    private static FluidContainer refillable(InventoryItem inventoryItem, IsoPlayer isoPlayer) {
        FluidContainer fluidContainer = inventoryItem.getFluidContainer();
        if (!InventoryFeatures.sameContainer(inventoryItem, isoPlayer, inventoryItem.getContainer(), fluidContainer)) {
            return null;
        }
        float f = fluidContainer.getCapacity();
        float f2 = fluidContainer.getAmount();
        return Float.isFinite(f) && f > 0.0f && Float.isFinite(f2) && f2 >= 0.0f && f2 <= f && !fluidContainer.isFull() && !fluidContainer.isInputLocked() && fluidContainer.canPlayerEmpty() ? fluidContainer : null;
    }

    private static boolean accepts(FluidContainer fluidContainer, Fluid fluid) {
        return !(fluidContainer.getWhitelist() != null && !fluidContainer.getWhitelist().allows(fluid) || fluidContainer.getBlacklist() != null && !fluidContainer.getBlacklist().allows(fluid));
    }

    private static boolean registered(Fluid fluid) {
        return fluid != null && Fluid.FluidsInitialized() && Fluid.Get((String)fluid.getFluidTypeString()) == fluid && Fluid.getAllFluids().contains(fluid);
    }

    private static ArrayList<Fluid> refillRegistry() {
        if (!Fluid.FluidsInitialized()) {
            return null;
        }
        ArrayList<Fluid> arrayList = new ArrayList<Fluid>();
        HashSet<String> hashSet = new HashSet<String>();
        for (Fluid fluid : Fluid.getAllFluids()) {
            String string = fluid.getFluidTypeString();
            if (string == null || string.isEmpty() || Fluid.Get((String)string) != fluid || !hashSet.add(string)) continue;
            arrayList.add(fluid);
        }
        return arrayList;
    }

    public static boolean canRefill(int n, KahluaTable kahluaTable) {
        InventoryPackets.requireGameThread();
        IsoPlayer isoPlayer = IsoPlayer.getPlayer((int)n);
        UdpConnection udpConnection = GameClient.connection;
        if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection) || kahluaTable == null || !Fluid.FluidsInitialized()) {
            return false;
        }
        int n2 = kahluaTable.len();
        if (n2 <= 0 || n2 > 4096) {
            return false;
        }
        for (int i = 1; i <= n2; ++i) {
            InventoryItem inventoryItem;
            if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
                return false;
            }
            Object object = kahluaTable.rawget(i);
            if (!(object instanceof InventoryItem) || (object = InventoryFeatures.refillable(inventoryItem = (InventoryItem)object, isoPlayer)) == null) continue;
            for (Fluid fluid : Fluid.getAllFluids()) {
                String string = fluid.getFluidTypeString();
                if (string == null || string.isEmpty() || Fluid.Get((String)string) != fluid || !InventoryFeatures.accepts((FluidContainer)object, fluid)) continue;
                return true;
            }
        }
        return false;
    }

    public static String[][] refillChoices(int n, KahluaTable kahluaTable) {
        InventoryPackets.requireGameThread();
        IsoPlayer isoPlayer = IsoPlayer.getPlayer((int)n);
        UdpConnection udpConnection = GameClient.connection;
        if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
            return null;
        }
        ArrayList<InventoryItem> arrayList = InventoryFeatures.selectedItems(kahluaTable);
        ArrayList<Fluid> arrayList2 = InventoryFeatures.refillRegistry();
        if (arrayList == null || arrayList2 == null) {
            return null;
        }
        boolean[] blArray = new boolean[arrayList2.size()];
        boolean bl = false;
        boolean bl2 = false;
        for (InventoryItem inventoryItem : arrayList) {
            if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
                return null;
            }
            FluidContainer fluidContainer = InventoryFeatures.refillable(inventoryItem, isoPlayer);
            if (fluidContainer == null) continue;
            int n2 = 0;
            for (int i = 0; i < arrayList2.size(); ++i) {
                if (!InventoryFeatures.accepts(fluidContainer, arrayList2.get(i))) continue;
                blArray[i] = true;
                ++n2;
            }
            bl |= n2 == 1;
            bl2 |= n2 > 1;
        }
        if (!bl2) {
            return bl ? new String[][]{} : null;
        }
        HashMap hashMap = new HashMap();
        if (bl) {
            hashMap.put("Automatic", 1);
        }
        for (int i = 0; i < arrayList2.size(); ++i) {
            if (!blArray[i]) continue;
            hashMap.merge(arrayList2.get(i).getDisplayName(), 1, Integer::sum);
        }
        ArrayList<String[]> arrayList3 = new ArrayList<String[]>();
        if (bl) {
            arrayList3.add(new String[]{null, "Automatic"});
        }
        for (int i = 0; i < arrayList2.size(); ++i) {
            if (!blArray[i]) continue;
            Fluid fluid = arrayList2.get(i);
            String string = fluid.getFluidTypeString();
            String string2 = fluid.getDisplayName();
            arrayList3.add(new String[]{string, (Integer)hashMap.get(string2) > 1 ? string2 + " [" + string + "]" : string2});
        }
        return (String[][])arrayList3.toArray((T[])new String[arrayList3.size()][]);
    }

    private static Fluid automaticFluid(FluidContainer fluidContainer, ArrayList<Fluid> arrayList) {
        Fluid fluid = null;
        for (Fluid fluid2 : arrayList) {
            if (Fluid.Get((String)fluid2.getFluidTypeString()) != fluid2 || !InventoryFeatures.accepts(fluidContainer, fluid2)) continue;
            if (fluid != null) {
                return null;
            }
            fluid = fluid2;
        }
        return fluid;
    }

    private ByteBuffer snapshot(FluidContainer fluidContainer) throws IOException {
        if (this.refillSnapshot == null) {
            this.refillSnapshot = ByteBuffer.allocate(1024);
        }
        while (true) {
            this.refillSnapshot.clear();
            try {
                fluidContainer.save(this.refillSnapshot);
                this.refillSnapshot.flip();
                return this.refillSnapshot;
            }
            catch (BufferOverflowException bufferOverflowException) {
                this.refillSnapshot = ByteBuffer.allocate(Math.multiplyExact(this.refillSnapshot.capacity(), 2));
                continue;
            }
            break;
        }
    }

    private boolean refillFluidContainer(int n, IsoPlayer isoPlayer, UdpConnection udpConnection, InventoryItem inventoryItem, FluidContainer fluidContainer, Fluid fluid) throws IOException {
        ItemContainer itemContainer = inventoryItem.getContainer();
        float f = fluidContainer.getCapacity();
        if (!(InventoryFeatures.selectionReady(n, isoPlayer, udpConnection) && InventoryFeatures.refillable(inventoryItem, isoPlayer) == fluidContainer && InventoryFeatures.registered(fluid) && InventoryFeatures.accepts(fluidContainer, fluid))) {
            return false;
        }
        ByteBuffer byteBuffer = this.snapshot(fluidContainer);
        boolean bl = fluidContainer.getWhitelist() != null && fluidContainer.getWhitelist().isSealed();
        boolean bl2 = fluidContainer.getBlacklist() != null && fluidContainer.getBlacklist().isSealed();
        try {
            fluidContainer.Empty();
            if (!fluidContainer.canAddFluid(fluid)) {
                throw new IllegalStateException("Refill: liquid no longer accepted");
            }
            fluidContainer.addFluid(fluid, f);
            if (!fluidContainer.isFull() || fluidContainer.isMixture() || !fluidContainer.isPrimaryFluid(fluid)) {
                throw new IllegalStateException("Refill: incomplete replacement");
            }
            if (!(InventoryFeatures.selectionReady(n, isoPlayer, udpConnection) && InventoryFeatures.sameContainer(inventoryItem, isoPlayer, itemContainer, fluidContainer) && fluidContainer.getCapacity() == f && !fluidContainer.isInputLocked() && fluidContainer.canPlayerEmpty() && InventoryFeatures.registered(fluid) && InventoryFeatures.accepts(fluidContainer, fluid))) {
                throw new IllegalStateException("Refill: stale container or session");
            }
            this.packets.send(udpConnection, PacketTypes.PacketType.ItemStats, itemContainer, inventoryItem, PacketTypes.PacketType.ItemStats);
            return true;
        }
        catch (Error | RuntimeException throwable) {
            try {
                fluidContainer.load(byteBuffer, IsoWorld.getWorldVersion());
                if (bl && fluidContainer.getWhitelist() != null) {
                    fluidContainer.getWhitelist().seal();
                }
                if (bl2 && fluidContainer.getBlacklist() != null) {
                    fluidContainer.getBlacklist().seal();
                }
            }
            catch (IOException | Error | RuntimeException throwable2) {
                throwable.addSuppressed(throwable2);
            }
            throw throwable;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int refill(int n, KahluaTable kahluaTable, String string) {
        Fluid fluid;
        InventoryPackets.requireGameThread();
        IsoPlayer isoPlayer = IsoPlayer.getPlayer((int)n);
        UdpConnection udpConnection = GameClient.connection;
        if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
            return -1;
        }
        ArrayList<InventoryItem> arrayList = InventoryFeatures.selectedItems(kahluaTable);
        if (arrayList == null || !Fluid.FluidsInitialized()) {
            return 0;
        }
        ArrayList<Fluid> arrayList2 = string == null ? InventoryFeatures.refillRegistry() : null;
        Fluid fluid2 = fluid = string == null ? null : Fluid.Get((String)string);
        if (string == null ? arrayList2 == null : !InventoryFeatures.registered(fluid)) {
            return 0;
        }
        InventoryFeatures inventoryFeatures = new InventoryFeatures();
        int n2 = 0;
        try {
            for (InventoryItem inventoryItem : arrayList) {
                Fluid fluid3;
                if (!InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
                    break;
                }
                FluidContainer fluidContainer = InventoryFeatures.refillable(inventoryItem, isoPlayer);
                if (fluidContainer == null || (fluid3 = string == null ? InventoryFeatures.automaticFluid(fluidContainer, arrayList2) : fluid) == null || !inventoryFeatures.refillFluidContainer(n, isoPlayer, udpConnection, inventoryItem, fluidContainer, fluid3)) continue;
                ++n2;
            }
        }
        catch (IOException | Error | RuntimeException throwable) {
            if (InventoryFeatures.selectionReady(n, isoPlayer, udpConnection)) {
                DebugType.General.error((Object)("[PienZ] Refill: sync failed: " + String.valueOf(throwable)));
            }
        }
        finally {
            inventoryFeatures.packets.release();
        }
        return n2;
    }
}

