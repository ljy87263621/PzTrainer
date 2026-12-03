package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.ArrayList;
import java.util.Arrays;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemModDataPacket;

public final class CarryWeight {
   public static final int ABI = 1;
   private static final int ACTIVE = 1;
   private static final int PENDING = 2;
   private static final int FAILED = 4;
   private static final String CHERRY = "Base.Cherry";
   private static final String MARKER = "PienZ.CarryWeightCherry.v1";
   private static final float DISPLAY_ZERO = 0.004F;
   private static final long SPAWN_TIMEOUT = 15000000000L;
   private static final long SPAWN_GRACE = 2000000000L;
   private static final long RETRY_DELAY = 1000000000L;
   private static final long AUDIT_INTERVAL = 1000000000L;
   private static final Object LOCK = new Object();
   private static IsoPlayer requested;
   private static IsoPlayer sessionPlayer;
   private static UdpConnection sessionConnection;
   private static Food cherry;
   private static int[] baseline = new int[8];
   private static int baselineCount;
   private static int actionId;
   private static boolean queued;
   private static boolean spawnClaimed;
   private static boolean failed;
   private static long spawnStarted;
   private static long cancelStarted;
   private static long retryAt;
   private static long nextAudit;

   private CarryWeight() {
   }

   private static boolean usable(IsoPlayer var0) {
      return var0 != null && var0.isLocalPlayer() && !var0.isDead() && var0.isExistInTheWorld();
   }

   private static int status() {
      return (requested == null ? 0 : 1)
         | (!queued && sessionPlayer == null && spawnStarted == 0L && (requested == null || cherry != null) ? 0 : 2)
         | (failed ? 4 : 0);
   }

   public static int request(IsoPlayer var0, boolean var1) {
      synchronized (LOCK) {
         IsoPlayer var3 = var1 && usable(var0) ? var0 : null;
         if (requested != var3) {
            requested = var3;
            failed = false;
            retryAt = 0L;
         }

         if (var3 == null && sessionPlayer == null && spawnStarted == 0L && !queued) {
            return 0;
         }

         if (!MainThread.isRunning()) {
            return status() | 2;
         }

         if (!queued) {
            queued = true;

            try {
               MainThread.queueInvokeOnMainThread(CarryWeight::reconcile);
            } catch (RuntimeException | Error var6) {
               queued = false;
               failed = true;
            }
         }

         return status();
      }
   }

   private static void reconcile() {
      synchronized (LOCK) {
         try {
            IsoPlayer var1 = requested;
            UdpConnection var2 = GameClient.connection;
            if (sessionPlayer != null
               && (sessionPlayer != var1 || sessionConnection != var2 || !SessionReadiness.ready(sessionPlayer, sessionConnection))
               && !cleanup()) {
               return;
            }

            if (var1 == null || !SessionReadiness.ready(var1, var2)) {
               return;
            }

            if (sessionPlayer == null) {
               sessionPlayer = var1;
               sessionConnection = var2;
               nextAudit = 0L;
            }

            long var3 = System.nanoTime();
            if (var3 < retryAt) {
               return;
            }

            ItemContainer var5 = sessionPlayer.getInventory();
            if (var5 == null) {
               return;
            }

            if (cherry != null && !ownedInRoot(var5)) {
               if (!remove(cherry)) {
                  return;
               }

               cherry = null;
            }

            if (var3 >= nextAudit) {
               if (!removeMarked(true)) {
                  return;
               }

               nextAudit = var3 + 1000000000L;
            }

            if (cherry == null) {
               provision(var5, var3);
            } else if (!balance(var5)) {
               fail(var3);
            } else {
               failed = false;
            }
         } catch (RuntimeException | Error var11) {
            fail(System.nanoTime());
            return;
         } finally {
            queued = false;
         }
      }
   }

   private static void fail(long var0) {
      failed = true;
      retryAt = var0 + 1000000000L;
   }

   private static boolean ownedInRoot(ItemContainer var0) {
      return cherry != null
         && "Base.Cherry".equals(cherry.getFullType())
         && cherry.getContainer() == var0
         && var0.getItemWithID(cherry.getID()) == cherry
         && !cherry.isCustomWeight()
         && !cherry.haveExtraItems()
         && cherry.getReplaceOnUse() == null;
   }

