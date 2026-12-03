package pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159;

import java.util.concurrent.FutureTask;
import zombie.MainThread;
import zombie.ai.State;
import zombie.ai.State.Stage;
import zombie.ai.states.ClimbThroughWindowState;
import zombie.ai.states.IdleState;
import zombie.ai.states.player.PlayerMovementState;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkState;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.PacketSetting;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.actions.StatePacket;
import zombie.network.packets.character.PlayerPacket;
import zombie.network.packets.character.PlayerPacketReliable;
import zombie.network.packets.service.TimeSyncPacket;

public final class TileTeleport extends StatePacket implements Runnable {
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
   private int lastRouteLength;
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

   public TileTeleport(IsoPlayer var1, int var2, int var3, int var4, int var5) {
      this.player = var1;
      this.playerIndex = var1 == null ? -1 : var1.getIndex();
      this.onlineId = var1 == null ? -1 : var1.getOnlineID();
      this.connection = GameClient.connection;
      this.cell = IsoWorld.instance == null ? null : IsoWorld.instance.currentCell;
      this.tileX = var2;
      this.tileY = var3;
      this.floor = var4;
      this.speed = Math.clamp(var5, 8, 19);
      this.stepNs = (1000000000L + this.speed - 1L) / this.speed;
   }

   public String diagnostics() {
      return "target=" + tileX + "," + tileY + "," + floor + "; node=" + node + "/" + lastRouteLength
         + "; phase=" + phase + "; awaitingFeedback=" + awaitingReply + "; restored=" + settled;
   }

   public int progress() { return status == REACHED ? 1000 : lastRouteLength <= 0 ? 0 : Math.clamp(node * 1000 / lastRouteLength, 0, 1000); }

   public int poll(boolean var1) throws Exception {
      if (var1) {
         this.cancelled = true;
      }

      if (this.task != null && this.task.isDone()) {
         try {
            this.task.get();
         } finally {
            this.task = null;
            this.submitted = false;
         }
      }

      if (this.settled && this.task == null) {
         return this.status | 256;
      }

      if (this.task == null) {
         this.task = new FutureTask<>(this, null);
      }

      if (!this.submitted) {
         try {
            MainThread.queueInvokeOnMainThread(this.task);
            this.submitted = true;
         } catch (Throwable var5) {
            this.cancelled = true;
            throw var5;
         }
      }

      return this.status;
   }

   @Override
   public void run() {
      if (!this.settled) {
         try {
            if (this.status < 5) {
               if (this.cancelled) {
                  this.status = 6;
               } else {
                  this.update(System.nanoTime());
               }
            }
         } catch (Throwable var3) {
            this.status = 15;
         }

         if (this.status >= 5) {
            try {
               this.cleanup(System.nanoTime());
            } catch (Throwable var2) {
               this.status = 15;
            }
         }
      }
   }

   private boolean available() {
      return this.player != null
         && this.connection != null
         && this.cell != null
         && GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && GameClient.connection == this.connection
         && IsoWorld.instance != null
         && IsoWorld.instance.currentCell == this.cell
         && this.playerIndex >= 0
         && this.playerIndex < 4
         && IsoPlayer.getPlayer(this.playerIndex) == this.player
         && this.player.isLocalPlayer()
         && this.player.getIndex() == this.playerIndex
         && this.player.getOnlineID() == this.onlineId;
   }

   private boolean busy() {
      return this.player.isDead()
         || this.player.getVehicle() != null
         || this.player.isAsleep()
         || this.player.isFalling()
         || this.player.isClimbing()
         || this.player.isClimbingRope()
         || this.player.isKnockedDown()
         || this.player.isSitOnGround()
         || this.player.getSitOnFurnitureObject() != null
         || !this.player.getCharacterActions().isEmpty()
         || this.player.hasPath()
         || this.player.isAutoWalk()
         || this.player.isPerformingAttackAnimation()
         || this.player.isPlayerMoving()
         || this.player.isVehicleCollision();
   }

   private boolean statePending() {
      NetworkState var1 = this.player.getNetworkCharacterAI().getState();
      return var1.getEnterState() != null || var1.getExitState() != null;
   }

