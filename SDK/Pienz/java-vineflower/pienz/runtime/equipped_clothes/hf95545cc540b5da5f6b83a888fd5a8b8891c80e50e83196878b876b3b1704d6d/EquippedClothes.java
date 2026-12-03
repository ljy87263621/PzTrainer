package pienz.runtime.equipped_clothes.hf95545cc540b5da5f6b83a888fd5a8b8891c80e50e83196878b876b3b1704d6d;

import zombie.GameWindow;
import zombie.MainThread;
import zombie.characterTextures.BloodBodyPartType;
import zombie.characters.IsoPlayer;
import zombie.characters.WornItems.WornItems;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.visual.ItemVisual;
import zombie.inventory.types.Clothing;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.SyncVisualsPacket;

public final class EquippedClothes {
   public static final int ABI = 1;
   private static final int SUCCESS = 1;
   private static final int HAS_STATE = 2;
   private static final int PENDING = 4;
   private static final Runnable UPDATE = EquippedClothes::updateOnMainThread;
   private static IsoPlayer requestedPlayer;
   private static IsoPlayer player;
   private static UdpConnection connection;
   private static SyncVisualsPacket packet;
   private static int status = 1;
   private static boolean requestedEnabled;
   private static boolean queued;
   private static boolean pendingPublication;

   private EquippedClothes() {
   }

   public static synchronized int request(IsoPlayer var0, boolean var1) {
      if (requestedPlayer != var0 || requestedEnabled != var1) {
         status = 1;
      }

      requestedPlayer = var0;
      requestedEnabled = var1;
      if (!var1 && var0 == null && !queued && !hasRetainedState()) {
         status = 1;
         return status;
      }

      if (!queued) {
         if (!MainThread.isRunning()) {
            abandon();
            status = var1 ? 0 : 1;
            return status;
         }

         queued = true;

         try {
            MainThread.queueInvokeOnMainThread(UPDATE);
         } catch (RuntimeException | LinkageError var3) {
            queued = false;
            abandon();
            status = var1 ? 0 : 1;
         }
      }

      return status | (hasRetainedState() ? 2 : 0) | (queued ? 4 : 0);
   }

   private static synchronized void updateOnMainThread() {
      try {
         status = update(requestedPlayer, requestedEnabled) ? 1 : 0;
      } catch (RuntimeException | LinkageError var4) {
         status = 0;
      } finally {
         queued = false;
      }
   }

   private static boolean update(IsoPlayer var0, boolean var1) {
      if (var1 && var0 != null) {
         if (!connected(var0)) {
            releaseSession();
            return true;
         }

         UdpConnection var2 = GameClient.connection;
         if (player != var0 || connection != var2) {
            releaseSession();
            player = var0;
            connection = var2;
         }

         boolean var3 = true;
         boolean var4 = false;
         WornItems var5 = player.getWornItems();

         for (int var6 = 0; var6 < var5.size(); var6++) {
            if (var5.getItemByIndex(var6) instanceof Clothing var8) {
               try {
                  if (needsRestore(var8)) {
                     var4 = true;
                     pendingPublication = true;
                     restore(var8);
                  }
               } catch (RuntimeException | LinkageError var10) {
                  var3 = false;
               }
            }
         }

         if (var4) {
            player.resetModelNextFrame();
         }

         return pendingPublication && !publish() ? false : var3;
      } else {
         releaseSession();
         return true;
      }
   }

   private static boolean needsRestore(Clothing var0) {
      if (var0.getCondition() == var0.getConditionMax() && var0.getDirtiness() == 0.0F && var0.getBloodLevel() == 0.0F && var0.getPatchesNumber() == 0) {
         ItemVisual var1 = var0.getVisual();
         if (var1 == null) {
            return false;
         }

         for (int var2 = 0; var2 < BloodBodyPartType.MAX.index(); var2++) {
            BloodBodyPartType var3 = BloodBodyPartType.FromIndex(var2);
            if (var1.getBasicPatch(var3) != 0.0F
               || var1.getDenimPatch(var3) != 0.0F
               || var1.getLeatherPatch(var3) != 0.0F
               || var1.getHole(var3) != 0.0F
               || var1.getDirt(var3) != 0.0F
               || var1.getBlood(var3) != 0.0F) {
               return true;
            }
         }

         return false;
      } else {
         return true;
      }
   }

   private static void restore(Clothing var0) {
      var0.setConditionNoSound(var0.getConditionMax());
      var0.setDirtiness(0.0F);
      var0.setBloodLevel(0.0F);
      var0.removeAllPatches();
      ItemVisual var1 = var0.getVisual();
      if (var1 != null) {
         for (int var2 = 0; var2 < BloodBodyPartType.MAX.index(); var2++) {
            var1.removePatch(var2);
            var1.removeHole(var2);
         }

         var1.removeBlood();
         var1.removeDirt();
      }
   }

   private static boolean publish() {
      if (connected(player) && GameClient.connection == connection) {
         if (packet == null) {
            packet = new SyncVisualsPacket();
         }

         packet.set(player);
         PacketType var0 = PacketType.SyncVisuals;
         boolean var1 = false;

         try {
            ByteBufferWriter var2 = connection.startPacket();
            var1 = true;
            var0.doPacket(var2);
            packet.write(var2);
            if (connection.isLimitExceeded(var0)) {
               connection.cancelPacket();
               return false;
            } else {
               connection.endPacket(var0.packetPriority, var0.packetReliability, var0.orderingChannel);
               pendingPublication = false;
               return true;
            }
         } catch (RuntimeException | LinkageError var3) {
            if (var1) {
               connection.cancelPacket();
            }

            return false;
         }
      } else {
         return false;
      }
   }

   private static boolean connected(IsoPlayer var0) {
      return !GameWindow.serverDisconnected
         && var0 != null
         && var0 == IsoPlayer.getInstance()
         && GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && GameClient.connection != null;
   }

   private static boolean hasRetainedState() {
      return requestedEnabled || requestedPlayer != null || player != null || connection != null || packet != null || pendingPublication;
   }

   private static void releaseSession() {
      player = null;
      connection = null;
      packet = null;
      pendingPublication = false;
   }

   private static void abandon() {
      requestedPlayer = null;
      requestedEnabled = false;
      releaseSession();
   }
}
