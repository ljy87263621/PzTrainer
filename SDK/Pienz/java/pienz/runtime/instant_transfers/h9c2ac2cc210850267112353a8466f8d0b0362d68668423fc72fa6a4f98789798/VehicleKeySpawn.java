/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.Transaction
 *  zombie.core.TransactionManager
 *  zombie.core.raknet.UdpConnection
 *  zombie.core.skinnedmodel.visual.BaseVisual
 *  zombie.core.skinnedmodel.visual.HumanVisual
 *  zombie.core.skinnedmodel.visual.IHumanVisual
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.iso.IsoChunk
 *  zombie.iso.IsoChunkMap
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoMovingObject
 *  zombie.iso.IsoWorld
 *  zombie.iso.SpriteDetails.IsoFlagType
 *  zombie.iso.areas.SafeHouse
 *  zombie.iso.objects.IsoDeadBody
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.id.ObjectID
 *  zombie.network.id.ObjectIDManager
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.actions.AddCorpseToMapPacket
 *  zombie.network.packets.character.RemoveCorpseFromMapPacket
 *  zombie.vehicles.BaseVehicle
 *  zombie.vehicles.VehicleManager
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayList;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.QueuedItemTransactionPacket;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.SessionReadiness;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.Transaction;
import zombie.core.TransactionManager;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.visual.BaseVisual;
import zombie.core.skinnedmodel.visual.HumanVisual;
import zombie.core.skinnedmodel.visual.IHumanVisual;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoMovingObject;
import zombie.iso.IsoWorld;
import zombie.iso.SpriteDetails.IsoFlagType;
import zombie.iso.areas.SafeHouse;
import zombie.iso.objects.IsoDeadBody;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.id.ObjectID;
import zombie.network.id.ObjectIDManager;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.actions.AddCorpseToMapPacket;
import zombie.network.packets.character.RemoveCorpseFromMapPacket;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleManager;

public final class VehicleKeySpawn {
    public static final int ABI = 1;
    public static final int IDLE = 0;
    public static final int PENDING = 1;
    public static final int COMPLETE = 2;
    public static final int FAILED = 3;
    public static final int REJECTED = 4;
    public static final int TIMED_OUT = 5;
    public static final int INTERRUPTED = 6;
    public static final int INVALID_KEY = 7;
    private static final int CREATE = 1;
    private static final int WAIT_ID = 2;
    private static final int WAIT_TRANSFER = 3;
    private static final int REMOVE = 4;
    private static final long ID_TIMEOUT_NANOS = 15000000000L;
    private static final long TRANSFER_TIMEOUT_NANOS = 30000000000L;
    private static final long AUDIT_INTERVAL_NANOS = 10000000000L;
    private static final String MARKER = "PienZ.VehicleKeyCorpse.v1";
    private static final Object LOCK = new Object();
    private static final VarHandle BASE_VISUAL = VehicleKeySpawn.visualField();
    private static IsoPlayer player;
    private static IsoPlayer observedPlayer;
    private static UdpConnection connection;
    private static UdpConnection observedConnection;
    private static BaseVehicle vehicle;
    private static IsoDeadBody corpse;
    private static InventoryItem key;
    private static QueuedItemTransactionPacket transaction;
    private static int phase;
    private static int result;
    private static long deadline;
    private static long nextAudit;
    private static boolean queued;