   private boolean unchanged() {
      return finite(this.player.getX(), this.player.getY())
         && Float.isFinite(this.player.getZ())
         && Math.abs(this.player.getX() - this.expectedX) <= 0.05F
         && Math.abs(this.player.getY() - this.expectedY) <= 0.05F
         && Math.abs(this.player.getZ() - this.expectedZ) <= 0.01F
         && this.player.getCurrentSquare() == this.currentSquare;
   }

   private void update(long var1) {
      if (this.available() && this.onlineId != -1) {
         if (var1 - this.started > (this.status == 4 ? 60000000000L : 5000000000L)) {
            this.status = 13;
         } else {
            if (this.status == 1) {
               this.originalState = this.player.getCurrentState();
               if (this.busy()
                  || this.player.getIgnoreMovement()
                  || this.originalState != IdleState.instance() && this.originalState != PlayerMovementState.instance()) {
                  this.status = 9;
                  return;
               }

               this.initialAim = this.player.pressedAim();
               this.expectedX = this.player.getX();
               this.expectedY = this.player.getY();
               this.expectedZ = this.player.getZ();
               this.currentSquare = this.player.getCurrentSquare();
               float var3 = this.tileX + 0.5F;
               float var4 = this.tileY + 0.5F;
               if (var3 != this.tileX + 0.5
                  || var4 != this.tileY + 0.5
                  || !supported(this.expectedX, this.expectedY, this.currentSquare)
                  || !supported(var3, var4, this.square(var3, var4, this.floor))
                  || !Float.isFinite(this.expectedZ)
                  || Math.abs(this.expectedZ - height(this.currentSquare, this.expectedX, this.expectedY)) > 0.01F) {
                  this.status = 7;
                  return;
               }

               if (this.heuristic(this.currentSquare) > this.speed * 60) {
                  this.status = 13;
                  return;
               }

               if (reusableWorkspace == null) {
                  reusableWorkspace = new RouteWorkspace<>(16384);
               }

               RouteWorkspace var5 = reusableWorkspace;
               if (!var5.acquire((this.speed * 60 + 66) * 3)) {
                  this.status = 9;
                  return;
               }

               this.workspace = var5;
               float[] var6 = this.workspace.route(0);
               int var7 = this.appendLine(0, this.expectedX, this.expectedY, var3, var4, this.currentSquare.z);
               if (var7 >= 0 && this.currentSquare.z != this.floor) {
                  var6[var7++] = var3;
                  var6[var7++] = var4;
                  var6[var7++] = this.floor;
               }

               this.status = 2;
               if (var7 >= 0) {
                  this.routeLength = var7;
                  this.lastRouteLength = var7;
               } else {
                  this.workspace.beginSearch();
                  this.searching = true;
                  this.offer(this.currentSquare, 0.0, -1);
               }
            }

            if (this.busy()) {
               this.status = 17;
            } else if (this.player.pressedMovement(true) || this.player.pressedCancelAction() || !this.initialAim && this.player.pressedAim()) {
               this.status = 16;
            } else if (!this.unchanged()) {
               this.status = 18;
            } else if (this.player.getCurrentState() != this.originalState) {
               this.status = 19;
            } else if (this.searching) {
               this.search(var1 + 2000000L);
            } else if (this.routeLength == 0) {
               this.status = 5;
            } else {
               if (this.initialAim) {
                  if (this.player.pressedAim()) {
                     return;
                  }

                  this.initialAim = false;
               }

               if (this.phase == 0) {
                  if (!this.statePending()) {
                     this.originalIgnoreMovement = this.player.getIgnoreMovement();
                     this.originalCollidable = this.player.isCollidable();
                     this.localOwned = true;
                     this.player.setIgnoreMovement(true);
                     this.player.setCollidable(false);
                     this.clockReply = TileFeedback.install(this.connection);
                     if (this.clockReply == null) {
                        this.status = 22;
                     } else if (!this.requestFeedback((byte)0)) {
                        this.status = 14;
                     } else {
                        this.status = 3;
                        this.phase = 1;
                     }
                  }
               } else if (!this.player.getIgnoreMovement() || this.player.isCollidable()) {
                  this.status = 20;
               } else if (this.statePending()) {
                  this.status = 21;
               } else if (!this.clockReply.attached(this.connection)) {
                  this.status = 22;
               } else if (this.awaitingReply && !this.feedback()) {
                  if (var1 - this.requestTime > 500000000L) {
                     this.status = 23;
                  }
               } else if (this.phase == 1) {
                  this.characterId.set(this.player);
                  this.state.set(ClimbThroughWindowState.instance());
                  this.isSubState = false;
                  this.params.delegate.put(ClimbThroughWindowState.SCRATCHED.getName(), false);
                  this.params.delegate.put(ClimbThroughWindowState.OUTCOME.getName(), "success");
                  this.stateOwned = true;
                  if (this.sendState(Stage.Enter) && this.requestFeedback(ORDERED.ordering())) {
                     this.phase = 2;
                  } else {
                     this.status = 14;
                  }
               } else {
                  if (this.phase == 2) {
                     this.phase = 3;
                     this.status = 4;
                     this.lastStep = var1;
                  }

                  if (this.node == this.routeLength) {
                     this.status = 5;
                  } else if (var1 - this.lastStep > 500000000L) {
                     this.status = 24;
                  } else if (var1 - this.lastStep >= this.stepNs) {
                     float[] var9 = this.workspace.route(0);
                     float var10 = var9[this.node];
                     float var11 = var9[this.node + 1];
                     int var12 = (int)var9[this.node + 2];
                     IsoGridSquare var15 = this.square(var10, var11, var12);
                     if (var12 == this.currentSquare.z
                        ? !this.segment(this.expectedX, this.expectedY, var10, var11, var12)
                        : var10 != this.expectedX || var11 != this.expectedY || !floorTransition(var10, var11, this.currentSquare, var15)) {
                        this.status = 11;
                     } else if (this.cancelled) {
                        this.status = 6;
                     } else if (System.nanoTime() - this.lastStep > 500000000L) {
                        this.status = 24;
                     } else {
                        float var8 = height(var15, var10, var11);
                        this.player.setForceX(var10);
                        this.player.setForceY(var11);
                        this.player.setZ(var8);
                        this.player.setLast(this.currentSquare);
                        this.player.setCurrent(var15);
                        this.player.setMovingSquare(var15);
                        this.player.setSquare(var15);
                        this.expectedX = var10;
                        this.expectedY = var11;
                        this.expectedZ = var8;
                        this.currentSquare = var15;
                        if (this.sendPosition() && this.requestFeedback(ORDERED.ordering())) {
                           this.lastStep = System.nanoTime();
                           this.node += 3;
                        } else {
                           this.status = 14;
                        }
                     }
                  }
               }
            }
         }
      } else {
         this.status = 8;
      }
   }

