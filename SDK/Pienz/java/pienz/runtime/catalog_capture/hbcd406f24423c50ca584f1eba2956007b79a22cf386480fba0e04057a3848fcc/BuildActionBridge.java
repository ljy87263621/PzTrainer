/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.Action
 *  zombie.core.ActionManager
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoObject
 *  zombie.iso.IsoWorld
 *  zombie.iso.sprite.IsoSpriteInstance
 *  zombie.network.GameClient
 *  zombie.network.IConnection
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.BuildActionPacket
 *  zombie.network.packets.INetworkPacket
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.IdentityHashMap;
import java.util.Objects;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionRequest;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildNative;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPlacementRules;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPrepared;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.ExactActionTracker;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.OutgoingPacket;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.SessionReadiness;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.Action;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoObject;
import zombie.iso.IsoWorld;
import zombie.iso.sprite.IsoSpriteInstance;
import zombie.network.GameClient;
import zombie.network.IConnection;
import zombie.network.PacketTypes;
import zombie.network.packets.BuildActionPacket;
import zombie.network.packets.INetworkPacket;

public final class BuildActionBridge {
    public static final int ABI = 6;
    public static final int IDLE = 0;
    public static final int QUEUED = 1;
    public static final int SENT = 2;
    public static final int ACCEPTED = 3;
    public static final int VERIFYING = 4;
    public static final int CONFIRMED = 5;
    public static final int REJECTED = 6;
    public static final int FAILED = 7;
    public static final int TIMED_OUT = 8;
    public static final int CANCELED = 9;
    public static final int UNCONFIRMED = 10;
    public static final int INVALID = 11;
    public static final int BUSY = 12;
    public static final int BLOCKED = 13;
    private static final long GRACE_NS = 3000000000L;
    private static final long MIN_TIMEOUT_NS = 15000000000L;
    private static final long MAX_TIMEOUT_NS = 300000000000L;
    private static final ExactActionTracker tracked = new ExactActionTracker();
    private static BuildActionRequest request;
    private static BuildActionPacket packet;
    private static IsoPlayer player;
    private static UdpConnection connection;
    private static IsoWorld world;
    private static IsoCell cell;
    private static IsoGridSquare[] squares;
    private static String[] expectedSprites;
    private static ArrayList<IdentityHashMap<IsoObject, AbstractMap.SimpleImmutableEntry<String, Integer>>> original;
    private static byte id;
    private static int status;
    private static int progress;
    private static long deadline;
    private static long observationDeadline;
    private static long nextPoll;
    private static int acceptedDuration;
    private static FutureTask<Boolean> task;
    private static boolean cancelRequested;
    private static boolean stopping;

    private BuildActionBridge() {
    }

    private static boolean active() {
        return status >= 1 && status <= 4;
    }

    private static void release(int n) {
        tracked.remove(id);
        id = 0;
        packet = null;
        player = null;
        connection = null;
        world = null;
        cell = null;
        squares = null;
        expectedSprites = null;
        original = null;
        request = null;
        observationDeadline = 0L;
        deadline = 0L;
        acceptedDuration = -1;
        progress = n == 5 || n == 10 ? 1000 : progress;
        status = n;
    }

    private static void taskFinished() {
        block5: {
            if (task == null || !task.isDone()) {
                return;
            }
            try {
                task.get();
            }
            catch (InterruptedException interruptedException) {
                Thread.currentThread().interrupt();
                if (BuildActionBridge.active()) {
                    BuildActionBridge.release(7);
                }
            }
            catch (RuntimeException | ExecutionException exception) {
                if (!BuildActionBridge.active()) break block5;
                BuildActionBridge.release(7);
            }
        }
        task = null;
    }

    private static boolean queue(FutureTask<Boolean> futureTask) {
        if (!MainThread.isRunning()) {
            return false;
        }
        task = futureTask;
        try {
            MainThread.queueInvokeOnMainThread(task);
            return true;
        }
        catch (RuntimeException runtimeException) {
            task.cancel(false);
            task = null;
            return false;
        }
    }