    private static VarHandle visualField() {
        try {
            return MethodHandles.privateLookupIn(IsoDeadBody.class, MethodHandles.lookup()).findVarHandle(IsoDeadBody.class, "baseVisual", BaseVisual.class);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean begin(IsoPlayer isoPlayer, BaseVehicle baseVehicle) {
        Object object = LOCK;
        synchronized (object) {
            if (phase != 0 || isoPlayer == null || baseVehicle == null || !MainThread.isRunning()) {
                return false;
            }
            UdpConnection udpConnection = GameClient.connection;
            if (!SessionReadiness.ready(isoPlayer, udpConnection)) {
                return false;
            }
            player = isoPlayer;
            connection = udpConnection;
            vehicle = baseVehicle;
            result = 1;
            phase = 1;
            VehicleKeySpawn.schedule();
            return true;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int poll(IsoPlayer isoPlayer) {
        Object object = LOCK;
        synchronized (object) {
            int n;
            if (!(phase == 0 || isoPlayer == player && SessionReadiness.ready(player, connection))) {
                VehicleKeySpawn.finish(6);
            }
            if (phase != 0 || VehicleKeySpawn.auditDue(isoPlayer)) {
                VehicleKeySpawn.schedule();
            }
            int n2 = n = phase != 0 ? 1 : result;
            if (phase == 0) {
                result = 0;
            }
            return n;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void cancel() {
        Object object = LOCK;
        synchronized (object) {
            if (phase != 0) {
                VehicleKeySpawn.finish(6);
            }
        }
    }

    private static boolean auditDue(IsoPlayer isoPlayer) {
        return isoPlayer != null && MainThread.isRunning() && (isoPlayer != observedPlayer || GameClient.connection != observedConnection || System.nanoTime() >= nextAudit);
    }

    private static void schedule() {
        if (queued) {
            return;
        }
        if (Thread.currentThread() == MainThread.mainThread) {
            VehicleKeySpawn.advance();
        } else if (MainThread.isRunning()) {
            queued = true;
            try {
                MainThread.queueInvokeOnMainThread(VehicleKeySpawn::advance);
            }
            catch (Error | RuntimeException throwable) {
                queued = false;
                VehicleKeySpawn.finish(3);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void advance() {
        Object object = LOCK;
        synchronized (object) {
            queued = false;
            try {
                if (phase != 0) {
                    if (!SessionReadiness.ready(player, connection)) {
                        VehicleKeySpawn.finish(6);
                        return;
                    }
                    switch (phase) {
                        case 1: {
                            VehicleKeySpawn.create();
                            break;
                        }
                        case 2: {
                            VehicleKeySpawn.awaitId();
                            break;
                        }
                        case 3: {
                            VehicleKeySpawn.awaitTransfer();
                            break;
                        }
                        case 4: {
                            VehicleKeySpawn.remove();
                        }
                    }
                }
                if (phase == 0) {
                    VehicleKeySpawn.audit();
                }
            }
            catch (Error | RuntimeException throwable) {
                throwable.printStackTrace();
                VehicleKeySpawn.finish(3);
            }
        }
    }

    private static IsoGridSquare sourceSquare() {
        int[][] nArrayArray;
        IsoGridSquare isoGridSquare = player.getCurrentSquare();
        if (isoGridSquare == null) {
            return null;
        }
        for (int[] nArray : nArrayArray = new int[][]{{0, 0}, {1, 0}, {-1, 0}, {0, 1}, {0, -1}}) {
            IsoGridSquare isoGridSquare2 = player.getCell().getGridSquare(isoGridSquare.x + nArray[0], isoGridSquare.y + nArray[1], isoGridSquare.z);
            if (isoGridSquare2 == null || !isoGridSquare2.getStaticMovingObjects().isEmpty() || isoGridSquare2.getProperties().has(IsoFlagType.burntOut) || !SafeHouse.isSafehouseAllowLoot((IsoGridSquare)isoGridSquare2, (IsoPlayer)player)) continue;
            return isoGridSquare2;
        }
        return null;
    }

    private static void create() {
        if (VehicleManager.instance.getVehicleByID(vehicle.getId()) != vehicle || vehicle.getKeyId() < 0) {
            VehicleKeySpawn.finish(7);
            return;
        }
        IsoGridSquare isoGridSquare = VehicleKeySpawn.sourceSquare();
        if (isoGridSquare == null || player.getInventory() == null) {
            VehicleKeySpawn.finish(3);
            return;
        }
        InventoryItem inventoryItem = vehicle.createVehicleKey();
        if (inventoryItem == null || inventoryItem.getKeyId() != vehicle.getKeyId()) {
            VehicleKeySpawn.finish(3);
            return;
        }
        IsoDeadBody isoDeadBody = new IsoDeadBody(IsoWorld.instance.currentCell);
        isoDeadBody.setSquare(isoGridSquare);
        isoDeadBody.setCurrent(isoGridSquare);
        isoDeadBody.setX((float)isoGridSquare.x + 0.5f);
        isoDeadBody.setY((float)isoGridSquare.y + 0.5f);
        isoDeadBody.setZ((float)isoGridSquare.z);
        isoDeadBody.setNextX(isoDeadBody.getX());
        isoDeadBody.setNextY(isoDeadBody.getY());
        BASE_VISUAL.set(isoDeadBody, new HumanVisual((IHumanVisual)isoDeadBody));
        isoDeadBody.setContainer(new ItemContainer());
        isoDeadBody.getContainer().AddItem(inventoryItem);
        isoDeadBody.getModData().rawset((Object)MARKER, (Object)Boolean.TRUE);
        AddCorpseToMapPacket addCorpseToMapPacket = new AddCorpseToMapPacket();
        addCorpseToMapPacket.set(isoGridSquare, isoDeadBody);
        if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.AddCorpseToMap, (INetworkPacket)addCorpseToMapPacket, PacketTypes.PacketType.AddCorpseToMap)) {
            VehicleKeySpawn.finish(3);
            return;
        }
        corpse = isoDeadBody;
        key = inventoryItem;
        isoGridSquare.addCorpse(isoDeadBody, true);
        phase = 2;
        deadline = System.nanoTime() + 15000000000L;
    }

    private static void awaitId() {
        if (corpse.getSquare() == null || corpse.getStaticMovingObjectIndex() != 0 || corpse.getContainer() == null || corpse.getContainer().getItemWithID(key.getID()) != key) {
            VehicleKeySpawn.finish(3);
            return;
        }
        if (corpse.getObjectIDAsLong() != -1L && ObjectIDManager.get((ObjectID)corpse.getObjectID()) == corpse) {
            ItemContainer itemContainer = player.getInventory();
            QueuedItemTransactionPacket queuedItemTransactionPacket = QueuedItemTransactionPacket.prepareOne(player, key, corpse.getContainer(), itemContainer);
            if (queuedItemTransactionPacket == null) {
                VehicleKeySpawn.finish(4);
                return;
            }
            TransactionManager.add((Transaction)queuedItemTransactionPacket);
            if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ItemTransaction, (INetworkPacket)queuedItemTransactionPacket, PacketTypes.PacketType.ItemTransaction)) {
                TransactionManager.removeItemTransaction((byte)queuedItemTransactionPacket.transactionId(), (boolean)false);
                VehicleKeySpawn.finish(3);
                return;
            }
            transaction = queuedItemTransactionPacket;
            phase = 3;
            deadline = System.nanoTime() + 30000000000L;
        } else if (System.nanoTime() >= deadline) {
            VehicleKeySpawn.finish(5);
        }
    }

    private static void awaitTransfer() {
        InventoryItem inventoryItem;
        ItemContainer itemContainer = player.getInventory();
        InventoryItem inventoryItem2 = inventoryItem = itemContainer == null ? null : itemContainer.getItemWithID(key.getID());
        if (transaction.isDone() && inventoryItem != null && inventoryItem.getKeyId() == key.getKeyId()) {
            VehicleKeySpawn.releaseTransaction();
            phase = 4;
            deadline = System.nanoTime() + 15000000000L;
            VehicleKeySpawn.remove();
        } else if (transaction.isRejected()) {
            VehicleKeySpawn.finish(4);
        } else if (System.nanoTime() >= deadline) {
            VehicleKeySpawn.finish(5);
        }
    }

    private static void remove() {
        if (corpse == null || corpse.getSquare() == null) {
            VehicleKeySpawn.finish(3);
            return;
        }
        RemoveCorpseFromMapPacket removeCorpseFromMapPacket = new RemoveCorpseFromMapPacket();
        removeCorpseFromMapPacket.set(corpse);
        if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.RemoveCorpseFromMap, (INetworkPacket)removeCorpseFromMapPacket, PacketTypes.PacketType.RemoveCorpseFromMap)) {
            if (System.nanoTime() >= deadline) {
                VehicleKeySpawn.finish(5);
            }
            return;
        }
        corpse.getSquare().removeCorpse(corpse, true);
        VehicleKeySpawn.finish(2);
    }

    private static void audit() {
        long l;
        UdpConnection udpConnection;
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        if (!SessionReadiness.ready(isoPlayer, udpConnection = GameClient.connection)) {
            return;
        }
        if (isoPlayer != observedPlayer || udpConnection != observedConnection) {
            observedPlayer = isoPlayer;
            observedConnection = udpConnection;
            nextAudit = 0L;
        }
        if ((l = System.nanoTime()) < nextAudit) {
            return;
        }
        nextAudit = l + 10000000000L;
        ArrayList<IsoDeadBody> arrayList = new ArrayList<IsoDeadBody>();
        for (IsoChunkMap isoChunkMap : isoPlayer.getCell().chunkMap) {
            if (isoChunkMap == null || isoChunkMap.ignore || isoChunkMap.getChunks() == null) continue;
            for (IsoChunk isoChunk : isoChunkMap.getChunks()) {
                if (isoChunk == null || !isoChunk.loaded || isoChunk.squares == null) continue;
                for (IsoGridSquare[] isoGridSquareArray : isoChunk.squares) {
                    if (isoGridSquareArray == null) continue;
                    for (IsoGridSquare isoGridSquare : isoGridSquareArray) {
                        if (isoGridSquare == null) continue;
                        for (IsoMovingObject isoMovingObject : isoGridSquare.getStaticMovingObjects()) {
                            IsoDeadBody isoDeadBody;
                            if (!(isoMovingObject instanceof IsoDeadBody) || (isoDeadBody = (IsoDeadBody)isoMovingObject) == corpse || !Boolean.TRUE.equals(isoDeadBody.getModData().rawget((Object)MARKER)) || isoDeadBody.getContainer() == null || !isoDeadBody.getContainer().getItems().isEmpty() || isoDeadBody.getObjectIDAsLong() == -1L) continue;
                            arrayList.add(isoDeadBody);
                        }
                    }
                }
            }
        }
        for (IsoDeadBody isoDeadBody : arrayList) {
            if (isoDeadBody.getSquare() == null) continue;
            RemoveCorpseFromMapPacket removeCorpseFromMapPacket = new RemoveCorpseFromMapPacket();
            removeCorpseFromMapPacket.set(isoDeadBody);
            if (!InstantTransfers.sendPacket(udpConnection, PacketTypes.PacketType.RemoveCorpseFromMap, (INetworkPacket)removeCorpseFromMapPacket, PacketTypes.PacketType.RemoveCorpseFromMap)) continue;
            isoDeadBody.getSquare().removeCorpse(isoDeadBody, true);
        }
    }

    private static void retire(QueuedItemTransactionPacket queuedItemTransactionPacket, UdpConnection udpConnection) {
        if (Thread.currentThread() == MainThread.mainThread && GameClient.connection == udpConnection && queuedItemTransactionPacket.isTerminal()) {
            TransactionManager.removeItemTransaction((byte)queuedItemTransactionPacket.transactionId(), (boolean)false);
        }
    }

    private static void releaseTransaction() {
        QueuedItemTransactionPacket queuedItemTransactionPacket = transaction;
        UdpConnection udpConnection = connection;
        transaction = null;
        if (queuedItemTransactionPacket == null || udpConnection == null) {
            return;
        }
        if (Thread.currentThread() == MainThread.mainThread) {
            VehicleKeySpawn.retire(queuedItemTransactionPacket, udpConnection);
        } else if (MainThread.isRunning()) {
            try {
                MainThread.queueInvokeOnMainThread(() -> VehicleKeySpawn.retire(queuedItemTransactionPacket, udpConnection));
            }
            catch (Error | RuntimeException throwable) {
                throwable.printStackTrace();
            }
        }
    }

    private static void finish(int n) {
        VehicleKeySpawn.releaseTransaction();
        result = n;
        phase = 0;
        player = null;
        connection = null;
        vehicle = null;
        corpse = null;
        key = null;
        deadline = 0L;
    }
}

