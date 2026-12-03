package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.ArrayList;
import java.util.IdentityHashMap;
import java.util.Objects;
import java.util.AbstractMap.SimpleImmutableEntry;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoObject;
import zombie.iso.IsoWorld;
import zombie.iso.sprite.IsoSpriteInstance;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.BuildActionPacket;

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
   private static ArrayList<IdentityHashMap<IsoObject, SimpleImmutableEntry<String, Integer>>> original;
   private static byte id;
   private static int lastActionId;
   private static boolean serverCompleted;
   private static boolean worldObserved;
   private static int status = 0;
   private static int progress;
   private static long deadline;
   private static long observationDeadline;
   private static long nextPoll;
   private static int acceptedDuration = -1;
   private static FutureTask<Boolean> task;
   private static boolean cancelRequested;
   private static boolean stopping;

   private BuildActionBridge() {
   }

   private static boolean active() {
      return status >= 1 && status <= 4;
   }

   private static void release(int var0) {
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
      progress = var0 != 5 && var0 != 10 ? progress : 1000;
      status = var0;
   }

   private static void taskFinished() {
      if (task != null && task.isDone()) {
         try {
            task.get();
         } catch (InterruptedException var1) {
            Thread.currentThread().interrupt();
            if (active()) {
               release(7);
            }
         } catch (ExecutionException | RuntimeException var2) {
            if (active()) {
               release(7);
            }
         }

         task = null;
      }
   }

   private static boolean queue(FutureTask<Boolean> var0) {
      if (!MainThread.isRunning()) {
         return false;
      }

      task = var0;

      try {
         MainThread.queueInvokeOnMainThread(task);
         return true;
      } catch (RuntimeException var2) {
         task.cancel(false);
         task = null;
         return false;
      }
   }

   public static synchronized boolean submit(long var0, int var2, String var3, String var4, String var5, String[] var6, int var7, int var8, int var9, int var10) {
      taskFinished();
      if (!stopping
         && !active()
         && task == null
         && var6 != null
         && var6.length != 0
         && var6.length <= 16
         && var3 != null
         && var4 != null
         && var5 != null
         && var2 >= 1
         && var2 <= 10
         && var10 >= 0
         && var10 <= 3
         && var9 >= -32
         && var9 <= 31
         && Math.abs((long)var7) <= 16777216L
         && Math.abs((long)var8) <= 16777216L) {
         IsoPlayer var11 = IsoPlayer.getInstance();
         UdpConnection var12 = GameClient.connection;
         if (!SessionReadiness.ready(var11, var12)) {
            return false;
         }

         IsoWorld var13 = IsoWorld.instance;
         request = new BuildActionRequest(var0, var2, var3, var4, var5, (String[])var6.clone(), var7, var8, var9, var10, var11, var12, var13, var13.currentCell);
         progress = 0;
         lastActionId = 0;
         serverCompleted = false;
         worldObserved = false;
         cancelRequested = false;
         status = 1;
         if (queue(new FutureTask<>(BuildActionBridge::begin))) {
            return true;
         }

         release(7);
         return false;
      } else {
         return false;
      }
   }

   private static synchronized Boolean begin() {
      if (!stopping && !cancelRequested) {
         try {
            BuildActionRequest var0 = request;
            if (var0 == null) {
               release(11);
               return false;
            }

            if (!SessionReadiness.ready(var0.player(), var0.connection()) || var0.world() != IsoWorld.instance || var0.cell() != var0.world().currentCell) {
               release(11);
               return false;
            }

            if (CatalogEpoch.stamp() == var0.stamp() && (var0.kind() != 10 || GameClient.instance.serverMods.contains("BuildingCraft"))) {
               BuildPrepared var1 = var0.kind() == 10
                  ? BuildNative.prepare(var0)
                  : BuildPlacementRules.prepare(
                     var0.stamp(), var0.kind(), var0.label(), var0.sourceMod(), var0.sprites(), var0.x(), var0.y(), var0.z(), var0.north()
                  );
               if (var1 != null
                  && var1.player() == var0.player()
                  && var1.connection() == var0.connection()
                  && var0.world() == IsoWorld.instance
                  && var0.cell() == var0.world().currentCell) {
                  if (!ExactActionTracker.idle(var1.player())) {
                     release(12);
                     return false;
                  }

                  if (cancelRequested) {
                     release(9);
                     return false;
                  }

                  IsoGridSquare[] var2 = var1.footprint();
                  ArrayList var3 = new ArrayList(var2.length);

                  for (int var4 = 0; var4 < var2.length; var4++) {
                     IsoGridSquare var5 = var2[var4];
                     String var6 = var1.expectedSprites()[var4];
                     IdentityHashMap var7 = new IdentityHashMap();

                     for (int var8 = 0; var8 < var5.getObjects().size(); var8++) {
                        IsoObject var9 = (IsoObject)var5.getObjects().get(var8);
                        var7.put(var9, appearance(var9, var6));
                     }

                     for (int var14 = 0; var14 < var5.getSpecialObjects().size(); var14++) {
                        IsoObject var15 = (IsoObject)var5.getSpecialObjects().get(var14);
                        var7.put(var15, appearance(var15, var6));
                     }

                     var3.add(var7);
                  }

                  BuildActionPacket var11 = new BuildActionPacket();
                  var11.set(var1.player(), var0.x(), var0.y(), var0.z(), var0.north(), var1.sprite(), var1.item());
                  if (!var11.isConsistent(var1.connection())) {
                     release(11);
                     return false;
                  } else {
                     ActionManager.add(var11);
                     byte var12 = tracked.trackPacket(var11, var1.player());
                     if (var12 == 0) {
                        ExactActionTracker.discardPacket(var11);
                        release(7);
                        return false;
                     } else {
                        id = var12;
                        lastActionId = Byte.toUnsignedInt(id);
                        serverCompleted = false;
                        worldObserved = false;
                        packet = var11;
                        player = var1.player();
                        connection = var1.connection();
                        world = IsoWorld.instance;
                        cell = world.currentCell;
                        squares = var2;
                        original = var3;
                        expectedSprites = var1.expectedSprites();
                        if (!OutgoingPacket.send(connection, PacketType.BuildAction, var11, PacketType.BuildAction)) {
                           release(7);
                           return false;
                        } else {
                           long var13 = Math.clamp(Math.max(0, tracked.duration()) * 1000000L + 15000000000L, 15000000000L, 300000000000L);
                           deadline = System.nanoTime() + var13;
                           status = 2;
                           return true;
                        }
                     }
                  }
               } else {
                  release(13);
                  return false;
               }
            } else {
               release(11);
               return false;
            }
         } catch (RuntimeException | Error var10) {
            release(7);
            return false;
         }
      } else {
         release(9);
         return false;
      }
   }

   private static boolean connected() {
      return SessionReadiness.ready(player, connection)
         && world == IsoWorld.instance
         && cell == world.currentCell
         && request != null
         && CatalogEpoch.stamp() == request.stamp()
         && (request.kind() != 10 || GameClient.instance.serverMods.contains("BuildingCraft"));
   }

   private static int attachments(IsoObject var0, String var1) {
      if (!var1.isEmpty() && var0.getAttachedAnimSprite() != null) {
         int var2 = 0;

         for (IsoSpriteInstance var4 : var0.getAttachedAnimSprite()) {
            if (var4 != null && var4.parentSprite != null && var1.equals(var4.parentSprite.getName())) {
               var2++;
            }
         }

         return var2;
      } else {
         return 0;
      }
   }

   static SimpleImmutableEntry<String, Integer> appearance(IsoObject var0, String var1) {
      return new SimpleImmutableEntry<>(var0.getSpriteName(), attachments(var0, var1));
   }

   private static boolean changed(IsoObject var0, IdentityHashMap<IsoObject, SimpleImmutableEntry<String, Integer>> var1, String var2) {
      if (var0 == null) {
         return false;
      }

      SimpleImmutableEntry var3 = appearance(var0, var2);
      SimpleImmutableEntry var4 = (SimpleImmutableEntry)var1.get(var0);
      return (var2.isEmpty() ? var3.getKey() != null : var2.equals(var3.getKey())) && (var4 == null || !Objects.equals(var4.getKey(), var3.getKey()))
         || (Integer)var3.getValue() > (var4 == null ? 0 : (Integer)var4.getValue());
   }

   private static boolean appeared() {
      if (squares != null && expectedSprites != null && original != null && IsoWorld.instance != null) {
         for (int var0 = 0; var0 < squares.length; var0++) {
            IsoGridSquare var1 = squares[var0];
            if (var1 == null || IsoWorld.instance.currentCell.getGridSquare(var1.getX(), var1.getY(), var1.getZ()) != var1) {
               return false;
            }

            boolean var2 = false;

            for (int var3 = 0; var3 < var1.getObjects().size() && !var2; var3++) {
               IsoObject var4 = (IsoObject)var1.getObjects().get(var3);
               var2 = changed(var4, original.get(var0), expectedSprites[var0]);
            }

            for (int var5 = 0; var5 < var1.getSpecialObjects().size() && !var2; var5++) {
               IsoObject var6 = (IsoObject)var1.getSpecialObjects().get(var5);
               var2 = changed(var6, original.get(var0), expectedSprites[var0]);
            }

            if (!var2) {
               return false;
            }
         }

         return true;
      } else {
         return false;
      }
   }

   private static synchronized Boolean update() {
      if (!active()) {
         return true;
      }

      try {
         if (!connected()) {
            if (id != 0 && connection == GameClient.connection && connection != null && connection.isReady()) {
               ExactActionTracker.remove(player, id, true);
            }

            release(7);
            return true;
         } else if (stopping) {
            if (id != 0 && tracked.present()) {
               ExactActionTracker.remove(player, id, true);
            }

            release(9);
            return true;
         } else {
            if (tracked.done()) {
               serverCompleted = true;
               status = 4;
               if (observationDeadline == 0L) {
                  observationDeadline = System.nanoTime() + 3000000000L;
               }
            } else {
               if (cancelRequested) {
                  if (id != 0 && tracked.present()) {
                     ExactActionTracker.remove(player, id, true);
                  }

                  release(9);
                  return true;
               }

               if (tracked.rejected()) {
                  release(6);
                  return true;
               }

               if (tracked.present() && tracked.accepted()) {
                  status = 3;
                  progress = Math.clamp(Math.round(packet.getProgress() * 1000.0F), 0, 1000);
                  int var0 = Math.max(0, tracked.duration());
                  if (acceptedDuration != var0) {
                     acceptedDuration = var0;
                     deadline = System.nanoTime() + Math.clamp(var0 * 1000000L + 15000000000L, 15000000000L, 300000000000L);
                  }
               }
            }

            if (status == 4) {
               if (appeared()) {
                  worldObserved = true;
                  release(5);
                  return true;
               }

               if (System.nanoTime() >= observationDeadline) {
                  release(10);
                  return true;
               }
            } else if (!tracked.present() || System.nanoTime() >= deadline) {
               release(8);
               return true;
            }

            return true;
         }
      } catch (RuntimeException | Error var1) {
         release(7);
         return false;
      }
   }

   public static synchronized String diagnostics() {
      return "actionId=" + lastActionId + "; serverCompleted=" + serverCompleted
         + "; worldObserved=" + worldObserved + "; terminal=" + status;
   }

   public static synchronized int[] snapshot() {
      taskFinished();
      if (active() && task == null && System.nanoTime() >= nextPoll) {
         nextPoll = System.nanoTime() + 50000000L;
         if (!queue(new FutureTask<>(BuildActionBridge::update))) {
            release(7);
         }
      }

      return new int[]{status, progress};
   }

   public static synchronized boolean cancel() {
      taskFinished();
      if (!active()) {
         return false;
      }

      cancelRequested = true;
      if (task == null && !queue(new FutureTask<>(BuildActionBridge::update))) {
         release(7);
      }

      return true;
   }

   public static synchronized boolean stop() {
      stopping = true;
      cancelRequested = true;
      taskFinished();
      if (!MainThread.isRunning()) {
         if (task != null) {
            task.cancel(false);
         }

         task = null;
         if (active()) {
            release(7);
         }

         return true;
      } else {
         if (task != null) {
            return false;
         }

         if (active()) {
            if (!queue(new FutureTask<>(BuildActionBridge::update))) {
               release(7);
               return true;
            } else {
               return false;
            }
         } else {
            return true;
         }
      }
   }

   public static synchronized boolean drained() {
      taskFinished();
      if (task == null && !active()) {
         BuildNative.reset();
      }

      return task == null && !active() && packet == null;
   }

   public static synchronized boolean rearm() {
      if (!drained()) {
         return false;
      }

      request = null;
      cancelRequested = false;
      stopping = false;
      status = 0;
      progress = 0;
      return true;
   }
}
