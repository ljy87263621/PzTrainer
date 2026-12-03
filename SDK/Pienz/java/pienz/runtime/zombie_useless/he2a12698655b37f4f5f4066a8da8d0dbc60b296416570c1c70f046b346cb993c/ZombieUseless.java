/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.GameWindow
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.characters.IsoZombie
 *  zombie.characters.NetworkZombieAI
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.character.ZombieSimulationPacket
 */
package pienz.runtime.zombie_useless.he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c;

import java.util.Arrays;
import pienz.runtime.zombie_useless.he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c.ZombieStateTable;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.characters.IsoZombie;
import zombie.characters.NetworkZombieAI;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.packets.character.ZombieSimulationPacket;

public final class ZombieUseless {
    public static final int ABI = 4;
    private static final int SUCCESS = 1;
    private static final int HAS_STATE = 2;
    private static final int PENDING = 4;
    private static final int MINIMUM_KILL_RANGE = 1;
    private static final int ALL_LOADED_KILL_RANGE = 30;
    private static final int MAX_ZOMBIES_PER_PACKET = 300;
    private static final Runnable UPDATE = ZombieUseless::updateOnMainThread;
    private static final ZombieStateTable states = new ZombieStateTable();
    private static final IsoZombie[] batch = new IsoZombie[300];
    private static final int[] batchSlots = new int[300];
    private static IsoZombie[] snapshot = new IsoZombie[0];
    private static UdpConnection connection;
    private static final Object GATE;
    private static int status;
    private static long generation;
    private static boolean retained;
    private static boolean followup;
    private static int requestedKillRange;
    private static boolean requestedUseless;
    private static boolean requestedInstantKill;
    private static boolean queued;

