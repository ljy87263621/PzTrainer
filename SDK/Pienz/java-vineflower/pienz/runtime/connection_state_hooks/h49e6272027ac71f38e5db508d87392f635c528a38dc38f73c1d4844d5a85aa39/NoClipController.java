package pienz.runtime.connection_state_hooks.h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39;

import zombie.MainThread;
import zombie.ai.State.Stage;
import zombie.ai.states.ClimbThroughWindowState;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkPlayerAI;
import zombie.characters.NetworkState;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.network.GameClient;
import zombie.network.PacketSetting;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.actions.StatePacket;
import zombie.network.packets.character.PlayerPacketReliable;

public final class NoClipController extends StatePacket implements Runnable {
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
   private static boolean lastSuccess = true;
   private static long refreshAt;

   private NoClipController() {
   }

   public static synchronized int request(IsoPlayer var0, boolean var1, boolean var2) {
      requestedPlayer = var0;
      requestedSuspended = var2;
      enabled = var1;
      if (var1) {
         maskExtraInfo = true;
      }

      long var3 = System.nanoTime();
      boolean var5 = var1 && var0 != null && !var0.isNoClip();
      boolean var6 = !lastSuccess
         || var0 != observedPlayer
         || var1 != observedEnabled
         || var2 != observedSuspended
         || var5
         || var1 && var0 != null && !var2 && var3 >= refreshAt
         || !var1 && !var2 && (localOwned || stateOwned || maskExtraInfo);
      if (!pending && var6) {
         pending = true;

         try {
            MainThread.queueInvokeOnMainThread(UPDATE);
         } catch (RuntimeException | Error var8) {
            pending = false;
            lastSuccess = false;
         }
      }

      return status();
   }

   public static boolean suppressExtraInfo() {
      return maskExtraInfo;
   }

   public static synchronized void beforeStateFlush(NetworkState var0) {
      reassertAfterFlush = false;
      if (enabled && !requestedSuspended && valid(player, connection)) {
         NetworkPlayerAI var1 = player.getNetworkCharacterAI();
         StatePacket var2 = var0.getExitState();
         reassertAfterFlush = var1 != null
            && var1.getState() == var0
            && (var0.getEnterState() != null || var2 != null && var2.getState() == ClimbThroughWindowState.instance());
      }
   }

   public static synchronized void afterStateFlush(NetworkState var0) {
      if (reassertAfterFlush) {
         reassertAfterFlush = false;
         NetworkPlayerAI var1 = player == null ? null : player.getNetworkCharacterAI();
         if (enabled && !requestedSuspended && var1 != null && var1.getState() == var0 && valid(player, connection)) {
            stateOwned = true;
            lastSuccess = UPDATE.send(Stage.Enter);
            refreshAt = lastSuccess ? System.nanoTime() + 3000000000L : 0L;
         }
      }
   }

   public static synchronized void reconcileReceived(IsoPlayer var0) {
      if (enabled && valid(var0, GameClient.connection)) {
         if (originalPlayer != var0 && (player == null || player == var0)) {
            originalPlayer = var0;
            originalNoClip = var0.isNoClip();
         }

         maskExtraInfo = true;
         var0.setNoClip(true, true);
         if (player == null || player == var0) {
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
      return (lastSuccess ? 1 : 0) | (!maskExtraInfo && player == null && !localOwned && !stateOwned ? 0 : 2) | (pending ? 4 : 0);
   }

   @Override
   public void run() {
      synchronized (NoClipController.class) {
         try {
            lastSuccess = this.reconcile(System.nanoTime());
            if (lastSuccess) {
               observedPlayer = requestedPlayer;
               observedEnabled = enabled;
               observedSuspended = requestedSuspended;
            }
         } catch (RuntimeException | Error var8) {
            lastSuccess = false;
         } finally {
            pending = false;
         }
      }
   }

   private boolean reconcile(long var1) {
      UdpConnection var3 = GameClient.connection;
      if (player != null && (player != requestedPlayer || connection != var3 || !valid(player, connection)) && !this.release(requestedSuspended)) {
         return false;
      }

      if (!enabled) {
         if (requestedSuspended && stateOwned) {
            if (localOwned) {
               player.setNoClip(originalNoClip, true);
               localOwned = false;
            }

            return true;
         } else {
            if (!this.release(requestedSuspended)) {
               return false;
            }

            maskExtraInfo = false;
            return true;
         }
      } else {
         maskExtraInfo = true;
         if (!valid(requestedPlayer, var3)) {
            return true;
         }

         if (player == null) {
            player = requestedPlayer;
            connection = var3;
            if (originalPlayer != player) {
               originalPlayer = player;
               originalNoClip = player.isNoClip();
            }
         }

         if (!requestedSuspended && (!stateOwned || observedSuspended || var1 >= refreshAt)) {
            stateOwned = true;
            if (!this.send(Stage.Enter)) {
               return false;
            }

            refreshAt = var1 + 3000000000L;
         }

         if (!localOwned || !player.isNoClip()) {
            player.setNoClip(true, true);
         }

         localOwned = !originalNoClip;
         return true;
      }
   }

   private boolean release(boolean var1) {
      if (localOwned) {
         player.setNoClip(originalNoClip, true);
         localOwned = false;
      }

      if (stateOwned) {
         if (valid(player, connection) && (var1 || !this.send(Stage.Exit))) {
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

   private boolean send(Stage var1) {
      this.set(player.getX(), player.getY(), player.getZ());
      this.characterId.set(player);
      this.state.set(ClimbThroughWindowState.instance());
      this.isSubState = false;
      this.params.wipe();
      this.params.delegate.put(ClimbThroughWindowState.SCRATCHED.getName(), false);
      this.params.delegate.put(ClimbThroughWindowState.OUTCOME.getName(), "success");
      this.events.clear();
      this.stage = var1;
      this.timestamp = System.nanoTime();
      boolean var2 = false;

      try {
         if (connection.isLimitExceeded(PacketType.State)) {
            return false;
         }

         ByteBufferWriter var3 = connection.startPacket();
         var2 = true;
         PacketType.State.doPacket(var3);
         this.write(var3);
         connection.endPacket(DELIVERY.priority(), DELIVERY.reliability(), DELIVERY.ordering());
         var2 = false;
         return true;
      } catch (RuntimeException | Error var8) {
         return false;
      } finally {
         if (var2) {
            connection.cancelPacket();
         }
      }
   }

   private static boolean valid(IsoPlayer var0, UdpConnection var1) {
      int var2 = var0 == null ? -1 : var0.getIndex();
      return var0 != null
         && var1 != null
         && GameClient.client
         && GameClient.connection == var1
         && GameClient.instance != null
         && GameClient.instance.connected
         && var2 >= 0
         && var2 < 4
         && IsoPlayer.getPlayer(var2) == var0
         && var0.isLocalPlayer()
         && var0.getOnlineID() != -1;
   }
}
