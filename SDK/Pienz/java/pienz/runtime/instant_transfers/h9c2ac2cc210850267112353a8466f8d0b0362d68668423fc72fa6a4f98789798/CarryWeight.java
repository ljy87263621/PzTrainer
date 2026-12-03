/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.raknet.UdpConnection
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.Food
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.fields.character.PlayerID
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.ItemStatsPacket
 *  zombie.network.packets.RemoveInventoryItemFromContainerPacket
 *  zombie.network.packets.SyncItemModDataPacket
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.ArrayList;
import java.util.Arrays;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.SessionReadiness;
import zombie.MainThread;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemModDataPacket;

public final class CarryWeight {
    public static final int ABI = 1;
    private static final int ACTIVE = 1;
    private static final int PENDING = 2;
    private static final int FAILED = 4;
    private static final String CHERRY = "Base.Cherry";
    private static final String MARKER = "PienZ.CarryWeightCherry.v1";
    private static final float DISPLAY_ZERO = 0.004f;
    private static final long SPAWN_TIMEOUT = 15000000000L;
    private static final long SPAWN_GRACE = 2000000000L;
    private static final long RETRY_DELAY = 1000000000L;
    private static final long AUDIT_INTERVAL = 1000000000L;
    private static final Object LOCK = new Object();
    private static IsoPlayer requested;
    private static IsoPlayer sessionPlayer;
    private static UdpConnection sessionConnection;
    private static Food cherry;
    private static int[] baseline;
    private static int baselineCount;
    private static int actionId;
    private static boolean queued;
    private static boolean spawnClaimed;
    private static boolean failed;
    private static long spawnStarted;
    private static long cancelStarted;
    private static long retryAt;
    private static long nextAudit;

    private CarryWeight() {
    }

    private static boolean usable(IsoPlayer isoPlayer) {
        return isoPlayer != null && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.isExistInTheWorld();
    }