    private ZombieUseless() {
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int request(boolean bl, boolean bl2, int n) {
        int n2 = Math.clamp((long)n, 1, 30);
        boolean bl3 = false;
        Object object = GATE;
        synchronized (object) {
            if (requestedUseless != bl || requestedInstantKill != bl2 || requestedKillRange != n2) {
                ++generation;
                status = 1;
            }
            requestedUseless = bl;
            requestedInstantKill = bl2;
            requestedKillRange = n2;
            if (!(bl || bl2 || queued || retained || followup)) {
                status = 1;
                return 1;
            }
            if (!queued && MainThread.isRunning()) {
                queued = true;
                bl3 = true;
            }
        }
        if (bl3) {
            try {
                MainThread.queueInvokeOnMainThread((Runnable)UPDATE);
            }
            catch (LinkageError | RuntimeException throwable) {
                Object object2 = GATE;
                synchronized (object2) {
                    queued = false;
                    status = retained ? 2 : 0;
                }
            }
        }
        object = GATE;
        synchronized (object) {
            return status | (retained || requestedUseless || requestedInstantKill || queued || followup ? 2 : 0) | (queued || followup ? 4 : 0);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Loose catch block
     */
    private static void updateOnMainThread() {
        long l;
        int n;
        boolean bl;
        boolean bl2;
        Object object = GATE;
        synchronized (object) {
            bl2 = requestedUseless;
            bl = requestedInstantKill;
            n = requestedKillRange;
            l = generation;
        }
        boolean bl3 = false;
        try {
            bl3 = ZombieUseless.update(bl2, bl, n);
        }
        catch (LinkageError | RuntimeException throwable) {
            boolean bl4 = ZombieUseless.hasRetainedState();
            Object object2 = GATE;
            synchronized (object2) {
                retained = bl4;
                followup = l != generation;
                status = (followup || bl3 ? 1 : 0) | (bl4 ? 2 : 0);
                queued = false;
            }
            catch (Throwable throwable2) {
                boolean bl5 = ZombieUseless.hasRetainedState();
                Object object3 = GATE;
                synchronized (object3) {
                    retained = bl5;
                    followup = l != generation;
                    status = (followup || bl3 ? 1 : 0) | (bl5 ? 2 : 0);
                    queued = false;
                }
                throw throwable2;
            }
        }
        boolean bl6 = ZombieUseless.hasRetainedState();
        Object object4 = GATE;
        synchronized (object4) {
            retained = bl6;
            followup = l != generation;
            status = (followup || bl3 ? 1 : 0) | (bl6 ? 2 : 0);
            queued = false;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean update(boolean bl, boolean bl2, int n) {
        IsoCell isoCell;
        UdpConnection udpConnection = GameClient.connection;
        if (GameWindow.serverDisconnected || !GameClient.client || GameClient.instance == null || !GameClient.instance.connected || udpConnection == null) {
            boolean bl3 = ZombieUseless.restoreAll(false);
            connection = null;
            return bl3;
        }
        if (connection != udpConnection) {
            ZombieUseless.restoreAll(false);
            connection = udpConnection;
        }
        if (!bl && !bl2) {
            return ZombieUseless.restoreAll(true);
        }
        IsoWorld isoWorld = IsoWorld.instance;
        IsoCell isoCell2 = isoCell = isoWorld == null ? null : isoWorld.currentCell;
        if (isoCell == null) {
            return false;
        }
        int n2 = 0;
        boolean bl4 = true;
        float f = 0.0f;
        float f2 = 0.0f;
        float f3 = 0.0f;
        boolean bl5 = n >= 30;
        boolean bl6 = true;
        if (bl2 && !bl5) {
            IsoPlayer isoPlayer = IsoPlayer.getInstance();
            boolean bl7 = bl6 = isoPlayer != null && Float.isFinite(isoPlayer.getX()) && Float.isFinite(isoPlayer.getY());
            if (bl6) {
                f = isoPlayer.getX();
                f2 = isoPlayer.getY();
                f3 = (float)n * (float)n;
            } else {
                bl4 = false;
            }
        }
        states.clearFromAll((byte)2);
        try {
            snapshot = isoCell.getZombieList().toArray(snapshot);
            while (n2 < snapshot.length && snapshot[n2] != null) {
                ++n2;
            }
            for (int i = 0; i < n2; ++i) {
                IsoZombie isoZombie = snapshot[i];
                if (!ZombieUseless.owned(isoZombie)) continue;
                if (bl) {
                    states.add(isoZombie, (byte)2);
                    if (!isoZombie.isUseless()) {
                        isoZombie.setUseless(true);
                        states.add(isoZombie, (byte)5);
                    }
                }
                if (!bl2 || !(isoZombie.getHealth() > 0.0f) || !bl5 && (!bl6 || !ZombieUseless.withinRange(isoZombie, f, f2, f3))) continue;
                isoZombie.setHealth(-1.0f);
                states.add(isoZombie, (byte)4);
            }
            bl4 = bl ? ZombieUseless.restoreInactive() && bl4 : ZombieUseless.restoreOverrides() && bl4;
            bl4 = ZombieUseless.sendReliable() && bl4;
        }
        catch (LinkageError | RuntimeException throwable) {
            bl4 = false;
        }
        finally {
            Arrays.fill(snapshot, 0, n2, null);
            states.clearFromAll((byte)2);
        }
        return bl4;
    }

    private static boolean withinRange(IsoZombie isoZombie, float f, float f2, float f3) {
        float f4 = isoZombie.getX() - f;
        float f5 = isoZombie.getY() - f2;
        return Float.isFinite(f4) && Float.isFinite(f5) && f4 * f4 + f5 * f5 <= f3;
    }

    private static boolean restoreInactive() {
        boolean bl = true;
        for (int i = 0; i < states.capacity(); ++i) {
            IsoZombie isoZombie = states.keyAt(i);
            if (isoZombie == null || !states.hasAt(i, (byte)1) || states.hasAt(i, (byte)2)) continue;
            try {
                if (ZombieUseless.owned(isoZombie)) {
                    isoZombie.setUseless(false);
                    states.add(isoZombie, (byte)4);
                } else {
                    states.clearAt(i, (byte)4);
                }
                states.clearAt(i, (byte)1);
                continue;
            }
            catch (LinkageError | RuntimeException throwable) {
                bl = false;
            }
        }
        return bl;
    }

    private static boolean restoreOverrides() {
        boolean bl = true;
        for (int i = 0; i < states.capacity(); ++i) {
            IsoZombie isoZombie = states.keyAt(i);
            if (isoZombie == null || !states.hasAt(i, (byte)1)) continue;
            try {
                if (ZombieUseless.owned(isoZombie)) {
                    isoZombie.setUseless(false);
                    states.add(isoZombie, (byte)4);
                } else {
                    states.clearAt(i, (byte)4);
                }
                states.clearAt(i, (byte)1);
                continue;
            }
            catch (LinkageError | RuntimeException throwable) {
                bl = false;
            }
        }
        return bl;
    }

    private static boolean restoreAll(boolean bl) {
        boolean bl2 = ZombieUseless.restoreOverrides();
        if (bl && connection != null) {
            bl2 = ZombieUseless.sendReliable() && bl2;
        } else {
            states.clearFromAll((byte)4);
        }
        return bl2 && !states.hasAny((byte)5);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean sendReliable() {
        int n = 0;
        try {
            int n2;
            for (n2 = 0; n2 < states.capacity(); ++n2) {
                IsoZombie isoZombie = states.keyAt(n2);
                if (isoZombie == null || !states.hasAt(n2, (byte)4)) continue;
                if (!ZombieUseless.owned(isoZombie)) {
                    states.clearAt(n2, (byte)4);
                    continue;
                }
                ZombieUseless.batchSlots[n] = n2;
                ZombieUseless.batch[n++] = isoZombie;
                if (n != batch.length) continue;
                if (!ZombieUseless.flushReliable(n)) {
                    boolean bl = false;
                    return bl;
                }
                n = 0;
            }
            n2 = n == 0 || ZombieUseless.flushReliable(n) ? 1 : 0;
            return n2 != 0;
        }
        finally {
            Arrays.fill(batch, 0, n, null);
        }
    }

    private static boolean flushReliable(int n) {
        if (!ZombieUseless.sendBatch(n)) {
            return false;
        }
        for (int i = 0; i < n; ++i) {
            states.clearAt(batchSlots[i], (byte)4);
            ZombieUseless.batch[i] = null;
        }
        return true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean sendBatch(int n) {
        IsoZombie isoZombie;
        int n2;
        if (GameWindow.serverDisconnected || !GameClient.client || GameClient.instance == null || !GameClient.instance.connected || connection == null || connection != GameClient.connection) {
            return false;
        }
        PacketTypes.PacketType packetType = PacketTypes.PacketType.ZombieSimulationReliable;
        ZombieSimulationPacket zombieSimulationPacket = (ZombieSimulationPacket)connection.getPacket(packetType);
        if (zombieSimulationPacket == null) {
            return false;
        }
        zombieSimulationPacket.sendQueue.clear();
        for (n2 = 0; n2 < n; ++n2) {
            isoZombie = batch[n2];
            NetworkZombieAI networkZombieAI = isoZombie.getNetworkCharacterAI();
            networkZombieAI.targetX = isoZombie.realx = isoZombie.getX();
            networkZombieAI.targetY = isoZombie.realy = isoZombie.getY();
            isoZombie.realz = (byte)isoZombie.getZi();
            networkZombieAI.targetZ = isoZombie.realz;
            zombieSimulationPacket.sendQueue.add(isoZombie);
        }
        n2 = 0;
        try {
            isoZombie = connection.startPacket();
            n2 = 1;
            packetType.doPacket((ByteBufferWriter)isoZombie);
            zombieSimulationPacket.write((ByteBufferWriter)isoZombie);
            if (connection.isLimitExceeded(packetType)) {
                connection.cancelPacket();
                boolean bl = false;
                return bl;
            }
            connection.endPacket(packetType.packetPriority, packetType.packetReliability, packetType.orderingChannel);
            boolean bl = true;
            return bl;
        }
        catch (LinkageError | RuntimeException throwable) {
            if (n2 != 0) {
                connection.cancelPacket();
            }
            boolean bl = false;
            return bl;
        }
        finally {
            zombieSimulationPacket.sendQueue.clear();
        }
    }

    private static boolean owned(IsoZombie isoZombie) {
        return isoZombie != null && isoZombie.onlineId != -1 && isoZombie.isLocal();
    }

    private static boolean hasRetainedState() {
        return states.hasAny((byte)5);
    }

    static {
        GATE = new Object();
        status = 1;
        requestedKillRange = 30;
    }
}