   private static void provision(ItemContainer var0, long var1) {
      Food var3 = findSpawned(var0);
      if (var3 != null) {
         if (!var3.isCustomWeight() && !var3.haveExtraItems() && var3.getReplaceOnUse() == null) {
            if (!mark(var3)) {
               fail(var1);
            } else {
               cherry = var3;
               clearSpawn();
               if (!balance(var0)) {
                  fail(var1);
               } else {
                  failed = false;
               }
            }
         } else if (!remove(var3)) {
            fail(var1);
         } else {
            clearSpawn();
            retryAt = var1 + 1000000000L;
         }
      } else if (spawnStarted == 0L) {
         captureBaseline(var0);
         actionId = InstantTransfers.startItemSpawn(sessionPlayer, "Base.Cherry");
         if (actionId <= 0) {
            baselineCount = 0;
            retryAt = var1 + 1000000000L;
         } else {
            spawnClaimed = true;
            spawnStarted = var1;
         }
      } else {
         if (cancelStarted == 0L && (rejected() || var1 - spawnStarted >= 15000000000L)) {
            cancelSpawnAction();
            cancelStarted = var1;
         }

         if (cancelStarted != 0L && var1 - cancelStarted >= 2000000000L) {
            clearSpawn();
            retryAt = var1 + 1000000000L;
         }
      }
   }

   private static void captureBaseline(ItemContainer var0) {
      baselineCount = 0;

      for (InventoryItem var2 : var0.getItems()) {
         if ("Base.Cherry".equals(var2.getFullType())) {
            if (baselineCount == baseline.length) {
               baseline = Arrays.copyOf(baseline, baseline.length * 2);
            }

            baseline[baselineCount++] = var2.getID();
         }
      }

      Arrays.sort(baseline, 0, baselineCount);
   }

   private static Food findSpawned(ItemContainer var0) {
      if (spawnStarted != 0L && var0 != null) {
         for (InventoryItem var2 : var0.getItems()) {
            if (var2 instanceof Food var3 && "Base.Cherry".equals(var2.getFullType()) && Arrays.binarySearch(baseline, 0, baselineCount, var2.getID()) < 0) {
               return var3;
            }
         }

         return null;
      } else {
         return null;
      }
   }

   private static boolean mark(Food var0) {
      if (!var0.isCustomWeight() && !var0.haveExtraItems() && var0.getReplaceOnUse() == null) {
         var0.getModData().rawset("PienZ.CarryWeightCherry.v1", Boolean.TRUE);
         SyncItemModDataPacket var1 = new SyncItemModDataPacket();
         var1.setData(new Object[]{var0});
         if (InstantTransfers.sendPacket(sessionConnection, PacketType.SyncItemModData, var1, PacketType.ItemTransaction)) {
            return true;
         }

         var0.getModData().rawset("PienZ.CarryWeightCherry.v1", null);
         return false;
      } else {
         return false;
      }
   }

   private static float contribution(Food var0) {
      if (var0.getAttachedSlot() > -1 && !sessionPlayer.isEquipped(var0)) {
         return var0.getHotbarEquippedWeight();
      } else {
         return !sessionPlayer.isEquipped(var0) && !var0.isFakeEquipped(sessionPlayer) ? var0.getUnequippedWeight() : var0.getEquippedWeight();
      }
   }

   private static boolean balance(ItemContainer var0) {
      float var1 = var0.getCapacityWeight();
      if (!Float.isFinite(var1)) {
         return false;
      }

      if (Math.abs(var1) < 0.004F) {
         return true;
      }

      float var2 = cherry.getHungChange();
      boolean var3 = false;

      try {
         cherry.setHungChange(0.0F);
         float var4 = var0.getCapacityWeight();
         cherry.setHungChange(1.0F);
         float var5 = contribution(cherry);
         if (Float.isFinite(var4) && Float.isFinite(var5) && var5 != 0.0F) {
            float var6 = -var4 / var5;

            for (int var7 = 0; var7 < 3; var7++) {
               if (!Float.isFinite(var6)) {
                  return false;
               }

               cherry.setHungChange(var6);
               float var8 = var0.getCapacityWeight();
               if (!Float.isFinite(var8)) {
                  return false;
               }

               if (Math.abs(var8) < 0.004F) {
                  ItemStatsPacket var9 = new ItemStatsPacket();
                  var9.setData(new Object[]{var0, cherry});
                  return InstantTransfers.sendPacket(sessionConnection, PacketType.ItemStats, var9, PacketType.ItemTransaction);
               }

               var6 -= var8 / var5;
            }

            return false;
         } else {
            return false;
         }
      } finally {
         if (!var3) {
            cherry.setHungChange(var2);
         }
      }
   }