   private boolean sendState(Stage var1) {
      this.stage = var1;
      this.set(this.player.getX(), this.player.getY(), this.player.getZ());
      return this.send(this, PacketType.State, ORDERED.ordering());
   }

   private boolean sendPosition() {
      this.player.getNetworkCharacterAI().needToUpdate();
      PlayerPacket var1 = this.player.getNetworkCharacterAI().getPlayerPacket();
      return var1.set(this.player) == PacketType.PlayerUpdateReliable
         && var1.prediction.type == 0
         && var1.prediction.x == this.expectedX
         && var1.prediction.y == this.expectedY
         && var1.prediction.z == (int)Math.floor(this.expectedZ)
         && this.send(var1, PacketType.PlayerUpdateReliable, ORDERED.ordering());
   }

   private boolean requestFeedback(byte var1) {
      if (!this.clockReply.attached(this.connection)) {
         return false;
      }

      this.clockPacket.setData(NO_ARGS);
      this.requestTime = this.clockReply.await(this.clockPacket);
      this.awaitingReply = true;
      return this.send(this.clockPacket, PacketType.TimeSync, var1);
   }

   private boolean feedback() {
      if (!this.clockReply.received()) {
         return false;
      }

      this.awaitingReply = false;
      return true;
   }

   private boolean send(INetworkPacket var1, PacketType var2, byte var3) {
      boolean var4 = false;

      try {
         if (this.connection.isLimitExceeded(var2)) {
            return false;
         }

         ByteBufferWriter var5 = this.connection.startPacket();
         var4 = true;
         var2.doPacket(var5);
         var1.write(var5);
         this.connection.endPacket(ORDERED.priority(), ORDERED.reliability(), var3);
         var4 = false;
         return true;
      } catch (Throwable var10) {
         return false;
      } finally {
         if (var4) {
            this.connection.cancelPacket();
         }
      }
   }

