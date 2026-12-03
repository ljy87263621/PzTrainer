/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.ai.State
 *  zombie.ai.State$Stage
 *  zombie.ai.states.ClimbThroughWindowState
 *  zombie.ai.states.IdleState
 *  zombie.ai.states.player.PlayerMovementState
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.characters.NetworkState
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 *  zombie.network.PacketSetting
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.actions.StatePacket
 *  zombie.network.packets.character.PlayerPacket
 *  zombie.network.packets.character.PlayerPacketReliable
 *  zombie.network.packets.service.TimeSyncPacket
 */
package pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159;

import java.util.concurrent.FutureTask;
import pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159.RouteWorkspace;
import pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159.TileFeedback;
import zombie.MainThread;
import zombie.ai.State;
import zombie.ai.states.ClimbThroughWindowState;
import zombie.ai.states.IdleState;
import zombie.ai.states.player.PlayerMovementState;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkState;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.PacketSetting;
import zombie.network.PacketTypes;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.actions.StatePacket;
import zombie.network.packets.character.PlayerPacket;
import zombie.network.packets.character.PlayerPacketReliable;
import zombie.network.packets.service.TimeSyncPacket;

public final class TileTeleport
extends StatePacket
implements Runnable {
    public static final int ABI = 7;
    public static final int QUEUED = 1;
    public static final int PLANNING = 2;
    public static final int WAITING = 3;
    public static final int MOVING = 4;
    public static final int REACHED = 5;
    public static final int CANCELLED = 6;
    public static final int INVALID_TARGET = 7;
    public static final int UNAVAILABLE = 8;
    public static final int BUSY = 9;
    public static final int NO_ROUTE = 10;
    public static final int BLOCKED = 11;
    public static final int INTERRUPTED = 12;
    public static final int TIMEOUT = 13;
    public static final int SEND_FAILED = 14;
    public static final int FAILED = 15;
    public static final int INPUT = 16;
    public static final int ACTION = 17;
    public static final int POSITION_CHANGED = 18;
    public static final int STATE_CHANGED = 19;
    public static final int CONTROLS_CHANGED = 20;
    public static final int STATE_PENDING = 21;
    public static final int FEEDBACK_CHANGED = 22;
    public static final int FEEDBACK_TIMEOUT = 23;
    public static final int UPDATE_STALLED = 24;
    private static final int SETTLED = 256;
    private static final int MAX_NODES = 16384;
    private static final long STALL_NS = 500000000L;
    private static final long RETRY_NS = 2000000000L;
    private static final PacketSetting ORDERED = PlayerPacketReliable.class.getAnnotation(PacketSetting.class);
    private static final Object[] NO_ARGS = new Object[0];
    private static RouteWorkspace<IsoGridSquare> reusableWorkspace;
    private final TimeSyncPacket clockPacket = new TimeSyncPacket();
    private TileFeedback clockReply;
    private long requestTime;
    private boolean awaitingReply;
    private FutureTask<Void> task;
    private boolean submitted;
    private volatile boolean cancelled;
    private volatile boolean settled;
    private volatile int status = 1;
    private IsoPlayer player;
    private UdpConnection connection;
    private IsoCell cell;
    private final int tileX;
    private final int tileY;
    private final int floor;
    private final int playerIndex;
    private final int onlineId;
    private final int speed;
    private final long stepNs;
    private int node;
    private int routeLength;
    private int phase;
    private int cleanupPhase;
    private IsoGridSquare currentSquare;
    private float expectedX;
    private float expectedY;
    private float expectedZ;
    private RouteWorkspace<IsoGridSquare> workspace;
    private final long started = System.nanoTime();
    private long lastStep;
    private long cleanupAttempt;
    private boolean initialAim;
    private boolean localOwned;
    private boolean stateOwned;
    private boolean originalIgnoreMovement;
    private boolean originalCollidable;
    private State originalState;
    private boolean searching;

    public TileTeleport(IsoPlayer isoPlayer, int n, int n2, int n3, int n4) {
        this.player = isoPlayer;
        this.playerIndex = isoPlayer == null ? -1 : isoPlayer.getIndex();
        this.onlineId = isoPlayer == null ? -1 : (int)isoPlayer.getOnlineID();
        this.connection = GameClient.connection;
        this.cell = IsoWorld.instance == null ? null : IsoWorld.instance.currentCell;
        this.tileX = n;
        this.tileY = n2;
        this.floor = n3;
        this.speed = Math.clamp((long)n4, 8, 19);
        this.stepNs = (1000000000L + (long)this.speed - 1L) / (long)this.speed;
    }

    public int poll(boolean bl) throws Exception {
        if (bl) {
            this.cancelled = true;
        }
        if (this.task != null && this.task.isDone()) {
            try {
                this.task.get();
            }
            finally {
                this.task = null;
                this.submitted = false;
            }
        }
        if (this.settled && this.task == null) {
            return this.status | 0x100;
        }
        if (this.task == null) {
            this.task = new FutureTask<Object>(this, null);
        }
        if (!this.submitted) {
            try {
                MainThread.queueInvokeOnMainThread(this.task);
                this.submitted = true;
            }
            catch (Throwable throwable) {
                this.cancelled = true;
                throw throwable;
            }
        }
        return this.status;
    }

    @Override
    public void run() {
        if (this.settled) {
            return;
        }
        try {
            if (this.status < 5) {
                if (this.cancelled) {
                    this.status = 6;
                } else {
                    this.update(System.nanoTime());
                }
            }
        }
        catch (Throwable throwable) {
            this.status = 15;
        }
        if (this.status >= 5) {
            try {
                this.cleanup(System.nanoTime());
            }
            catch (Throwable throwable) {
                this.status = 15;
            }
        }
    }

    private boolean available() {
        return this.player != null && this.connection != null && this.cell != null && GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.connection == this.connection && IsoWorld.instance != null && IsoWorld.instance.currentCell == this.cell && this.playerIndex >= 0 && this.playerIndex < 4 && IsoPlayer.getPlayer((int)this.playerIndex) == this.player && this.player.isLocalPlayer() && this.player.getIndex() == this.playerIndex && this.player.getOnlineID() == this.onlineId;
    }

    private boolean busy() {
        return this.player.isDead() || this.player.getVehicle() != null || this.player.isAsleep() || this.player.isFalling() || this.player.isClimbing() || this.player.isClimbingRope() || this.player.isKnockedDown() || this.player.isSitOnGround() || this.player.getSitOnFurnitureObject() != null || !this.player.getCharacterActions().isEmpty() || this.player.hasPath() || this.player.isAutoWalk() || this.player.isPerformingAttackAnimation() || this.player.isPlayerMoving() || this.player.isVehicleCollision();
    }

    private boolean statePending() {
        NetworkState networkState = this.player.getNetworkCharacterAI().getState();
        return networkState.getEnterState() != null || networkState.getExitState() != null;
    }

    private boolean unchanged() {
        return TileTeleport.finite(this.player.getX(), this.player.getY()) && Float.isFinite(this.player.getZ()) && Math.abs(this.player.getX() - this.expectedX) <= 0.05f && Math.abs(this.player.getY() - this.expectedY) <= 0.05f && Math.abs(this.player.getZ() - this.expectedZ) <= 0.01f && this.player.getCurrentSquare() == this.currentSquare;
    }

    private void update(long l) {
        float f;
        if (!this.available() || this.onlineId == -1) {
            this.status = 8;
            return;
        }
        if (l - this.started > (this.status == 4 ? 60000000000L : 5000000000L)) {
            this.status = 13;
            return;
        }
        if (this.status == 1) {
            RouteWorkspace<IsoGridSquare> routeWorkspace;
            this.originalState = this.player.getCurrentState();
            if (this.busy() || this.player.getIgnoreMovement() || this.originalState != IdleState.instance() && this.originalState != PlayerMovementState.instance()) {
                this.status = 9;
                return;
            }
            this.initialAim = this.player.pressedAim();
            this.expectedX = this.player.getX();
            this.expectedY = this.player.getY();
            this.expectedZ = this.player.getZ();
            this.currentSquare = this.player.getCurrentSquare();
            float f2 = (float)this.tileX + 0.5f;
            f = (float)this.tileY + 0.5f;
            if ((double)f2 != (double)this.tileX + 0.5 || (double)f != (double)this.tileY + 0.5 || !TileTeleport.supported(this.expectedX, this.expectedY, this.currentSquare) || !TileTeleport.supported(f2, f, this.square(f2, f, this.floor)) || !Float.isFinite(this.expectedZ) || Math.abs(this.expectedZ - TileTeleport.height(this.currentSquare, this.expectedX, this.expectedY)) > 0.01f) {
                this.status = 7;
                return;
            }
            if (this.heuristic(this.currentSquare) > (double)(this.speed * 60)) {
                this.status = 13;
                return;
            }
            if (reusableWorkspace == null) {
                reusableWorkspace = new RouteWorkspace(16384);
            }
            if (!(routeWorkspace = reusableWorkspace).acquire((this.speed * 60 + 66) * 3)) {
                this.status = 9;
                return;
            }
            this.workspace = routeWorkspace;
            float[] fArray = this.workspace.route(0);
            int n = this.appendLine(0, this.expectedX, this.expectedY, f2, f, this.currentSquare.z);
            if (n >= 0 && this.currentSquare.z != this.floor) {
                fArray[n++] = f2;
                fArray[n++] = f;
                fArray[n++] = this.floor;
            }
            this.status = 2;
            if (n >= 0) {
                this.routeLength = n;
            } else {
                this.workspace.beginSearch();
                this.searching = true;
                this.offer(this.currentSquare, 0.0, -1);
            }
        }
        if (this.busy()) {
            this.status = 17;
            return;
        }
        if (this.player.pressedMovement(true) || this.player.pressedCancelAction() || !this.initialAim && this.player.pressedAim()) {
            this.status = 16;
            return;
        }
        if (!this.unchanged()) {
            this.status = 18;
            return;
        }
        if (this.player.getCurrentState() != this.originalState) {
            this.status = 19;
            return;
        }
        if (this.searching) {
            this.search(l + 2000000L);
            return;
        }
        if (this.routeLength == 0) {
            this.status = 5;
            return;
        }
        if (this.initialAim) {
            if (this.player.pressedAim()) {
                return;
            }
            this.initialAim = false;
        }
        if (this.phase == 0) {
            if (this.statePending()) {
                return;
            }
            this.originalIgnoreMovement = this.player.getIgnoreMovement();
            this.originalCollidable = this.player.isCollidable();
            this.localOwned = true;
            this.player.setIgnoreMovement(true);
            this.player.setCollidable(false);
            this.clockReply = TileFeedback.install(this.connection);
            if (this.clockReply == null) {
                this.status = 22;
                return;
            }
            if (!this.requestFeedback((byte)0)) {
                this.status = 14;
                return;
            }
            this.status = 3;
            this.phase = 1;
            return;
        }
        if (!this.player.getIgnoreMovement() || this.player.isCollidable()) {
            this.status = 20;
            return;
        }
        if (this.statePending()) {
            this.status = 21;
            return;
        }
        if (!this.clockReply.attached(this.connection)) {
            this.status = 22;
            return;
        }
        if (this.awaitingReply && !this.feedback()) {
            if (l - this.requestTime > 500000000L) {
                this.status = 23;
            }
            return;
        }
        if (this.phase == 1) {
            this.characterId.set((IsoGameCharacter)this.player);
            this.state.set((State)ClimbThroughWindowState.instance());
            this.isSubState = false;
            this.params.delegate.put(ClimbThroughWindowState.SCRATCHED.getName(), false);
            this.params.delegate.put(ClimbThroughWindowState.OUTCOME.getName(), "success");
            this.stateOwned = true;
            if (!this.sendState(State.Stage.Enter) || !this.requestFeedback(ORDERED.ordering())) {
                this.status = 14;
                return;
            }
            this.phase = 2;
            return;
        }
        if (this.phase == 2) {
            this.phase = 3;
            this.status = 4;
            this.lastStep = l;
        }
        if (this.node == this.routeLength) {
            this.status = 5;
            return;
        }
        if (l - this.lastStep > 500000000L) {
            this.status = 24;
            return;
        }
        if (l - this.lastStep < this.stepNs) {
            return;
        }
        float[] fArray = this.workspace.route(0);
        f = fArray[this.node];
        float f3 = fArray[this.node + 1];
        int n = (int)fArray[this.node + 2];
        IsoGridSquare isoGridSquare = this.square(f, f3, n);
        if (n == this.currentSquare.z ? !this.segment(this.expectedX, this.expectedY, f, f3, n) : f != this.expectedX || f3 != this.expectedY || !TileTeleport.floorTransition(f, f3, this.currentSquare, isoGridSquare)) {
            this.status = 11;
            return;
        }
        if (this.cancelled) {
            this.status = 6;
            return;
        }
        if (System.nanoTime() - this.lastStep > 500000000L) {
            this.status = 24;
            return;
        }
        float f4 = TileTeleport.height(isoGridSquare, f, f3);
        this.player.setForceX(f);
        this.player.setForceY(f3);
        this.player.setZ(f4);
        this.player.setLast(this.currentSquare);
        this.player.setCurrent(isoGridSquare);
        this.player.setMovingSquare(isoGridSquare);
        this.player.setSquare(isoGridSquare);
        this.expectedX = f;
        this.expectedY = f3;
        this.expectedZ = f4;
        this.currentSquare = isoGridSquare;
        if (!this.sendPosition() || !this.requestFeedback(ORDERED.ordering())) {
            this.status = 14;
            return;
        }
        this.lastStep = System.nanoTime();
        this.node += 3;
    }

    private boolean sendState(State.Stage stage) {
        this.stage = stage;
        this.set(this.player.getX(), this.player.getY(), this.player.getZ());
        return this.send((INetworkPacket)this, PacketTypes.PacketType.State, ORDERED.ordering());
    }

    private boolean sendPosition() {
        this.player.getNetworkCharacterAI().needToUpdate();
        PlayerPacket playerPacket = this.player.getNetworkCharacterAI().getPlayerPacket();
        return playerPacket.set(this.player) == PacketTypes.PacketType.PlayerUpdateReliable && playerPacket.prediction.type == 0 && playerPacket.prediction.x == this.expectedX && playerPacket.prediction.y == this.expectedY && playerPacket.prediction.z == (int)Math.floor(this.expectedZ) && this.send((INetworkPacket)playerPacket, PacketTypes.PacketType.PlayerUpdateReliable, ORDERED.ordering());
    }

    private boolean requestFeedback(byte by) {
        if (!this.clockReply.attached(this.connection)) {
            return false;
        }
        this.clockPacket.setData(NO_ARGS);
        this.requestTime = this.clockReply.await(this.clockPacket);
        this.awaitingReply = true;
        return this.send((INetworkPacket)this.clockPacket, PacketTypes.PacketType.TimeSync, by);
    }

    private boolean feedback() {
        if (!this.clockReply.received()) {
            return false;
        }
        this.awaitingReply = false;
        return true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private boolean send(INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType, byte by) {
        boolean bl = false;
        try {
            if (this.connection.isLimitExceeded(packetType)) {
                boolean bl2 = false;
                return bl2;
            }
            ByteBufferWriter byteBufferWriter = this.connection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            iNetworkPacket.write(byteBufferWriter);
            this.connection.endPacket(ORDERED.priority(), ORDERED.reliability(), by);
            bl = false;
            boolean bl3 = true;
            return bl3;
        }
        catch (Throwable throwable) {
            boolean bl4 = false;
            return bl4;
        }
        finally {
            if (bl) {
                this.connection.cancelPacket();
            }
        }
    }

    private void cleanup(long l) {
        if (this.stateOwned && this.available()) {
            if (this.cleanupPhase == 0) {
                if (l - this.cleanupAttempt < 2000000000L) {
                    return;
                }
                this.cleanupAttempt = l;
                if (this.requestFeedback(ORDERED.ordering())) {
                    this.cleanupPhase = 1;
                }
                return;
            }
            if (this.awaitingReply && !this.feedback()) {
                if (l - this.requestTime > 2000000000L) {
                    this.cleanupPhase = 0;
                }
                return;
            }
            if (this.cleanupPhase == 1) {
                this.cleanupPhase = !this.requestFeedback(ORDERED.ordering()) ? 0 : 2;
                return;
            }
            if (this.cleanupPhase == 2) {
                if (this.player.getCurrentState() == ClimbThroughWindowState.instance()) {
                    this.stateOwned = false;
                } else {
                    this.cleanupPhase = !this.sendState(State.Stage.Exit) || !this.requestFeedback(ORDERED.ordering()) ? 0 : 3;
                }
                if (this.stateOwned) {
                    return;
                }
            }
            this.stateOwned = false;
        }
        if (this.localOwned) {
            State state = this.player.getCurrentState();
            if (state == this.originalState || state == IdleState.instance() || state == PlayerMovementState.instance()) {
                if (!this.player.isCollidable()) {
                    this.player.setCollidable(this.originalCollidable);
                }
                if (this.player.getIgnoreMovement()) {
                    this.player.setIgnoreMovement(this.originalIgnoreMovement);
                }
            }
            this.localOwned = false;
        }
        if (this.clockReply != null) {
            this.clockReply.restore(this.connection);
        }
        if (this.workspace != null) {
            this.workspace.release();
        }
        this.workspace = null;
        this.routeLength = 0;
        this.searching = false;
        this.player = null;
        this.connection = null;
        this.cell = null;
        this.currentSquare = null;
        this.clockReply = null;
        this.settled = true;
    }

    private static boolean finite(float f, float f2) {
        return Float.isFinite(f) && Float.isFinite(f2) && f >= -2.1474836E9f && f < 2.1474836E9f && f2 >= -2.1474836E9f && f2 < 2.1474836E9f;
    }

    private IsoGridSquare square(float f, float f2, int n) {
        return TileTeleport.finite(f, f2) && n >= -32 && n <= 31 ? this.cell.getGridSquare((int)Math.floor(f), (int)Math.floor(f2), n) : null;
    }

    private static float height(IsoGridSquare isoGridSquare, float f, float f2) {
        return isoGridSquare.getApparentZ(f - (float)isoGridSquare.x, f2 - (float)isoGridSquare.y);
    }

    private static boolean supported(float f, float f2, IsoGridSquare isoGridSquare) {
        if (!TileTeleport.finite(f, f2) || isoGridSquare == null || isoGridSquare.x != (int)Math.floor(f) || isoGridSquare.y != (int)Math.floor(f2) || isoGridSquare.z < -32 || isoGridSquare.z > 31 || !isoGridSquare.TreatAsSolidFloor() || isoGridSquare.hasSlopedSurface() && !isoGridSquare.HasStairs()) {
            return false;
        }
        float f3 = TileTeleport.height(isoGridSquare, f, f2);
        return Float.isFinite(f3) && f3 >= (float)isoGridSquare.z && f3 < (float)(isoGridSquare.z + 1) && f3 <= 31.0f;
    }

    private boolean center(IsoGridSquare isoGridSquare) {
        return isoGridSquare != null && TileTeleport.supported((float)isoGridSquare.x + 0.5f, (float)isoGridSquare.y + 0.5f, isoGridSquare);
    }

    private static boolean floorTransition(float f, float f2, IsoGridSquare isoGridSquare, IsoGridSquare isoGridSquare2) {
        return TileTeleport.supported(f, f2, isoGridSquare) && TileTeleport.supported(f, f2, isoGridSquare2);
    }

    private boolean segment(float f, float f2, float f3, float f4, int n) {
        if (Math.hypot((double)f3 - (double)f, (double)f4 - (double)f2) > 1.0 || !TileTeleport.supported(f, f2, this.square(f, f2, n)) || !TileTeleport.supported(f3, f4, this.square(f3, f4, n))) {
            return false;
        }
        return Math.floor(f) == Math.floor(f3) || Math.floor(f2) == Math.floor(f4) || this.center(this.square(f, f4, n)) && this.center(this.square(f3, f2, n));
    }

    private int appendLine(int n, float f, float f2, float f3, float f4, int n2) {
        float[] fArray = this.workspace.route(0);
        while (f != f3 || f2 != f4) {
            float f5 = f3;
            float f6 = f4;
            double d = Math.hypot((double)f3 - (double)f, (double)f4 - (double)f2);
            if (d > 1.0) {
                f5 = (float)((double)f + (double)(f3 - f) / d);
                f6 = (float)((double)f2 + (double)(f4 - f2) / d);
                while (Math.hypot((double)f5 - (double)f, (double)f6 - (double)f2) > 1.0) {
                    f5 = Math.nextAfter(f5, (double)f);
                    f6 = Math.nextAfter(f6, (double)f2);
                }
            }
            if (f5 == f && f6 == f2 || n + 3 > fArray.length || !this.segment(f, f2, f5, f6, n2)) {
                return -1;
            }
            fArray[n++] = f5;
            fArray[n++] = f6;
            fArray[n++] = n2;
            f = f5;
            f2 = f6;
        }
        return n;
    }

    private double heuristic(IsoGridSquare isoGridSquare) {
        return Math.hypot((double)this.tileX - (double)isoGridSquare.x, (double)this.tileY - (double)isoGridSquare.y);
    }

    private void offer(IsoGridSquare isoGridSquare, double d, int n) {
        double d2 = d + this.heuristic(isoGridSquare);
        if (d2 > (double)(this.speed * 60)) {
            return;
        }
        this.workspace.offer(isoGridSquare, d, d2, n);
    }

    private void search(long l) {
        while (!this.workspace.isEmpty() && System.nanoTime() < l) {
            IsoGridSquare isoGridSquare;
            int n = this.workspace.removeFirst();
            IsoGridSquare isoGridSquare2 = this.workspace.node(n);
            if (isoGridSquare2.x == this.tileX && isoGridSquare2.y == this.tileY && isoGridSquare2.z == this.floor) {
                this.finishRoute(n);
                return;
            }
            for (int i = -1; i <= 1; ++i) {
                for (int j = -1; j <= 1; ++j) {
                    IsoGridSquare isoGridSquare3;
                    if (j == 0 && i == 0 || !this.center(isoGridSquare3 = this.cell.getGridSquare(isoGridSquare2.x + j, isoGridSquare2.y + i, isoGridSquare2.z)) || j != 0 && i != 0 && (!this.center(this.cell.getGridSquare(isoGridSquare2.x + j, isoGridSquare2.y, isoGridSquare2.z)) || !this.center(this.cell.getGridSquare(isoGridSquare2.x, isoGridSquare2.y + i, isoGridSquare2.z)))) continue;
                    this.offer(isoGridSquare3, this.workspace.cost(n) + (j == 0 || i == 0 ? 1.0 : Math.sqrt(2.0)), n);
                }
            }
            if (isoGridSquare2.z == this.floor || !TileTeleport.floorTransition((float)isoGridSquare2.x + 0.5f, (float)isoGridSquare2.y + 0.5f, isoGridSquare2, isoGridSquare = this.cell.getGridSquare(isoGridSquare2.x, isoGridSquare2.y, this.floor))) continue;
            this.offer(isoGridSquare, this.workspace.cost(n), n);
        }
        if (this.workspace.isEmpty()) {
            this.status = 10;
        }
    }

    private void finishRoute(int n) {
        int[] nArray = this.workspace.chain();
        int n2 = 0;
        while (n >= 0) {
            nArray[n2++] = n;
            n = this.workspace.parent(n);
        }
        float f = this.expectedX;
        float f2 = this.expectedY;
        int n3 = this.currentSquare.z;
        int n4 = 0;
        float[] fArray = this.workspace.route(0);
        for (int i = n2 - 1; i >= 0 && n4 >= 0; --i) {
            IsoGridSquare isoGridSquare = this.workspace.node(nArray[i]);
            float f3 = (float)isoGridSquare.x + 0.5f;
            float f4 = (float)isoGridSquare.y + 0.5f;
            if (isoGridSquare.z == n3) {
                n4 = this.appendLine(n4, f, f2, f3, f4, n3);
            } else if (f3 != f || f4 != f2 || n4 + 3 > fArray.length || !TileTeleport.floorTransition(f, f2, this.square(f, f2, n3), isoGridSquare)) {
                n4 = -1;
            } else {
                fArray[n4++] = f3;
                fArray[n4++] = f4;
                fArray[n4++] = isoGridSquare.z;
            }
            f = f3;
            f2 = f4;
            n3 = isoGridSquare.z;
        }
        if (n4 < 0) {
            this.status = 10;
        } else {
            this.routeLength = n4;
        }
        this.clearSearch();
    }

    private void clearSearch() {
        if (this.workspace != null) {
            this.workspace.clearSearch();
        }
        this.searching = false;
    }
}

