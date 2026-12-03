/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.expose.LuaJavaInvoker
 *  se.krka.kahlua.integration.expose.MultiLuaJavaInvoker
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaCallFrame
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.Transaction
 *  zombie.core.TransactionManager
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.Food
 *  zombie.inventory.types.InventoryContainer
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.fields.character.PlayerID
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.ItemStatsPacket
 *  zombie.network.packets.RemoveInventoryItemFromContainerPacket
 *  zombie.network.packets.SyncItemFieldsPacket
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicBoolean;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.ItemSpawnTask;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.QueuedItemTransactionPacket;
import se.krka.kahlua.integration.expose.LuaJavaInvoker;
import se.krka.kahlua.integration.expose.MultiLuaJavaInvoker;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.Transaction;
import zombie.core.TransactionManager;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.inventory.types.InventoryContainer;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemFieldsPacket;

public final class InstantTransfers
implements JavaFunction {
    public static final int ABI = 3;
    private static final int ACTIVE = 1;
    private static final int PENDING = 2;
    private static final int FAILED = 4;
    private static final String TRANSACTION_FUNCTION = "createItemTransaction";
    private static final String CATALYST_TYPE = "Base.CandyPackage";
    private static final String CATALYST_MARKER = "PienZ.InstantTransferCatalyst.v1";
    private static final long SPAWN_TIMEOUT_NANOS = 15000000000L;
    private static final long SPAWN_RETRY_NANOS = 1000000000L;
    private static final long SPAWN_CLEANUP_GRACE_NANOS = 2000000000L;
    private static final long CATALYST_AUDIT_NANOS = 1000000000L;
    private static final VarHandle ACTUAL_WEIGHT = InstantTransfers.field(ItemStatsPacket.class, "actualWeight", Float.TYPE);
    private static final VarHandle EXTRA_ITEMS = InstantTransfers.field(ItemStatsPacket.class, "extraItems", ArrayList.class);
    private static final Object LOCK = new Object();
    private static final AtomicBoolean SPAWN_ACTION_CLAIMED = new AtomicBoolean();
    private static final InstantTransfers INTERCEPTOR = new InstantTransfers();
    private static final ArrayDeque<QueuedItemTransactionPacket> PENDING_PACKETS = new ArrayDeque();
    private static final ArrayList<Food> RETIRED_CATALYSTS = new ArrayList();
    private static final ArrayList<InventoryItem> INVENTORY_ITEMS = new ArrayList();
    private static final ArrayDeque<ItemContainer> INVENTORY_CONTAINERS = new ArrayDeque();
    private static final IdentityHashMap<ItemContainer, Boolean> INVENTORY_VISITED = new IdentityHashMap();
    private static int[] spawnBaseline = new int[16];
    private static int spawnBaselineCount;
    private static volatile IsoPlayer requestedInstant;
    private static volatile IsoPlayer target;
    private static boolean queued;
    private static boolean idleReady;
    private static boolean installed;
    private static boolean rejected;
    private static JavaFunction originalTransactionFunction;
    private static KahluaTable transactionEnvironment;
    private static boolean transactionInstalled;
    private static boolean transactionBlocked;
    private static IsoPlayer sessionPlayer;
    private static UdpConnection sessionConnection;
    private static QueuedItemTransactionPacket activeTransaction;
    private static ItemStatsPacket pendingRestore;
    private static Food pendingRestoreFood;
    private static ItemContainer pendingRestoreContainer;
    private static Food catalyst;
    private static ItemContainer catalystContainer;
    private static int catalystId;
    private static int spawnActionId;
    private static boolean spawnActionClaimed;
    private static long spawnStarted;
    private static long spawnCancelStarted;
    private static long spawnRetryAt;
    private static long nextCatalystAudit;
    private static boolean staleSweepComplete;

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2) {
        try {
            return MethodHandles.privateLookupIn(clazz, MethodHandles.lookup()).findVarHandle(clazz, string, clazz2);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    private static boolean usable(IsoPlayer isoPlayer) {
        return isoPlayer != null && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.isExistInTheWorld();
    }

    static boolean connected(UdpConnection udpConnection) {
        return GameClient.client && GameClient.instance != null && GameClient.instance.connected && udpConnection != null && udpConnection.isReady() && GameClient.connection == udpConnection;
    }

    private static boolean clean() {
        return !queued && !installed && !transactionInstalled && sessionPlayer == null && activeTransaction == null && PENDING_PACKETS.isEmpty() && pendingRestore == null && catalyst == null && spawnStarted == 0L;
    }

    private static IsoPlayer desiredPlayer() {
        return InstantTransfers.usable(requestedInstant) ? requestedInstant : null;
    }

    private static int status() {
        boolean bl;
        int n = 0;
        boolean bl2 = requestedInstant != null;
        boolean bl3 = bl = activeTransaction != null || !PENDING_PACKETS.isEmpty() || pendingRestore != null || catalyst != null || spawnStarted != 0L || !RETIRED_CATALYSTS.isEmpty();
        if (bl2) {
            n |= 1;
        }
        if (bl || bl2 && (queued || !idleReady)) {
            n |= 2;
        }
        if (bl2 && rejected) {
            n |= 4;
        }
        return n;
    }

    public static int request(IsoPlayer isoPlayer, boolean bl) {
        return InstantTransfers.requestFeature(isoPlayer, bl);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static int requestFeature(IsoPlayer isoPlayer, boolean bl) {
        Object object = LOCK;
        synchronized (object) {
            IsoPlayer isoPlayer2 = bl && InstantTransfers.usable(isoPlayer) ? isoPlayer : null;
            IsoPlayer isoPlayer3 = requestedInstant;
            if (isoPlayer3 != isoPlayer2) {
                rejected = false;
                idleReady = false;
                nextCatalystAudit = 0L;
            }
            requestedInstant = isoPlayer2;
            IsoPlayer isoPlayer4 = InstantTransfers.desiredPlayer();
            if (isoPlayer4 == null) {
                target = null;
            }
            if (isoPlayer4 != null && rejected) {
                return InstantTransfers.status();
            }
            if (isoPlayer4 != null && idleReady && installed && target == isoPlayer4) {
                long l = System.nanoTime();
                if (l < nextCatalystAudit) {
                    return InstantTransfers.status();
                }
                nextCatalystAudit = l + 1000000000L;
                idleReady = false;
            }
            if (isoPlayer4 == null && InstantTransfers.clean()) {
                return 0;
            }
            if (isoPlayer4 != null && !InstantTransfers.connected(GameClient.connection)) {
                return InstantTransfers.status() | 2;
            }
            if (!MainThread.isRunning()) {
                return isoPlayer4 == null ? InstantTransfers.status() | 2 : InstantTransfers.status() | 4;
            }
            return InstantTransfers.schedule() ? InstantTransfers.status() : InstantTransfers.status() | 4;
        }
    }

    static boolean claimSpawnAction() {
        return SPAWN_ACTION_CLAIMED.compareAndSet(false, true);
    }

    static void releaseSpawnAction() {
        SPAWN_ACTION_CLAIMED.set(false);
    }

    private static boolean schedule() {
        if (queued) {
            return true;
        }
        queued = true;
        try {
            MainThread.queueInvokeOnMainThread(InstantTransfers::reconcile);
            return true;
        }
        catch (Error | RuntimeException throwable) {
            queued = false;
            return false;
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
            try {
                IsoPlayer isoPlayer = InstantTransfers.desiredPlayer();
                if (isoPlayer == null || !InstantTransfers.usable(isoPlayer)) {
                    InstantTransfers.restoreTransactionFunction();
                    target = null;
                    installed = false;
                    boolean bl = InstantTransfers.advanceCleanup();
                    if (bl) return;
                    if (sessionPlayer == null) return;
                    InstantTransfers.abandonTransferState();
                    return;
                }
                UdpConnection udpConnection = GameClient.connection;
                if (!InstantTransfers.connected(udpConnection)) {
                    InstantTransfers.restoreTransactionFunction();
                    installed = false;
                    target = null;
                    InstantTransfers.bestEffortSessionCleanup();
                    InstantTransfers.abandonTransferState();
                    return;
                }
                if (sessionPlayer != isoPlayer || sessionConnection != udpConnection) {
                    InstantTransfers.bestEffortSessionCleanup();
                    InstantTransfers.abandonTransferState();
                    sessionPlayer = isoPlayer;
                    sessionConnection = udpConnection;
                }
                if (LuaManager.env == null) {
                    return;
                }
                if (!InstantTransfers.installTransactionFunction()) {
                    rejected = true;
                    return;
                }
                target = isoPlayer;
                installed = true;
                rejected = false;
                boolean bl = requestedInstant == isoPlayer;
                boolean bl2 = bl ? InstantTransfers.advanceEnabled() : InstantTransfers.advanceCleanup();
                idleReady = !bl2 && pendingRestore == null && PENDING_PACKETS.isEmpty() && activeTransaction == null;
                if (!idleReady) return;
                nextCatalystAudit = System.nanoTime() + 1000000000L;
            }
            catch (Error | RuntimeException throwable) {
                idleReady = false;
            }
            finally {
                queued = false;
            }
            return;
        }
    }

    private static boolean installTransactionFunction() {
        KahluaTable kahluaTable;
        block12: {
            JavaFunction javaFunction;
            block14: {
                block13: {
                    Object object;
                    block11: {
                        if (transactionBlocked) {
                            return false;
                        }
                        kahluaTable = LuaManager.env;
                        if (kahluaTable == null) {
                            return false;
                        }
                        if (transactionEnvironment != null && transactionEnvironment != kahluaTable) {
                            originalTransactionFunction = null;
                            transactionEnvironment = null;
                            transactionInstalled = false;
                            transactionBlocked = false;
                        }
                        if ((object = kahluaTable.rawget((Object)TRANSACTION_FUNCTION)) == INTERCEPTOR) {
                            if (originalTransactionFunction == null) {
                                transactionBlocked = true;
                                return false;
                            }
                            transactionInstalled = true;
                            return true;
                        }
                        if (originalTransactionFunction == null) break block11;
                        if (object != originalTransactionFunction || !InstantTransfers.isVanillaTransactionFunction(object)) {
                            transactionInstalled = false;
                            transactionBlocked = true;
                            return false;
                        }
                        break block12;
                    }
                    if (!(object instanceof JavaFunction)) break block13;
                    javaFunction = (JavaFunction)object;
                    if (InstantTransfers.isVanillaTransactionFunction(object)) break block14;
                }
                transactionBlocked = true;
                return false;
            }
            originalTransactionFunction = javaFunction;
            transactionEnvironment = kahluaTable;
        }
        kahluaTable.rawset((Object)TRANSACTION_FUNCTION, (Object)INTERCEPTOR);
        boolean bl = transactionInstalled = kahluaTable.rawget((Object)TRANSACTION_FUNCTION) == INTERCEPTOR;
        if (!transactionInstalled) {
            originalTransactionFunction = null;
            transactionEnvironment = null;
            transactionBlocked = true;
        }
        return transactionInstalled;
    }

    private static boolean isVanillaTransactionFunction(Object object) {
        if (object == null) {
            return false;
        }
        Class<?> clazz = object.getClass();
        return clazz == LuaJavaInvoker.class || clazz == MultiLuaJavaInvoker.class;
    }

    private static void restoreTransactionFunction() {
        if (transactionEnvironment != null && originalTransactionFunction != null && transactionEnvironment.rawget((Object)TRANSACTION_FUNCTION) == INTERCEPTOR) {
            transactionEnvironment.rawset((Object)TRANSACTION_FUNCTION, (Object)originalTransactionFunction);
        }
        originalTransactionFunction = null;
        transactionEnvironment = null;
        transactionInstalled = false;
        transactionBlocked = false;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public int call(LuaCallFrame luaCallFrame, int n) {
        Object object = LOCK;
        synchronized (object) {
            QueuedItemTransactionPacket queuedItemTransactionPacket;
            ItemContainer itemContainer;
            ItemContainer itemContainer2;
            IsoPlayer isoPlayer;
            Object object2;
            JavaFunction javaFunction;
            block15: {
                block14: {
                    javaFunction = originalTransactionFunction;
                    if (luaCallFrame == null) {
                        return 0;
                    }
                    if (!transactionInstalled || n != 4 || javaFunction == null) {
                        return javaFunction == null ? luaCallFrame.push((Object)0.0) : javaFunction.call(luaCallFrame, n);
                    }
                    Object object3 = luaCallFrame.get(0);
                    object2 = luaCallFrame.get(1);
                    Object object4 = luaCallFrame.get(2);
                    Object object5 = luaCallFrame.get(3);
                    if (!(object3 instanceof IsoPlayer) || (isoPlayer = (IsoPlayer)object3) != target || object2 != null && !(object2 instanceof KahluaTable) || !(object4 instanceof ItemContainer)) break block14;
                    itemContainer2 = (ItemContainer)object4;
                    if (!(object5 instanceof ItemContainer)) break block14;
                    itemContainer = (ItemContainer)object5;
                    if (InstantTransfers.connected(sessionConnection)) break block15;
                }
                return javaFunction.call(luaCallFrame, n);
            }
            if (requestedInstant != target) {
                return javaFunction.call(luaCallFrame, n);
            }
            try {
                queuedItemTransactionPacket = QueuedItemTransactionPacket.prepare(isoPlayer, (KahluaTable)object2, itemContainer2, itemContainer);
            }
            catch (Error | RuntimeException throwable) {
                return javaFunction.call(luaCallFrame, n);
            }
            if (queuedItemTransactionPacket == null) {
                return javaFunction.call(luaCallFrame, n);
            }
            TransactionManager.add((Transaction)queuedItemTransactionPacket);
            PENDING_PACKETS.addLast(queuedItemTransactionPacket);
            idleReady = false;
            try {
                InstantTransfers.advanceEnabled();
            }
            catch (Error | RuntimeException throwable) {
                // empty catch block
            }
            InstantTransfers.schedule();
            luaCallFrame.push((Object)Byte.toUnsignedInt(queuedItemTransactionPacket.transactionId()));
            return 1;
        }
    }

    private static boolean advanceEnabled() {
        if (!InstantTransfers.connected(sessionConnection) || sessionPlayer == null) {
            return false;
        }
        if (!InstantTransfers.retryRestore() || !InstantTransfers.completeActiveTransaction()) {
            return true;
        }
        if (!InstantTransfers.removeRetiredCatalysts()) {
            return true;
        }
        InstantTransfers.pruneCanceledTransactions();
        boolean bl = InstantTransfers.provisionCatalyst();
        QueuedItemTransactionPacket queuedItemTransactionPacket = PENDING_PACKETS.peekFirst();
        if (!bl) {
            if (queuedItemTransactionPacket != null && queuedItemTransactionPacket.timedOutProvisioning()) {
                InstantTransfers.sendPendingNormally(queuedItemTransactionPacket);
            }
            return spawnStarted != 0L || queuedItemTransactionPacket != null;
        }
        if (queuedItemTransactionPacket == null) {
            return false;
        }
        Food food = InstantTransfers.resolveCatalyst();
        if (food == null) {
            if (queuedItemTransactionPacket.timedOutProvisioning()) {
                InstantTransfers.sendPendingNormally(queuedItemTransactionPacket);
            }
            return true;
        }
        ItemContainer itemContainer = food.getContainer();
        if (itemContainer == null || TransactionManager.getItemId((InventoryItem)food, (ItemContainer)itemContainer) == -1) {
            if (food == catalyst) {
                InstantTransfers.retireCatalyst();
            }
            if (queuedItemTransactionPacket.timedOutProvisioning()) {
                InstantTransfers.sendPendingNormally(queuedItemTransactionPacket);
            }
            return true;
        }
        queuedItemTransactionPacket.pinItemToContainer((InventoryItem)food, sessionPlayer.getInventory());
        return InstantTransfers.sendAccelerated(queuedItemTransactionPacket, food, itemContainer);
    }

    private static void pruneCanceledTransactions() {
        while (!PENDING_PACKETS.isEmpty() && TransactionManager.getDuration((byte)PENDING_PACKETS.getFirst().transactionId()) == -1) {
            PENDING_PACKETS.removeFirst();
        }
    }

    private static boolean completeActiveTransaction() {
        if (activeTransaction == null) {
            return true;
        }
        if (!activeTransaction.isTerminal() && TransactionManager.getDuration((byte)activeTransaction.transactionId()) != -1) {
            return false;
        }
        activeTransaction = null;
        return true;
    }

    private static boolean sendPendingNormally(QueuedItemTransactionPacket queuedItemTransactionPacket) {
        if (!InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemTransaction, (INetworkPacket)queuedItemTransactionPacket, PacketTypes.PacketType.ItemTransaction)) {
            return false;
        }
        PENDING_PACKETS.removeFirst();
        activeTransaction = queuedItemTransactionPacket;
        return true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean sendAccelerated(QueuedItemTransactionPacket queuedItemTransactionPacket, Food food, ItemContainer itemContainer) {
        boolean bl;
        ItemStatsPacket itemStatsPacket = InstantTransfers.itemStats(food, itemContainer);
        ItemStatsPacket itemStatsPacket2 = InstantTransfers.itemStats(food, itemContainer);
        try {
            InstantTransfers.poison(itemStatsPacket2);
        }
        catch (Error | RuntimeException throwable) {
            return InstantTransfers.sendPendingNormally(queuedItemTransactionPacket);
        }
        if (!InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket2, PacketTypes.PacketType.ItemTransaction)) {
            return InstantTransfers.sendPendingNormally(queuedItemTransactionPacket);
        }
        try {
            bl = InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemTransaction, (INetworkPacket)queuedItemTransactionPacket, PacketTypes.PacketType.ItemTransaction);
        }
        finally {
            if (!InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket, PacketTypes.PacketType.ItemTransaction)) {
                pendingRestore = itemStatsPacket;
                pendingRestoreFood = food;
                pendingRestoreContainer = itemContainer;
            }
        }
        if (!bl) {
            return false;
        }
        PENDING_PACKETS.removeFirst();
        activeTransaction = queuedItemTransactionPacket;
        return true;
    }

    private static ItemStatsPacket itemStats(Food food, ItemContainer itemContainer) {
        ItemStatsPacket itemStatsPacket = new ItemStatsPacket();
        itemStatsPacket.setData(new Object[]{itemContainer, food});
        return itemStatsPacket;
    }

    private static void poison(ItemStatsPacket itemStatsPacket) {
        ACTUAL_WEIGHT.set(itemStatsPacket, Float.NaN);
        ArrayList arrayList = EXTRA_ITEMS.get(itemStatsPacket);
        if (arrayList.isEmpty()) {
            arrayList.add(CATALYST_TYPE);
        }
    }

    private static boolean retryRestore() {
        ItemContainer itemContainer;
        if (pendingRestore == null) {
            return true;
        }
        ItemContainer itemContainer2 = itemContainer = pendingRestoreFood == null ? null : pendingRestoreFood.getContainer();
        if (itemContainer != null && itemContainer != pendingRestoreContainer && itemContainer.getItemWithID(pendingRestoreFood.getID()) == pendingRestoreFood) {
            pendingRestore = InstantTransfers.itemStats(pendingRestoreFood, itemContainer);
            pendingRestoreContainer = itemContainer;
        }
        if (!InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.ItemStats, (INetworkPacket)pendingRestore, PacketTypes.PacketType.ItemTransaction)) {
            return false;
        }
        pendingRestore = null;
        pendingRestoreFood = null;
        pendingRestoreContainer = null;
        return true;
    }

    static boolean sendPacket(UdpConnection udpConnection, PacketTypes.PacketType packetType, INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType2) {
        if (!InstantTransfers.connected(udpConnection)) {
            return false;
        }
        boolean bl = false;
        try {
            ByteBufferWriter byteBufferWriter = udpConnection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            iNetworkPacket.write(byteBufferWriter);
            udpConnection.endPacket(packetType2.packetPriority, packetType2.packetReliability, packetType2.orderingChannel);
            bl = false;
            return true;
        }
        catch (Error | RuntimeException throwable) {
            if (bl) {
                udpConnection.cancelPacket();
            }
            return false;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean provisionCatalyst() {
        Food food;
        Food food2 = InstantTransfers.resolveCatalyst();
        if (food2 != null) {
            return InstantTransfers.markCatalyst(food2);
        }
        if (catalyst != null) {
            InstantTransfers.retireCatalyst();
            if (!InstantTransfers.removeRetiredCatalysts()) {
                return false;
            }
        }
        if (!staleSweepComplete) {
            if (!InstantTransfers.removeMarkedCatalysts(sessionPlayer)) {
                return false;
            }
            staleSweepComplete = true;
        }
        if ((food = InstantTransfers.findSpawnedCatalyst()) != null) {
            return InstantTransfers.adoptCatalyst(food);
        }
        long l = System.nanoTime();
        if (spawnStarted != 0L) {
            if (spawnActionId != 0 && InstantTransfers.spawnRejected()) {
                InstantTransfers.clearSpawnAttempt();
                spawnRetryAt = l + 1000000000L;
                return false;
            }
            if (l - spawnStarted < 15000000000L) {
                return false;
            }
            if (spawnCancelStarted == 0L) {
                InstantTransfers.cancelSpawnAction();
                spawnCancelStarted = l;
                return false;
            }
            if (l - spawnCancelStarted < 2000000000L) {
                return false;
            }
            InstantTransfers.clearSpawnAttempt();
            spawnRetryAt = l + 1000000000L;
            return false;
        }
        if (l < spawnRetryAt) {
            return false;
        }
        InstantTransfers.clearSpawnBaseline();
        int n = InstantTransfers.inventoryItems(sessionPlayer);
        try {
            for (int i = 0; i < n; ++i) {
                InventoryItem inventoryItem = INVENTORY_ITEMS.get(i);
                if (!CATALYST_TYPE.equals(inventoryItem.getFullType())) continue;
                InstantTransfers.addSpawnBaseline(inventoryItem.getID());
            }
            Arrays.sort(spawnBaseline, 0, spawnBaselineCount);
        }
        finally {
            INVENTORY_ITEMS.clear();
        }
        spawnActionId = InstantTransfers.startItemSpawn(sessionPlayer, CATALYST_TYPE);
        boolean bl = spawnActionClaimed = spawnActionId > 0;
        if (spawnActionId <= 0) {
            spawnRetryAt = l + 1000000000L;
            return false;
        }
        spawnStarted = l;
        return false;
    }

    private static boolean spawnRejected() {
        if (sessionPlayer == null || spawnActionId == 0) {
            return false;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(sessionPlayer);
        return ActionManager.isRejected((PlayerID)playerID, (byte)((byte)spawnActionId));
    }

    private static void cancelSpawnAction() {
        if (spawnActionId == 0 || sessionPlayer == null || !InstantTransfers.connected(sessionConnection)) {
            return;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(sessionPlayer);
        byte by = (byte)spawnActionId;
        if (!ActionManager.isDone((PlayerID)playerID, (byte)by) && !ActionManager.isRejected((PlayerID)playerID, (byte)by)) {
            ActionManager.remove((PlayerID)playerID, (byte)by, (boolean)true);
        }
        spawnActionId = 0;
    }

    static int startItemSpawn(IsoPlayer isoPlayer, String string) {
        if (!InstantTransfers.claimSpawnAction()) {
            return -1;
        }
        try {
            FutureTask<Integer> futureTask = ItemSpawnTask.prepare(isoPlayer, string, 1);
            futureTask.run();
            int n = futureTask.get();
            if (n <= 0) {
                InstantTransfers.releaseSpawnAction();
            }
            return n;
        }
        catch (InterruptedException interruptedException) {
            Thread.currentThread().interrupt();
            InstantTransfers.releaseSpawnAction();
            return 0;
        }
        catch (Error | RuntimeException | ExecutionException throwable) {
            InstantTransfers.releaseSpawnAction();
            return 0;
        }
    }

    private static void releaseClaimedSpawnAction() {
        if (spawnActionClaimed) {
            InstantTransfers.releaseSpawnAction();
        }
        spawnActionClaimed = false;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static Food findSpawnedCatalyst() {
        if (spawnStarted == 0L) {
            return null;
        }
        int n = InstantTransfers.inventoryItems(sessionPlayer);
        try {
            for (int i = 0; i < n; ++i) {
                InventoryItem inventoryItem = INVENTORY_ITEMS.get(i);
                if (!(inventoryItem instanceof Food)) continue;
                Food food = (Food)inventoryItem;
                if (!CATALYST_TYPE.equals(inventoryItem.getFullType()) || InstantTransfers.containsSpawnBaseline(inventoryItem.getID())) continue;
                Food food2 = food;
                return food2;
            }
            Food food = null;
            return food;
        }
        finally {
            INVENTORY_ITEMS.clear();
        }
    }

    private static boolean adoptCatalyst(Food food) {
        catalyst = food;
        catalystId = food.getID();
        catalystContainer = food.getContainer();
        spawnRetryAt = 0L;
        InstantTransfers.clearSpawnAttempt();
        return InstantTransfers.markCatalyst(food);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean markCatalyst(Food food) {
        Object object = food.getModData().rawget((Object)CATALYST_MARKER);
        if (Boolean.TRUE.equals(object)) {
            return true;
        }
        long l = System.nanoTime();
        if (l < spawnRetryAt) {
            return false;
        }
        food.getModData().rawset((Object)CATALYST_MARKER, (Object)Boolean.TRUE);
        boolean bl = false;
        try {
            SyncItemFieldsPacket syncItemFieldsPacket = new SyncItemFieldsPacket();
            syncItemFieldsPacket.setData(new Object[]{sessionPlayer, food});
            boolean bl2 = bl = InstantTransfers.sendPacket(sessionConnection, PacketTypes.PacketType.SyncItemFields, (INetworkPacket)syncItemFieldsPacket, PacketTypes.PacketType.ItemTransaction);
            return bl2;
        }
        finally {
            if (!bl) {
                food.getModData().rawset((Object)CATALYST_MARKER, object);
                spawnRetryAt = l + 1000000000L;
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static Food resolveCatalyst() {
        InventoryItem inventoryItem;
        if (InstantTransfers.catalystUsable()) {
            return catalyst;
        }
        if (catalystId == -1) {
            return null;
        }
        InventoryItem inventoryItem2 = inventoryItem = catalystContainer == null ? null : catalystContainer.getItemWithID(catalystId);
        if (inventoryItem instanceof Food) {
            Food food = (Food)inventoryItem;
            if (CATALYST_TYPE.equals(inventoryItem.getFullType())) {
                catalyst = food;
                return InstantTransfers.catalystUsable() ? food : null;
            }
        }
        int n = InstantTransfers.inventoryItems(sessionPlayer);
        try {
            for (int i = 0; i < n; ++i) {
                InventoryItem inventoryItem3 = INVENTORY_ITEMS.get(i);
                if (inventoryItem3.getID() != catalystId || !(inventoryItem3 instanceof Food)) continue;
                Food food = (Food)inventoryItem3;
                if (!CATALYST_TYPE.equals(inventoryItem3.getFullType())) continue;
                catalyst = food;
                catalystContainer = food.getContainer();
                Food food2 = InstantTransfers.catalystUsable() ? food : null;
                return food2;
            }
            Food food = null;
            return food;
        }
        finally {
            INVENTORY_ITEMS.clear();
        }
    }

    private static boolean catalystUsable() {
        ItemContainer itemContainer;
        if (catalyst == null || catalystId == -1 || catalyst.getID() != catalystId || !CATALYST_TYPE.equals(catalyst.getFullType())) {
            return false;
        }
        ItemContainer itemContainer2 = catalyst.getContainer();
        if (itemContainer2 == null) {
            itemContainer2 = catalystContainer;
        }
        ItemContainer itemContainer3 = itemContainer = sessionPlayer == null ? null : sessionPlayer.getInventory();
        if (itemContainer2 == null || itemContainer2 != itemContainer || itemContainer2.getItemWithID(catalystId) != catalyst || TransactionManager.getItemId((InventoryItem)catalyst, (ItemContainer)itemContainer2) == -1) {
            return false;
        }
        catalystContainer = itemContainer2;
        return true;
    }

    private static void retireCatalyst() {
        if (catalyst != null && !RETIRED_CATALYSTS.contains(catalyst)) {
            RETIRED_CATALYSTS.add(catalyst);
        }
        catalyst = null;
        catalystContainer = null;
        catalystId = -1;
    }

    private static boolean removeRetiredCatalysts() {
        RETIRED_CATALYSTS.removeIf(InstantTransfers::removeCatalyst);
        return RETIRED_CATALYSTS.isEmpty();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean removeMarkedCatalysts(IsoPlayer isoPlayer) {
        int n = 1;
        int n2 = InstantTransfers.inventoryItems(isoPlayer);
        try {
            int n3;
            for (n3 = 0; n3 < n2; ++n3) {
                InventoryItem inventoryItem = INVENTORY_ITEMS.get(n3);
                if (!(inventoryItem instanceof Food)) continue;
                Food food = (Food)inventoryItem;
                if (!CATALYST_TYPE.equals(inventoryItem.getFullType()) || !Boolean.TRUE.equals(inventoryItem.getModData().rawget((Object)CATALYST_MARKER))) continue;
                n = InstantTransfers.removeCatalyst(food) && n != 0 ? 1 : 0;
            }
            n3 = n;
            return n3 != 0;
        }
        finally {
            INVENTORY_ITEMS.clear();
        }
    }

    private static boolean removeCatalyst(Food food) {
        ItemContainer itemContainer;
        ItemContainer itemContainer2 = itemContainer = food == null ? null : food.getContainer();
        if (itemContainer == null && food == catalyst) {
            itemContainer = catalystContainer;
        }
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

    static int inventoryItems(IsoPlayer isoPlayer) {
        INVENTORY_ITEMS.clear();
        INVENTORY_CONTAINERS.clear();
        INVENTORY_VISITED.clear();
        if (isoPlayer == null || isoPlayer.getInventory() == null) {
            return 0;
        }
        INVENTORY_CONTAINERS.add(isoPlayer.getInventory());
        try {
            while (!INVENTORY_CONTAINERS.isEmpty()) {
                ItemContainer itemContainer = INVENTORY_CONTAINERS.removeFirst();
                if (INVENTORY_VISITED.put(itemContainer, Boolean.TRUE) != null) continue;
                ArrayList arrayList = itemContainer.getItems();
                int n = arrayList.size();
                for (int i = 0; i < n; ++i) {
                    InventoryContainer inventoryContainer;
                    InventoryItem inventoryItem = (InventoryItem)arrayList.get(i);
                    INVENTORY_ITEMS.add(inventoryItem);
                    if (!(inventoryItem instanceof InventoryContainer) || (inventoryContainer = (InventoryContainer)inventoryItem).getInventory() == null) continue;
                    INVENTORY_CONTAINERS.addLast(inventoryContainer.getInventory());
                }
            }
            int n = INVENTORY_ITEMS.size();
            return n;
        }
        catch (Error | RuntimeException throwable) {
            INVENTORY_ITEMS.clear();
            throw throwable;
        }
        finally {
            INVENTORY_CONTAINERS.clear();
            INVENTORY_VISITED.clear();
        }
    }

    static InventoryItem inventoryItemAt(int n) {
        return INVENTORY_ITEMS.get(n);
    }

    static void clearInventoryItems() {
        INVENTORY_ITEMS.clear();
    }

    private static void clearSpawnBaseline() {
        spawnBaselineCount = 0;
    }

    private static void clearSpawnAttempt() {
        spawnActionId = 0;
        spawnStarted = 0L;
        spawnCancelStarted = 0L;
        InstantTransfers.releaseClaimedSpawnAction();
        InstantTransfers.clearSpawnBaseline();
    }

    private static void addSpawnBaseline(int n) {
        if (spawnBaselineCount == spawnBaseline.length) {
            spawnBaseline = Arrays.copyOf(spawnBaseline, Math.multiplyExact(spawnBaselineCount, 2));
        }
        InstantTransfers.spawnBaseline[InstantTransfers.spawnBaselineCount++] = n;
    }

    private static boolean containsSpawnBaseline(int n) {
        return Arrays.binarySearch(spawnBaseline, 0, spawnBaselineCount, n) >= 0;
    }

    private static boolean advanceCleanup() {
        Food food = InstantTransfers.findSpawnedCatalyst();
        if (food != null) {
            InstantTransfers.adoptCatalyst(food);
        }
        if (sessionPlayer == null || !InstantTransfers.connected(sessionConnection)) {
            InstantTransfers.cancelSpawnAction();
            InstantTransfers.removeRetiredCatalysts();
            InstantTransfers.removeMarkedCatalysts(sessionPlayer);
            if (catalyst != null) {
                InstantTransfers.removeCatalyst(catalyst);
            }
            InstantTransfers.abandonTransferState();
            return false;
        }
        if (!InstantTransfers.retryRestore() || !InstantTransfers.completeActiveTransaction()) {
            return true;
        }
        InstantTransfers.pruneCanceledTransactions();
        if (!PENDING_PACKETS.isEmpty()) {
            InstantTransfers.sendPendingNormally(PENDING_PACKETS.getFirst());
            return true;
        }
        if (spawnStarted != 0L) {
            long l = System.nanoTime();
            if (spawnCancelStarted == 0L) {
                InstantTransfers.cancelSpawnAction();
                spawnCancelStarted = l;
                return true;
            }
            if (l - spawnCancelStarted < 2000000000L) {
                return true;
            }
            InstantTransfers.clearSpawnAttempt();
        }
        if (!InstantTransfers.removeRetiredCatalysts() || !InstantTransfers.removeMarkedCatalysts(sessionPlayer)) {
            return true;
        }
        if (catalyst != null && !InstantTransfers.removeCatalyst(catalyst)) {
            return true;
        }
        InstantTransfers.clearInstantTransferState();
        return false;
    }

    private static void bestEffortSessionCleanup() {
        Food food = InstantTransfers.findSpawnedCatalyst();
        if (food != null) {
            InstantTransfers.adoptCatalyst(food);
        }
        InstantTransfers.cancelSpawnAction();
        if (InstantTransfers.connected(sessionConnection) && activeTransaction == null && PENDING_PACKETS.isEmpty()) {
            InstantTransfers.retryRestore();
        }
        InstantTransfers.removeRetiredCatalysts();
        InstantTransfers.removeMarkedCatalysts(sessionPlayer);
        if (catalyst != null) {
            InstantTransfers.removeCatalyst(catalyst);
        }
    }

    private static void abandonTransferState() {
        InstantTransfers.clearInstantTransferState();
        sessionPlayer = null;
        sessionConnection = null;
        idleReady = false;
    }

    private static void clearInstantTransferState() {
        PENDING_PACKETS.clear();
        RETIRED_CATALYSTS.clear();
        InstantTransfers.clearSpawnBaseline();
        INVENTORY_ITEMS.clear();
        INVENTORY_CONTAINERS.clear();
        INVENTORY_VISITED.clear();
        activeTransaction = null;
        pendingRestore = null;
        pendingRestoreFood = null;
        pendingRestoreContainer = null;
        catalyst = null;
        catalystContainer = null;
        catalystId = -1;
        spawnActionId = 0;
        InstantTransfers.releaseClaimedSpawnAction();
        spawnStarted = 0L;
        spawnCancelStarted = 0L;
        spawnRetryAt = 0L;
        nextCatalystAudit = 0L;
        staleSweepComplete = false;
    }

    static {
        catalystId = -1;
    }
}