   private static boolean rejected() {
      if (actionId != 0 && sessionPlayer != null) {
         PlayerID var0 = new PlayerID();
         var0.set(sessionPlayer);
         return ActionManager.isRejected(sessionPlayer, (byte)actionId);
      } else {
         return false;
      }
   }

   private static void cancelSpawnAction() {
      if (actionId != 0 && sessionPlayer != null && InstantTransfers.connected(sessionConnection)) {
         PlayerID var0 = new PlayerID();
         var0.set(sessionPlayer);
         byte var1 = (byte)actionId;
         if (!ActionManager.isDone(sessionPlayer, var1) && !ActionManager.isRejected(sessionPlayer, var1)) {
            ActionManager.remove(sessionPlayer, var1);
         }
      }
   }

   private static void clearSpawn() {
      if (spawnClaimed) {
         InstantTransfers.releaseSpawnAction();
      }

      spawnClaimed = false;
      cancelStarted = 0L;
      spawnStarted = 0L;
      baselineCount = 0;
      actionId = 0;
   }

   private static boolean removeMarked(boolean var0) {
      ArrayList<Food> var1 = new ArrayList<>();
      int var2 = InstantTransfers.inventoryItems(sessionPlayer);

      try {
         for (int var3 = 0; var3 < var2; var3++) {
            if (InstantTransfers.inventoryItemAt(var3) instanceof Food var5
               && "Base.Cherry".equals(var5.getFullType())
               && (!var0 || var5 != cherry)
               && Boolean.TRUE.equals(var5.getModData().rawget("PienZ.CarryWeightCherry.v1"))) {
               var1.add(var5);
            }
         }
      } finally {
         InstantTransfers.clearInventoryItems();
      }

      for (Food var10 : var1) {
         if (!remove(var10)) {
            return false;
         }
      }

      return true;
   }

   private static boolean remove(Food var0) {
      ItemContainer var1 = var0.getContainer();
      if (var1 == null || var1.getItemWithID(var0.getID()) != var0) {
         return true;
      }

      if (!InstantTransfers.connected(sessionConnection)) {
         var1.Remove(var0);
         return var1.getItemWithID(var0.getID()) != var0;
      }

      RemoveInventoryItemFromContainerPacket var2 = new RemoveInventoryItemFromContainerPacket();
      var2.setData(new Object[]{var1, var0});
      if (!InstantTransfers.sendPacket(sessionConnection, PacketType.RemoveInventoryItemFromContainer, var2, PacketType.ItemTransaction)) {
         return false;
      }

      var2.processClient(null);
      if (var1.getItemWithID(var0.getID()) == var0) {
         var1.Remove(var0);
      }

      return var1.getItemWithID(var0.getID()) != var0;
   }

   private static boolean cleanup() {
      if (sessionPlayer == null) {
         return true;
      }

      Food var0 = findSpawned(sessionPlayer.getInventory());
      if (var0 != null && !remove(var0)) {
         return false;
      }

      if (cherry != null && !remove(cherry)) {
         return false;
      }

      cherry = null;
      if (!removeMarked(false)) {
         return false;
      }

      if (spawnStarted != 0L && InstantTransfers.connected(sessionConnection)) {
         long var1 = System.nanoTime();
         if (cancelStarted == 0L) {
            cancelSpawnAction();
            cancelStarted = var1;
         }

         if (var1 - cancelStarted < 2000000000L) {
            return false;
         }
      }

      clearSpawn();
      sessionPlayer = null;
      sessionConnection = null;
      retryAt = 0L;
      nextAudit = 0L;
      failed = false;
      return true;
   }
}