    public static synchronized boolean submit(long l, int n, String string, String string2, String string3, String[] stringArray, int n2, int n3, int n4, int n5) {
        UdpConnection udpConnection;
        BuildActionBridge.taskFinished();
        if (stopping || BuildActionBridge.active() || task != null || stringArray == null || stringArray.length == 0 || stringArray.length > 16 || string == null || string2 == null || string3 == null || n < 1 || n > 10 || n5 < 0 || n5 > 3 || n4 < -32 || n4 > 31 || Math.abs((long)n2) > 0x1000000L || Math.abs((long)n3) > 0x1000000L) {
            return false;
        }
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        if (!SessionReadiness.ready(isoPlayer, udpConnection = GameClient.connection)) {
            return false;
        }
        IsoWorld isoWorld = IsoWorld.instance;
        request = new BuildActionRequest(l, n, string, string2, string3, (String[])stringArray.clone(), n2, n3, n4, n5, isoPlayer, udpConnection, isoWorld, isoWorld.currentCell);
        progress = 0;
        cancelRequested = false;
        status = 1;
        if (BuildActionBridge.queue(new FutureTask<Boolean>(BuildActionBridge::begin))) {
            return true;
        }
        BuildActionBridge.release(7);
        return false;
    }

    private static synchronized Boolean begin() {
        if (stopping || cancelRequested) {
            BuildActionBridge.release(9);
            return false;
        }
        try {
            BuildPrepared buildPrepared;
            BuildActionRequest buildActionRequest = request;
            if (buildActionRequest == null) {
                BuildActionBridge.release(11);
                return false;
            }
            if (!SessionReadiness.ready(buildActionRequest.player(), buildActionRequest.connection()) || buildActionRequest.world() != IsoWorld.instance || buildActionRequest.cell() != buildActionRequest.world().currentCell) {
                BuildActionBridge.release(11);
                return false;
            }
            if (CatalogEpoch.stamp() != buildActionRequest.stamp() || buildActionRequest.kind() == 10 && !GameClient.instance.serverMods.contains("BuildingCraft")) {
                BuildActionBridge.release(11);
                return false;
            }
            BuildPrepared buildPrepared2 = buildPrepared = buildActionRequest.kind() == 10 ? BuildNative.prepare(buildActionRequest) : BuildPlacementRules.prepare(buildActionRequest.stamp(), buildActionRequest.kind(), buildActionRequest.label(), buildActionRequest.sourceMod(), buildActionRequest.sprites(), buildActionRequest.x(), buildActionRequest.y(), buildActionRequest.z(), buildActionRequest.north());
            if (buildPrepared == null || buildPrepared.player() != buildActionRequest.player() || buildPrepared.connection() != buildActionRequest.connection() || buildActionRequest.world() != IsoWorld.instance || buildActionRequest.cell() != buildActionRequest.world().currentCell) {
                BuildActionBridge.release(13);
                return false;
            }
            if (!ExactActionTracker.idle(buildPrepared.player())) {
                BuildActionBridge.release(12);
                return false;
            }
            if (cancelRequested) {
                BuildActionBridge.release(9);
                return false;
            }
            IsoGridSquare[] isoGridSquareArray = buildPrepared.footprint();
            ArrayList arrayList = new ArrayList(isoGridSquareArray.length);
            for (int i = 0; i < isoGridSquareArray.length; ++i) {
                IsoObject isoObject;
                int n;
                IsoGridSquare isoGridSquare = isoGridSquareArray[i];
                String string = buildPrepared.expectedSprites()[i];
                IdentityHashMap<IsoObject, AbstractMap.SimpleImmutableEntry<String, Integer>> identityHashMap = new IdentityHashMap<IsoObject, AbstractMap.SimpleImmutableEntry<String, Integer>>();
                for (n = 0; n < isoGridSquare.getObjects().size(); ++n) {
                    isoObject = (IsoObject)isoGridSquare.getObjects().get(n);
                    identityHashMap.put(isoObject, BuildActionBridge.appearance(isoObject, string));
                }
                for (n = 0; n < isoGridSquare.getSpecialObjects().size(); ++n) {
                    isoObject = (IsoObject)isoGridSquare.getSpecialObjects().get(n);
                    identityHashMap.put(isoObject, BuildActionBridge.appearance(isoObject, string));
                }
                arrayList.add(identityHashMap);
            }
            BuildActionPacket buildActionPacket = new BuildActionPacket();
            buildActionPacket.set(buildPrepared.player(), (float)buildActionRequest.x(), (float)buildActionRequest.y(), (float)buildActionRequest.z(), buildActionRequest.north(), buildPrepared.sprite(), buildPrepared.item());
            if (!buildActionPacket.isConsistent((IConnection)buildPrepared.connection())) {
                BuildActionBridge.release(11);
                return false;
            }
            ActionManager.add((Action)buildActionPacket);
            byte by = tracked.trackPacket(buildActionPacket, buildPrepared.player());
            if (by == 0) {
                ExactActionTracker.discardPacket(buildActionPacket);
                BuildActionBridge.release(7);
                return false;
            }
            id = by;
            packet = buildActionPacket;
            player = buildPrepared.player();
            connection = buildPrepared.connection();
            world = IsoWorld.instance;
            cell = BuildActionBridge.world.currentCell;
            squares = isoGridSquareArray;
            original = arrayList;
            expectedSprites = buildPrepared.expectedSprites();
            if (!OutgoingPacket.send(connection, PacketTypes.PacketType.BuildAction, (INetworkPacket)buildActionPacket, PacketTypes.PacketType.BuildAction)) {
                BuildActionBridge.release(7);
                return false;
            }
            long l = Math.clamp((long)Math.max(0, tracked.duration()) * 1000000L + 15000000000L, 15000000000L, 300000000000L);
            deadline = System.nanoTime() + l;
            status = 2;
            return true;
        }
        catch (Error | RuntimeException throwable) {
            BuildActionBridge.release(7);
            return false;
        }
    }

