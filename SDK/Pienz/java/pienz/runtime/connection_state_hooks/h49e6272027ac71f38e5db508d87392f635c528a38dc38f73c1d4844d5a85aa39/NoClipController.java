/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.ai.State
 *  zombie.ai.State$Stage
 *  zombie.ai.states.ClimbThroughWindowState
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.characters.NetworkPlayerAI
 *  zombie.characters.NetworkState
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.network.GameClient
 *  zombie.network.PacketSetting
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.actions.StatePacket
 *  zombie.network.packets.character.PlayerPacketReliable
 */
package pienz.runtime.connection_state_hooks.h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39;

import zombie.MainThread;
import zombie.ai.State;
import zombie.ai.states.ClimbThroughWindowState;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkPlayerAI;
import zombie.characters.NetworkState;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.network.GameClient;
import zombie.network.PacketSetting;
import zombie.network.PacketTypes;
import zombie.network.packets.actions.StatePacket;
import zombie.network.packets.character.PlayerPacketReliable;

public final class NoClipController
extends StatePacket
implements Runnable {
    public static final int ABI = 1;
    private static final int SUCCESS = 1;
    private static final int HAS_STATE = 2;
    private static final int PENDING = 4;
    private static final long REFRESH_NANOS = 3000000000L;
    private static final PacketSetting DELIVERY = PlayerPacketReliable.class.getAnnotation(PacketSetting.class);
    private static final NoClipController UPDATE = new NoClipController();
    private static volatile boolean enabled;
    private static volatile boolean maskExtraInfo;
    private static IsoPlayer requestedPlayer;
    private static IsoPlayer observedPlayer;
    private static IsoPlayer originalPlayer;
    private static IsoPlayer player;
    private static UdpConnection connection;
    private static boolean requestedSuspended;
    private static boolean observedEnabled;
    private static boolean observedSuspended;
    private static boolean pending;
    private static boolean originalNoClip;
    private static boolean localOwned;
    private static boolean stateOwned;
    private static boolean reassertAfterFlush;
    private static boolean lastSuccess;
    private static long refreshAt;

    private NoClipController() {
    }

    public static synchronized int request(IsoPlayer isoPlayer, boolean bl, boolean bl2) {
        boolean bl3;
        requestedPlayer = isoPlayer;
        requestedSuspended = bl2;
        enabled = bl;
        if (bl) {
            maskExtraInfo = true;
        }
        long l = System.nanoTime();
        boolean bl4 = bl && isoPlayer != null && !isoPlayer.isNoClip();
        boolean bl5 = bl3 = !lastSuccess || isoPlayer != observedPlayer || bl != observedEnabled || bl2 != observedSuspended || bl4 || bl && isoPlayer != null && !bl2 && l >= refreshAt || !bl && !bl2 && (localOwned || stateOwned || maskExtraInfo);
        if (!pending && bl3) {
            pending = true;
            try {
                MainThread.queueInvokeOnMainThread((Runnable)UPDATE);
            }
            catch (Error | RuntimeException throwable) {
                pending = false;
                lastSuccess = false;
            }
        }
        return NoClipController.status();
    }

    public static boolean suppressExtraInfo() {
        return maskExtraInfo;
    }

    public static synchronized void beforeStateFlush(NetworkState networkState) {
        reassertAfterFlush = false;
        if (!enabled || requestedSuspended || !NoClipController.valid(player, connection)) {
            return;
        }
        NetworkPlayerAI networkPlayerAI = player.getNetworkCharacterAI();
        StatePacket statePacket = networkState.getExitState();
        reassertAfterFlush = networkPlayerAI != null && networkPlayerAI.getState() == networkState && (networkState.getEnterState() != null || statePacket != null && statePacket.getState() == ClimbThroughWindowState.instance());
    }

    public static synchronized void afterStateFlush(NetworkState networkState) {
        NetworkPlayerAI networkPlayerAI;
        if (!reassertAfterFlush) {
            return;
        }
        reassertAfterFlush = false;
        NetworkPlayerAI networkPlayerAI2 = networkPlayerAI = player == null ? null : player.getNetworkCharacterAI();
        if (!enabled || requestedSuspended || networkPlayerAI == null || networkPlayerAI.getState() != networkState || !NoClipController.valid(player, connection)) {
            return;
        }
        stateOwned = true;
        lastSuccess = UPDATE.send(State.Stage.Enter);
        refreshAt = lastSuccess ? System.nanoTime() + 3000000000L : 0L;
    }

    public static synchronized void reconcileReceived(IsoPlayer isoPlayer) {
        if (enabled && NoClipController.valid(isoPlayer, GameClient.connection)) {
            if (originalPlayer != isoPlayer && (player == null || player == isoPlayer)) {
                originalPlayer = isoPlayer;
                originalNoClip = isoPlayer.isNoClip();
            }
            maskExtraInfo = true;
            isoPlayer.setNoClip(true, true);
            if (player == null || player == isoPlayer) {
                localOwned = !originalNoClip;
            }
        }
    }

    public static synchronized void reset() {
        enabled = false;
        maskExtraInfo = false;
        requestedPlayer = null;
        observedPlayer = null;
        originalPlayer = null;
        player = null;
        connection = null;
        requestedSuspended = false;
        observedEnabled = false;
        observedSuspended = false;
        pending = false;
        originalNoClip = false;
        localOwned = false;
        stateOwned = false;
        reassertAfterFlush = false;
        lastSuccess = true;
        refreshAt = 0L;
    }

    private static int status() {
        return (lastSuccess ? 1 : 0) | (maskExtraInfo || player != null || localOwned || stateOwned ? 2 : 0) | (pending ? 4 : 0);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    @Override
    public void run() {
        Class<NoClipController> clazz = NoClipController.class;
        synchronized (NoClipController.class) {
            try {
                lastSuccess = this.reconcile(System.nanoTime());
                if (lastSuccess) {
                    observedPlayer = requestedPlayer;
                    observedEnabled = enabled;
                    observedSuspended = requestedSuspended;
                }
            }
            catch (Error | RuntimeException throwable) {
                lastSuccess = false;
            }
            finally {
                pending = false;
            }
            // ** MonitorExit[var1_1] (shouldn't be in output)
            return;
        }
    }

    private boolean reconcile(long l) {
        UdpConnection udpConnection = GameClient.connection;
        if (!(player == null || player == requestedPlayer && connection == udpConnection && NoClipController.valid(player, connection) || this.release(requestedSuspended))) {
            return false;
        }
        if (!enabled) {
            if (requestedSuspended && stateOwned) {
                if (localOwned) {
                    player.setNoClip(originalNoClip, true);
                    localOwned = false;
                }
                return true;
            }
            if (!this.release(requestedSuspended)) {
                return false;
            }
            maskExtraInfo = false;
            return true;
        }
        maskExtraInfo = true;
        if (!NoClipController.valid(requestedPlayer, udpConnection)) {
            return true;
        }
        if (player == null) {
            player = requestedPlayer;
            connection = udpConnection;
            if (originalPlayer != player) {
                originalPlayer = player;
                originalNoClip = player.isNoClip();
            }
        }
        if (!(requestedSuspended || stateOwned && !observedSuspended && l < refreshAt)) {
            stateOwned = true;
            if (!this.send(State.Stage.Enter)) {
                return false;
            }
            refreshAt = l + 3000000000L;
        }
        if (!localOwned || !player.isNoClip()) {
            player.setNoClip(true, true);
        }
        localOwned = !originalNoClip;
        return true;
    }

    private boolean release(boolean bl) {
        if (localOwned) {
            player.setNoClip(originalNoClip, true);
            localOwned = false;
        }
        if (stateOwned) {
            if (NoClipController.valid(player, connection) && (bl || !this.send(State.Stage.Exit))) {
                return false;
            }
            stateOwned = false;
        }
        player = null;
        connection = null;
        originalPlayer = null;
        originalNoClip = false;
        reassertAfterFlush = false;
        refreshAt = 0L;
        return true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private boolean send(State.Stage stage) {
        this.set(player.getX(), player.getY(), player.getZ());
        this.characterId.set((IsoGameCharacter)player);
        this.state.set((State)ClimbThroughWindowState.instance());
        this.isSubState = false;
        this.params.wipe();
        this.params.delegate.put(ClimbThroughWindowState.SCRATCHED.getName(), false);
        this.params.delegate.put(ClimbThroughWindowState.OUTCOME.getName(), "success");
        this.events.clear();
        this.stage = stage;
        this.timestamp = System.nanoTime();
        boolean bl = false;
        try {
            if (connection.isLimitExceeded(PacketTypes.PacketType.State)) {
                boolean bl2 = false;
                return bl2;
            }
            ByteBufferWriter byteBufferWriter = connection.startPacket();
            bl = true;
            PacketTypes.PacketType.State.doPacket(byteBufferWriter);
            this.write(byteBufferWriter);
            connection.endPacket(DELIVERY.priority(), DELIVERY.reliability(), DELIVERY.ordering());
            bl = false;
            boolean bl3 = true;
            return bl3;
        }
        catch (Error | RuntimeException throwable) {
            boolean bl4 = false;
            return bl4;
        }
        finally {
            if (bl) {
                connection.cancelPacket();
            }
        }
    }

    private static boolean valid(IsoPlayer isoPlayer, UdpConnection udpConnection) {
        int n = isoPlayer == null ? -1 : isoPlayer.getIndex();
        return isoPlayer != null && udpConnection != null && GameClient.client && GameClient.connection == udpConnection && GameClient.instance != null && GameClient.instance.connected && n >= 0 && n < 4 && IsoPlayer.getPlayer((int)n) == isoPlayer && isoPlayer.isLocalPlayer() && isoPlayer.getOnlineID() != -1;
    }

    static {
        lastSuccess = true;
    }
}