    private static int status() {
        return (requested == null ? 0 : 1) | (queued || sessionPlayer != null || spawnStarted != 0L || requested != null && cherry == null ? 2 : 0) | (failed ? 4 : 0);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int request(IsoPlayer isoPlayer, boolean bl) {
        Object object = LOCK;
        synchronized (object) {
            IsoPlayer isoPlayer2;
            IsoPlayer isoPlayer3 = isoPlayer2 = bl && CarryWeight.usable(isoPlayer) ? isoPlayer : null;
            if (requested != isoPlayer2) {
                requested = isoPlayer2;
                failed = false;
                retryAt = 0L;
            }
            if (isoPlayer2 == null && sessionPlayer == null && spawnStarted == 0L && !queued) {
                return 0;
            }
            if (!MainThread.isRunning()) {
                return CarryWeight.status() | 2;
            }
            if (!queued) {
                queued = true;
                try {
                    MainThread.queueInvokeOnMainThread(CarryWeight::reconcile);
                }
                catch (Error | RuntimeException throwable) {
                    queued = false;
                    failed = true;
                }
            }
            return CarryWeight.status();
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Enabled aggressive block sorting
     * Enabled unnecessary exception pruning
     * Enabled aggressive exception aggregation
     */
    private static void reconcile() {
        Object object = LOCK;
        synchronized (object) {
            block25: {
                try {
                    long l;
                    IsoPlayer isoPlayer = requested;
                    UdpConnection udpConnection = GameClient.connection;
                    if (!(sessionPlayer == null || sessionPlayer == isoPlayer && sessionConnection == udpConnection && SessionReadiness.ready(sessionPlayer, sessionConnection) || CarryWeight.cleanup())) {
                        return;
                    }
                    if (isoPlayer == null) return;
                    if (!SessionReadiness.ready(isoPlayer, udpConnection)) {
                        return;
                    }
                    if (sessionPlayer == null) {
                        sessionPlayer = isoPlayer;
                        sessionConnection = udpConnection;
                        nextAudit = 0L;
                    }
                    if ((l = System.nanoTime()) < retryAt) {
                        return;
                    }
                    ItemContainer itemContainer = sessionPlayer.getInventory();
                    if (itemContainer == null) {
                        return;
                    }
                    if (cherry != null && !CarryWeight.ownedInRoot(itemContainer)) {
                        if (!CarryWeight.remove(cherry)) {
                            return;
                        }
                        cherry = null;
                    }
                    if (l >= nextAudit) {
                        if (!CarryWeight.removeMarked(true)) {
                            return;
                        }
                        nextAudit = l + 1000000000L;
                    }
                    if (cherry == null) {
                        CarryWeight.provision(itemContainer, l);
                        break block25;
                    }
                    if (!CarryWeight.balance(itemContainer)) {
                        CarryWeight.fail(l);
                    } else {
                        failed = false;
                    }
                }
                catch (Error | RuntimeException throwable) {
                    CarryWeight.fail(System.nanoTime());
                }
                finally {
                    queued = false;
                }
            }
            return;
        }
    }

    private static void fail(long l) {
        failed = true;
        retryAt = l + 1000000000L;
    }

    private static boolean ownedInRoot(ItemContainer itemContainer) {
        return cherry != null && CHERRY.equals(cherry.getFullType()) && cherry.getContainer() == itemContainer && itemContainer.getItemWithID(cherry.getID()) == cherry && !cherry.isCustomWeight() && !cherry.haveExtraItems() && cherry.getReplaceOnUse() == null;
    }

    private static void provision(ItemContainer itemContainer, long l) {
        Food food = CarryWeight.findSpawned(itemContainer);
        if (food != null) {
            if (food.isCustomWeight() || food.haveExtraItems() || food.getReplaceOnUse() != null) {
                if (!CarryWeight.remove(food)) {
                    CarryWeight.fail(l);
                    return;
                }
                CarryWeight.clearSpawn();
                retryAt = l + 1000000000L;
                return;
            }
            if (!CarryWeight.mark(food)) {
                CarryWeight.fail(l);
                return;
            }
            cherry = food;
            CarryWeight.clearSpawn();
            if (!CarryWeight.balance(itemContainer)) {
                CarryWeight.fail(l);
                return;
            }
            failed = false;
            return;
        }
        if (spawnStarted != 0L) {
            if (cancelStarted == 0L && (CarryWeight.rejected() || l - spawnStarted >= 15000000000L)) {
                CarryWeight.cancelSpawnAction();
                cancelStarted = l;
            }
            if (cancelStarted == 0L || l - cancelStarted < 2000000000L) {
                return;
            }
            CarryWeight.clearSpawn();
            retryAt = l + 1000000000L;
            return;
        }
        CarryWeight.captureBaseline(itemContainer);
        actionId = InstantTransfers.startItemSpawn(sessionPlayer, CHERRY);
        if (actionId <= 0) {
            baselineCount = 0;
            retryAt = l + 1000000000L;
            return;
        }
        spawnClaimed = true;
        spawnStarted = l;
    }

    private static void captureBaseline(ItemContainer itemContainer) {
        baselineCount = 0;
        for (InventoryItem inventoryItem : itemContainer.getItems()) {
            if (!CHERRY.equals(inventoryItem.getFullType())) continue;
            if (baselineCount == baseline.length) {
                baseline = Arrays.copyOf(baseline, baseline.length * 2);
            }
            CarryWeight.baseline[CarryWeight.baselineCount++] = inventoryItem.getID();
        }
        Arrays.sort(baseline, 0, baselineCount);
    }

    private static Food findSpawned(ItemContainer itemContainer) {
        if (spawnStarted == 0L || itemContainer == null) {
            return null;
        }
        for (InventoryItem inventoryItem : itemContainer.getItems()) {
            if (!(inventoryItem instanceof Food)) continue;
            Food food = (Food)inventoryItem;
            if (!CHERRY.equals(inventoryItem.getFullType()) || Arrays.binarySearch(baseline, 0, baselineCount, inventoryItem.getID()) >= 0) continue;
            return food;
        }
        return null;
    }

    private static boolean mark(Food food) {
        if (food.isCustomWeight() || food.haveExtraItems() || food.getReplaceOnUse() != null) {
            return false;
        }
        food.getModData().rawset((Object)MARKER, (Object)Boolean.TRUE);
        SyncItemModDataPacket syncItemModDataPacket = new SyncItemModDataPacket();
        syncItemModDataPacket.setData(new Object[]{food});
        if (InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.SyncItemModData, (INetworkPacket)syncItemModDataPacket, PacketTypes.PacketType.ItemTransaction)) {
            return true;
        }
        food.getModData().rawset((Object)MARKER, null);
        return false;
    }

    private static float contribution(Food food) {
        if (food.getAttachedSlot() > -1 && !sessionPlayer.isEquipped((InventoryItem)food)) {
            return food.getHotbarEquippedWeight();
        }
        if (!sessionPlayer.isEquipped((InventoryItem)food) && !food.isFakeEquipped((IsoGameCharacter)sessionPlayer)) {
            return food.getUnequippedWeight();
        }
        return food.getEquippedWeight();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean balance(ItemContainer itemContainer) {
        float f = itemContainer.getCapacityWeight();
        if (!Float.isFinite(f)) {
            return false;
        }
        if (Math.abs(f) < 0.004f) {
            return true;
        }
        float f2 = cherry.getHungChange();
        boolean bl = false;
        try {
            int n;
            cherry.setHungChange(0.0f);
            float f3 = itemContainer.getCapacityWeight();
            cherry.setHungChange(1.0f);
            float f4 = CarryWeight.contribution(cherry);
            if (!Float.isFinite(f3) || !Float.isFinite(f4) || f4 == 0.0f) {
                boolean bl2 = false;
                return bl2;
            }
            float f5 = -f3 / f4;
            for (n = 0; n < 3; ++n) {
                if (!Float.isFinite(f5)) {
                    boolean bl3 = false;
                    return bl3;
                }
                cherry.setHungChange(f5);
                float f6 = itemContainer.getCapacityWeight();
                if (!Float.isFinite(f6)) {
                    boolean bl4 = false;
                    return bl4;
                }
                if (Math.abs(f6) < 0.004f) {
                    ItemStatsPacket itemStatsPacket = new ItemStatsPacket();
                    itemStatsPacket.setData(new Object[]{itemContainer, cherry});
                    boolean bl5 = bl = InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket, PacketTypes.PacketType.ItemTransaction);
                    return bl5;
                }
                f5 -= f6 / f4;
            }
            n = 0;
            return n != 0;
        }
        finally {
            if (!bl) {
                cherry.setHungChange(f2);
            }
        }
    }

    private static boolean rejected() {
        if (actionId == 0 || sessionPlayer == null) {
            return false;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(sessionPlayer);
        return ActionManager.isRejected((PlayerID)playerID, (byte)((byte)actionId));
    }

    private static void cancelSpawnAction() {
        if (actionId == 0 || sessionPlayer == null || !InstantTransfers.connected(sessionConnection)) {
            return;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(sessionPlayer);
        byte by = (byte)actionId;
        if (!ActionManager.isDone((PlayerID)playerID, (byte)by) && !ActionManager.isRejected((PlayerID)playerID, (byte)by)) {
            ActionManager.remove((PlayerID)playerID, (byte)by, (boolean)true);
        }
    }

    private static void clearSpawn() {
        if (spawnClaimed) {
            InstantTransfers.releaseSpawnAction();
        }
        spawnClaimed = false;
        cancelStarted = 0L;
        spawnStarted = 0L;
        baselineCount = 0;
        actionId = 0;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean removeMarked(boolean bl) {
        ArrayList<Food> arrayList = new ArrayList<Food>();
        int n = InstantTransfers.inventoryItems(sessionPlayer);
        try {
            for (int i = 0; i < n; ++i) {
                Food food;
                InventoryItem inventoryItem = InstantTransfers.inventoryItemAt(i);
                if (!(inventoryItem instanceof Food) || !CHERRY.equals((food = (Food)inventoryItem).getFullType()) || bl && food == cherry || !Boolean.TRUE.equals(food.getModData().rawget((Object)MARKER))) continue;
                arrayList.add(food);
            }
        }
        finally {
            InstantTransfers.clearInventoryItems();
        }
        for (Food food : arrayList) {
            if (CarryWeight.remove(food)) continue;
            return false;
        }
        return true;
    }

    private static boolean remove(Food food) {
        ItemContainer itemContainer = food.getContainer();
        if (itemContainer == null || itemContainer.getItemWithID(food.getID()) != food) {
            return true;
        }
        if (!InstantTransfers.connected(sessionConnection)) {
            itemContainer.Remove((InventoryItem)food);
            return itemContainer.getItemWithID(food.getID()) != food;
        }
        RemoveInventoryItemFromContainerPacket removeInventoryItemFromContainerPacket = new RemoveInventoryItemFromContainerPacket();
        removeInventoryItemFromContainerPacket.setData(new Object[]{itemContainer, food});
        if (!InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.RemoveInventoryItemFromContainer, (INetworkPacket)removeInventoryItemFromContainerPacket, PacketTypes.PacketType.ItemTransaction)) {
            return false;
        }
        removeInventoryItemFromContainerPacket.processClient(null);
        if (itemContainer.getItemWithID(food.getID()) == food) {
            itemContainer.Remove((InventoryItem)food);
        }
        return itemContainer.getItemWithID(food.getID()) != food;
    }

    private static boolean cleanup() {
        if (sessionPlayer == null) {
            return true;
        }
        Food food = CarryWeight.findSpawned(sessionPlayer.getInventory());
        if (food != null && !CarryWeight.remove(food)) {
            return false;
        }
        if (cherry != null && !CarryWeight.remove(cherry)) {
            return false;
        }
        cherry = null;
        if (!CarryWeight.removeMarked(false)) {
            return false;
        }
        if (spawnStarted != 0L && InstantTransfers.connected(sessionConnection)) {
            long l = System.nanoTime();
            if (cancelStarted == 0L) {
                CarryWeight.cancelSpawnAction();
                cancelStarted = l;
            }
            if (l - cancelStarted < 2000000000L) {
                return false;
            }
        }
        CarryWeight.clearSpawn();
        sessionPlayer = null;
        sessionConnection = null;
        retryAt = 0L;
        nextAudit = 0L;
        failed = false;
        return true;
    }

    static {
        baseline = new int[8];
    }
}