    private static boolean connected() {
        return SessionReadiness.ready(player, connection) && world == IsoWorld.instance && cell == BuildActionBridge.world.currentCell && request != null && CatalogEpoch.stamp() == request.stamp() && (request.kind() != 10 || GameClient.instance.serverMods.contains("BuildingCraft"));
    }

    private static int attachments(IsoObject isoObject, String string) {
        if (string.isEmpty() || isoObject.getAttachedAnimSprite() == null) {
            return 0;
        }
        int n = 0;
        for (IsoSpriteInstance isoSpriteInstance : isoObject.getAttachedAnimSprite()) {
            if (isoSpriteInstance == null || isoSpriteInstance.parentSprite == null || !string.equals(isoSpriteInstance.parentSprite.getName())) continue;
            ++n;
        }
        return n;
    }

    static AbstractMap.SimpleImmutableEntry<String, Integer> appearance(IsoObject isoObject, String string) {
        return new AbstractMap.SimpleImmutableEntry<String, Integer>(isoObject.getSpriteName(), BuildActionBridge.attachments(isoObject, string));
    }

    private static boolean changed(IsoObject isoObject, IdentityHashMap<IsoObject, AbstractMap.SimpleImmutableEntry<String, Integer>> identityHashMap, String string) {
        if (isoObject == null) {
            return false;
        }
        AbstractMap.SimpleImmutableEntry<String, Integer> simpleImmutableEntry = BuildActionBridge.appearance(isoObject, string);
        AbstractMap.SimpleImmutableEntry<String, Integer> simpleImmutableEntry2 = identityHashMap.get(isoObject);
        return (string.isEmpty() ? simpleImmutableEntry.getKey() != null : string.equals(simpleImmutableEntry.getKey())) && (simpleImmutableEntry2 == null || !Objects.equals(simpleImmutableEntry2.getKey(), simpleImmutableEntry.getKey())) || simpleImmutableEntry.getValue() > (simpleImmutableEntry2 == null ? 0 : simpleImmutableEntry2.getValue());
    }

    private static boolean appeared() {
        if (squares == null || expectedSprites == null || original == null || IsoWorld.instance == null) {
            return false;
        }
        for (int i = 0; i < squares.length; ++i) {
            IsoObject isoObject;
            int n;
            IsoGridSquare isoGridSquare = squares[i];
            if (isoGridSquare == null || IsoWorld.instance.currentCell.getGridSquare(isoGridSquare.getX(), isoGridSquare.getY(), isoGridSquare.getZ()) != isoGridSquare) {
                return false;
            }
            boolean bl = false;
            for (n = 0; n < isoGridSquare.getObjects().size() && !bl; ++n) {
                isoObject = (IsoObject)isoGridSquare.getObjects().get(n);
                bl = BuildActionBridge.changed(isoObject, original.get(i), expectedSprites[i]);
            }
            for (n = 0; n < isoGridSquare.getSpecialObjects().size() && !bl; ++n) {
                isoObject = (IsoObject)isoGridSquare.getSpecialObjects().get(n);
                bl = BuildActionBridge.changed(isoObject, original.get(i), expectedSprites[i]);
            }
            if (bl) continue;
            return false;
        }
        return true;
    }