   private void cleanup(long var1) {
      if (this.stateOwned && this.available()) {
         if (this.cleanupPhase == 0) {
            if (var1 - this.cleanupAttempt < 2000000000L) {
               return;
            }

            this.cleanupAttempt = var1;
            if (this.requestFeedback(ORDERED.ordering())) {
               this.cleanupPhase = 1;
            }

            return;
         }

         if (this.awaitingReply && !this.feedback()) {
            if (var1 - this.requestTime > 2000000000L) {
               this.cleanupPhase = 0;
            }

            return;
         }

         if (this.cleanupPhase == 1) {
            if (!this.requestFeedback(ORDERED.ordering())) {
               this.cleanupPhase = 0;
            } else {
               this.cleanupPhase = 2;
            }

            return;
         }

         if (this.cleanupPhase == 2) {
            if (this.player.getCurrentState() == ClimbThroughWindowState.instance()) {
               this.stateOwned = false;
            } else if (this.sendState(Stage.Exit) && this.requestFeedback(ORDERED.ordering())) {
               this.cleanupPhase = 3;
            } else {
               this.cleanupPhase = 0;
            }

            if (this.stateOwned) {
               return;
            }
         }

         this.stateOwned = false;
      }

      if (this.localOwned) {
         State var3 = this.player.getCurrentState();
         if (var3 == this.originalState || var3 == IdleState.instance() || var3 == PlayerMovementState.instance()) {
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

   private static boolean finite(float var0, float var1) {
      return Float.isFinite(var0) && Float.isFinite(var1) && var0 >= -2.1474836E9F && var0 < 2.1474836E9F && var1 >= -2.1474836E9F && var1 < 2.1474836E9F;
   }

   private IsoGridSquare square(float var1, float var2, int var3) {
      return finite(var1, var2) && var3 >= -32 && var3 <= 31 ? this.cell.getGridSquare((int)Math.floor(var1), (int)Math.floor(var2), var3) : null;
   }

   private static float height(IsoGridSquare var0, float var1, float var2) {
      return var0.getApparentZ(var1 - var0.x, var2 - var0.y);
   }

   private static boolean supported(float var0, float var1, IsoGridSquare var2) {
      if (finite(var0, var1)
         && var2 != null
         && var2.x == (int)Math.floor(var0)
         && var2.y == (int)Math.floor(var1)
         && var2.z >= -32
         && var2.z <= 31
         && var2.TreatAsSolidFloor()
         && (!var2.hasSlopedSurface() || var2.HasStairs())) {
         float var3 = height(var2, var0, var1);
         return Float.isFinite(var3) && var3 >= var2.z && var3 < var2.z + 1 && var3 <= 31.0F;
      } else {
         return false;
      }
   }

   private boolean center(IsoGridSquare var1) {
      return var1 != null && supported(var1.x + 0.5F, var1.y + 0.5F, var1);
   }

   private static boolean floorTransition(float var0, float var1, IsoGridSquare var2, IsoGridSquare var3) {
      return supported(var0, var1, var2) && supported(var0, var1, var3);
   }

   private boolean segment(float var1, float var2, float var3, float var4, int var5) {
      return !(Math.hypot((double)var3 - var1, (double)var4 - var2) > 1.0)
            && supported(var1, var2, this.square(var1, var2, var5))
            && supported(var3, var4, this.square(var3, var4, var5))
         ? Math.floor(var1) == Math.floor(var3)
            || Math.floor(var2) == Math.floor(var4)
            || this.center(this.square(var1, var4, var5)) && this.center(this.square(var3, var2, var5))
         : false;
   }

   private int appendLine(int var1, float var2, float var3, float var4, float var5, int var6) {
      float[] var7 = this.workspace.route(0);

      while (var2 != var4 || var3 != var5) {
         float var8 = var4;
         float var9 = var5;
         double var10 = Math.hypot((double)var4 - var2, (double)var5 - var3);
         if (var10 > 1.0) {
            var8 = (float)(var2 + (var4 - var2) / var10);

            for (var9 = (float)(var3 + (var5 - var3) / var10); Math.hypot((double)var8 - var2, (double)var9 - var3) > 1.0; var9 = Math.nextAfter(var9, var3)) {
               var8 = Math.nextAfter(var8, var2);
            }
         }

         if (var8 == var2 && var9 == var3 || var1 + 3 > var7.length || !this.segment(var2, var3, var8, var9, var6)) {
            return -1;
         }

         var7[var1++] = var8;
         var7[var1++] = var9;
         var7[var1++] = var6;
         var2 = var8;
         var3 = var9;
      }

      return var1;
   }

   private double heuristic(IsoGridSquare var1) {
      return Math.hypot((double)this.tileX - var1.x, (double)this.tileY - var1.y);
   }

   private void offer(IsoGridSquare var1, double var2, int var4) {
      double var5 = var2 + this.heuristic(var1);
      if (!(var5 > this.speed * 60)) {
         this.workspace.offer(var1, var2, var5, var4);
      }
   }

   private void search(long var1) {
      while (!this.workspace.isEmpty() && System.nanoTime() < var1) {
         int var3 = this.workspace.removeFirst();
         IsoGridSquare var4 = this.workspace.node(var3);
         if (var4.x == this.tileX && var4.y == this.tileY && var4.z == this.floor) {
            this.finishRoute(var3);
            return;
         }

         for (int var5 = -1; var5 <= 1; var5++) {
            for (int var6 = -1; var6 <= 1; var6++) {
               if (var6 != 0 || var5 != 0) {
                  IsoGridSquare var7 = this.cell.getGridSquare(var4.x + var6, var4.y + var5, var4.z);
                  if (this.center(var7)
                     && (
                        var6 == 0
                           || var5 == 0
                           || this.center(this.cell.getGridSquare(var4.x + var6, var4.y, var4.z))
                              && this.center(this.cell.getGridSquare(var4.x, var4.y + var5, var4.z))
                     )) {
                     this.offer(var7, this.workspace.cost(var3) + (var6 != 0 && var5 != 0 ? Math.sqrt(2.0) : 1.0), var3);
                  }
               }
            }
         }

         if (var4.z != this.floor) {
            IsoGridSquare var8 = this.cell.getGridSquare(var4.x, var4.y, this.floor);
            if (floorTransition(var4.x + 0.5F, var4.y + 0.5F, var4, var8)) {
               this.offer(var8, this.workspace.cost(var3), var3);
            }
         }
      }

      if (this.workspace.isEmpty()) {
         this.status = 10;
      }
   }

   private void finishRoute(int var1) {
      int[] var2 = this.workspace.chain();
      int var3 = 0;

      while (var1 >= 0) {
         var2[var3++] = var1;
         var1 = this.workspace.parent(var1);
      }

      float var4 = this.expectedX;
      float var5 = this.expectedY;
      int var6 = this.currentSquare.z;
      int var7 = 0;
      float[] var8 = this.workspace.route(0);

      for (int var9 = var3 - 1; var9 >= 0 && var7 >= 0; var9--) {
         IsoGridSquare var10 = this.workspace.node(var2[var9]);
         float var11 = var10.x + 0.5F;
         float var12 = var10.y + 0.5F;
         if (var10.z == var6) {
            var7 = this.appendLine(var7, var4, var5, var11, var12, var6);
         } else if (var11 == var4 && var12 == var5 && var7 + 3 <= var8.length && floorTransition(var4, var5, this.square(var4, var5, var6), var10)) {
            var8[var7++] = var11;
            var8[var7++] = var12;
            var8[var7++] = var10.z;
         } else {
            var7 = -1;
         }

         var4 = var11;
         var5 = var12;
         var6 = var10.z;
      }

      if (var7 < 0) {
         this.status = 10;
      } else {
         this.routeLength = var7;
                  this.lastRouteLength = var7;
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
