package pienz.runtime.zombie_useless.he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c;

import java.util.Arrays;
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
import zombie.network.PacketTypes.PacketType;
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
   private static final Object GATE = new Object();
   private static int status = 1;
   private static long generation;
   private static boolean retained;
   private static boolean followup;
   private static int requestedKillRange = 30;
   private static boolean requestedUseless;
   private static boolean requestedInstantKill;
   private static boolean queued;

   private ZombieUseless() {
   }

   public static int request(boolean var0, boolean var1, int var2) {
      int var3 = Math.clamp(var2, 1, 30);
      boolean var4 = false;
      synchronized (GATE) {
         if (requestedUseless != var0 || requestedInstantKill != var1 || requestedKillRange != var3) {
            generation++;
            status = 1;
         }

         requestedUseless = var0;
         requestedInstantKill = var1;
         requestedKillRange = var3;
         if (!var0 && !var1 && !queued && !retained && !followup) {
            status = 1;
            return 1;
         }

         if (!queued && MainThread.isRunning()) {
            queued = true;
            var4 = true;
         }
      }

      if (var4) {
         try {
            MainThread.queueInvokeOnMainThread(UPDATE);
         } catch (RuntimeException | LinkageError var10) {
            synchronized (GATE) {
               queued = false;
               status = retained ? 2 : 0;
            }
         }
      }

      synchronized (GATE) {
         return status | (!retained && !requestedUseless && !requestedInstantKill && !queued && !followup ? 0 : 2) | (!queued && !followup ? 0 : 4);
      }
   }

   private static void updateOnMainThread() {
      boolean var0;
      boolean var1;
      int var2;
      long var3;
      synchronized (GATE) {
         var0 = requestedUseless;
         var1 = requestedInstantKill;
         var2 = requestedKillRange;
         var3 = generation;
      }

      boolean var24 = false;

      try {
         var24 = update(var0, var1, var2);
      } catch (RuntimeException | LinkageError var20) {
      } finally {
         boolean var11 = hasRetainedState();
         synchronized (GATE) {
            retained = var11;
            followup = var3 != generation;
            status = (!followup && !var24 ? 0 : 1) | (var11 ? 2 : 0);
            queued = false;
         }
      }
   }

   private static boolean update(boolean var0, boolean var1, int var2) {
      UdpConnection var3 = GameClient.connection;
      if (!GameWindow.serverDisconnected && GameClient.client && GameClient.instance != null && GameClient.instance.connected && var3 != null) {
         if (connection != var3) {
            restoreAll(false);
            connection = var3;
         }

         if (!var0 && !var1) {
            return restoreAll(true);
         }

         IsoWorld var20 = IsoWorld.instance;
         IsoCell var5 = var20 == null ? null : var20.currentCell;
         if (var5 == null) {
            return false;
         }

         int var6 = 0;
         boolean var7 = true;
         float var8 = 0.0F;
         float var9 = 0.0F;
         float var10 = 0.0F;
         boolean var11 = var2 >= 30;
         boolean var12 = true;
         if (var1 && !var11) {
            IsoPlayer var13 = IsoPlayer.getInstance();
            var12 = var13 != null && Float.isFinite(var13.getX()) && Float.isFinite(var13.getY());
            if (var12) {
               var8 = var13.getX();
               var9 = var13.getY();
               var10 = (float)var2 * var2;
            } else {
               var7 = false;
            }
         }

         states.clearFromAll((byte)2);

         try {
            snapshot = var5.getZombieList().toArray(snapshot);

            while (var6 < snapshot.length && snapshot[var6] != null) {
               var6++;
            }

            for (int var23 = 0; var23 < var6; var23++) {
               IsoZombie var14 = snapshot[var23];
               if (owned(var14)) {
                  if (var0) {
                     states.add(var14, (byte)2);
                     if (!var14.isUseless()) {
                        var14.setUseless(true);
                        states.add(var14, (byte)5);
                     }
                  }

                  if (var1 && var14.getHealth() > 0.0F && (var11 || var12 && withinRange(var14, var8, var9, var10))) {
                     var14.setHealth(-1.0F);
                     states.add(var14, (byte)4);
                  }
               }
            }

            if (var0) {
               var7 = restoreInactive() && var7;
            } else {
               var7 = restoreOverrides() && var7;
            }

            var7 = sendReliable() && var7;
         } catch (RuntimeException | LinkageError var18) {
            var7 = false;
         } finally {
            Arrays.fill(snapshot, 0, var6, null);
            states.clearFromAll((byte)2);
         }

         return var7;
      } else {
         boolean var4 = restoreAll(false);
         connection = null;
         return var4;
      }
   }

   private static boolean withinRange(IsoZombie var0, float var1, float var2, float var3) {
      float var4 = var0.getX() - var1;
      float var5 = var0.getY() - var2;
      return Float.isFinite(var4) && Float.isFinite(var5) && var4 * var4 + var5 * var5 <= var3;
   }

   private static boolean restoreInactive() {
      boolean var0 = true;

      for (int var1 = 0; var1 < states.capacity(); var1++) {
         IsoZombie var2 = states.keyAt(var1);
         if (var2 != null && states.hasAt(var1, (byte)1) && !states.hasAt(var1, (byte)2)) {
            try {
               if (owned(var2)) {
                  var2.setUseless(false);
                  states.add(var2, (byte)4);
               } else {
                  states.clearAt(var1, (byte)4);
               }

               states.clearAt(var1, (byte)1);
            } catch (RuntimeException | LinkageError var4) {
               var0 = false;
            }
         }
      }

      return var0;
   }

   private static boolean restoreOverrides() {
      boolean var0 = true;

      for (int var1 = 0; var1 < states.capacity(); var1++) {
         IsoZombie var2 = states.keyAt(var1);
         if (var2 != null && states.hasAt(var1, (byte)1)) {
            try {
               if (owned(var2)) {
                  var2.setUseless(false);
                  states.add(var2, (byte)4);
               } else {
                  states.clearAt(var1, (byte)4);
               }

               states.clearAt(var1, (byte)1);
            } catch (RuntimeException | LinkageError var4) {
               var0 = false;
            }
         }
      }

      return var0;
   }

   private static boolean restoreAll(boolean var0) {
      boolean var1 = restoreOverrides();
      if (var0 && connection != null) {
         var1 = sendReliable() && var1;
      } else {
         states.clearFromAll((byte)4);
      }

      return var1 && !states.hasAny((byte)5);
   }

   private static boolean sendReliable() {
      int var0 = 0;

      try {
         for (int var1 = 0; var1 < states.capacity(); var1++) {
            IsoZombie var2 = states.keyAt(var1);
            if (var2 != null && states.hasAt(var1, (byte)4)) {
               if (!owned(var2)) {
                  states.clearAt(var1, (byte)4);
               } else {
                  batchSlots[var0] = var1;
                  batch[var0++] = var2;
                  if (var0 == batch.length) {
                     if (!flushReliable(var0)) {
                        return false;
                     }

                     var0 = 0;
                  }
               }
            }
         }

         return var0 == 0 || flushReliable(var0);
      } finally {
         Arrays.fill(batch, 0, var0, null);
      }
   }

   private static boolean flushReliable(int var0) {
      if (!sendBatch(var0)) {
         return false;
      }

      for (int var1 = 0; var1 < var0; var1++) {
         states.clearAt(batchSlots[var1], (byte)4);
         batch[var1] = null;
      }

      return true;
   }

   private static boolean sendBatch(int var0) {
      if (!GameWindow.serverDisconnected
         && GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && connection != null
         && connection == GameClient.connection) {
         PacketType var1 = PacketType.ZombieSimulationReliable;
         ZombieSimulationPacket var2 = (ZombieSimulationPacket)connection.getPacket(var1);
         if (var2 == null) {
            return false;
         }

         var2.sendQueue.clear();

         for (int var3 = 0; var3 < var0; var3++) {
            IsoZombie var4 = batch[var3];
            NetworkZombieAI var5 = var4.getNetworkCharacterAI();
            var5.targetX = var4.realx = var4.getX();
            var5.targetY = var4.realy = var4.getY();
            var4.realz = var4.getZ();
            var5.targetZ = var4.getZi();
            var2.sendQueue.add(var4);
         }

         boolean var11 = false;

         try {
            ByteBufferWriter var12 = connection.startPacket();
            var11 = true;
            var1.doPacket(var12);
            var2.write(var12);
            if (connection.isLimitExceeded(var1)) {
               connection.cancelPacket();
               return false;
            } else {
               connection.endPacket(var1.packetPriority, var1.packetReliability, var1.orderingChannel);
               return true;
            }
         } catch (RuntimeException | LinkageError var9) {
            if (var11) {
               connection.cancelPacket();
            }

            return false;
         } finally {
            var2.sendQueue.clear();
         }
      } else {
         return false;
      }
   }

   private static boolean owned(IsoZombie var0) {
      return var0 != null && var0.onlineId != -1 && var0.isLocal();
   }

   private static boolean hasRetainedState() {
      return states.hasAny((byte)5);
   }
}