    private static synchronized Boolean update() {
        if (!BuildActionBridge.active()) {
            return true;
        }
        try {
            if (!BuildActionBridge.connected()) {
                if (id != 0 && connection == GameClient.connection && connection != null && connection.isReady()) {
                    ExactActionTracker.remove(player, id, true);
                }
                BuildActionBridge.release(7);
                return true;
            }
            if (stopping) {
                if (id != 0 && tracked.present()) {
                    ExactActionTracker.remove(player, id, true);
                }
                BuildActionBridge.release(9);
                return true;
            }
            if (tracked.present() && tracked.done()) {
                status = 4;
                if (observationDeadline == 0L) {
                    observationDeadline = System.nanoTime() + 3000000000L;
                }
            } else {
                if (cancelRequested) {
                    if (id != 0 && tracked.present()) {
                        ExactActionTracker.remove(player, id, true);
                    }
                    BuildActionBridge.release(9);
                    return true;
                }
                if (tracked.present() && tracked.rejected()) {
                    BuildActionBridge.release(6);
                    return true;
                }
                if (tracked.present() && tracked.accepted()) {
                    status = 3;
                    progress = Math.clamp((long)Math.round(packet.getProgress() * 1000.0f), 0, 1000);
                    int n = Math.max(0, tracked.duration());
                    if (acceptedDuration != n) {
                        acceptedDuration = n;
                        deadline = System.nanoTime() + Math.clamp((long)n * 1000000L + 15000000000L, 15000000000L, 300000000000L);
                    }
                }
            }
            if (status == 4) {
                if (BuildActionBridge.appeared()) {
                    BuildActionBridge.release(5);
                    return true;
                }
                if (System.nanoTime() >= observationDeadline) {
                    BuildActionBridge.release(10);
                    return true;
                }
            } else if (!tracked.present() || System.nanoTime() >= deadline) {
                BuildActionBridge.release(8);
                return true;
            }
            return true;
        }
        catch (Error | RuntimeException throwable) {
            BuildActionBridge.release(7);
            return false;
        }
    }

    public static synchronized int[] snapshot() {
        BuildActionBridge.taskFinished();
        if (BuildActionBridge.active() && task == null && System.nanoTime() >= nextPoll) {
            nextPoll = System.nanoTime() + 50000000L;
            if (!BuildActionBridge.queue(new FutureTask<Boolean>(BuildActionBridge::update))) {
                BuildActionBridge.release(7);
            }
        }
        return new int[]{status, progress};
    }

    public static synchronized boolean cancel() {
        BuildActionBridge.taskFinished();
        if (!BuildActionBridge.active()) {
            return false;
        }
        cancelRequested = true;
        if (task == null && !BuildActionBridge.queue(new FutureTask<Boolean>(BuildActionBridge::update))) {
            BuildActionBridge.release(7);
        }
        return true;
    }

    public static synchronized boolean stop() {
        stopping = true;
        cancelRequested = true;
        BuildActionBridge.taskFinished();
        if (!MainThread.isRunning()) {
            if (task != null) {
                task.cancel(false);
            }
            task = null;
            if (BuildActionBridge.active()) {
                BuildActionBridge.release(7);
            }
            return true;
        }
        if (task != null) {
            return false;
        }
        if (BuildActionBridge.active()) {
            if (!BuildActionBridge.queue(new FutureTask<Boolean>(BuildActionBridge::update))) {
                BuildActionBridge.release(7);
                return true;
            }
            return false;
        }
        return true;
    }

    public static synchronized boolean drained() {
        BuildActionBridge.taskFinished();
        if (task == null && !BuildActionBridge.active()) {
            BuildNative.reset();
        }
        return task == null && !BuildActionBridge.active() && packet == null;
    }

    public static synchronized boolean rearm() {
        if (!BuildActionBridge.drained()) {
            return false;
        }
        request = null;
        cancelRequested = false;
        stopping = false;
        status = 0;
        progress = 0;
        return true;
    }

    static {
        status = 0;
        acceptedDuration = -1;
    }
}

