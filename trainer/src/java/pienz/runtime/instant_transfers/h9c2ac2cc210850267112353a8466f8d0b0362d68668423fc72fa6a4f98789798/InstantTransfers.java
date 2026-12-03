package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicBoolean;
import se.krka.kahlua.integration.expose.LuaJavaInvoker;
import se.krka.kahlua.integration.expose.MultiLuaJavaInvoker;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.MainThread;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.TransactionManager;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.inventory.types.InventoryContainer;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemFieldsPacket;

public final class InstantTransfers implements JavaFunction {
   public static final int ABI = 3;
   private static final int ACTIVE = 1;
   private static final int PENDING = 2;
   private static final int FAILED = 4;
   private static final String TRANSACTION_FUNCTION = "createItemTransaction";
   private static final String CATALYST_TYPE = "Base.CandyPackage";
   private static final String CATALYST_MARKER = "PienZ.InstantTransferCatalyst.v1";
   private static final long SPAWN_TIMEOUT_NANOS = 15000000000L;
   private static final long SPAWN_RETRY_NANOS = 1000000000L;
   private static final long SPAWN_CLEANUP_GRACE_NANOS = 2000000000L;
   private static final long CATALYST_AUDIT_NANOS = 1000000000L;
   private static final VarHandle ACTUAL_WEIGHT = field(ItemStatsPacket.class, "actualWeight", float.class);
   private static final VarHandle EXTRA_ITEMS = field(ItemStatsPacket.class, "extraItems", ArrayList.class);
   private static final Object LOCK = new Object();
   private static final AtomicBoolean SPAWN_ACTION_CLAIMED = new AtomicBoolean();
   private static final InstantTransfers INTERCEPTOR = new InstantTransfers();
   private static final ArrayDeque<QueuedItemTransactionPacket> PENDING_PACKETS = new ArrayDeque<>();
   private static final ArrayList<Food> RETIRED_CATALYSTS = new ArrayList<>();
   private static final ArrayList<InventoryItem> INVENTORY_ITEMS = new ArrayList<>();
   private static final ArrayDeque<ItemContainer> INVENTORY_CONTAINERS = new ArrayDeque<>();
   private static final IdentityHashMap<ItemContainer, Boolean> INVENTORY_VISITED = new IdentityHashMap<>();
   private static int[] spawnBaseline = new int[16];
   private static int spawnBaselineCount;
   private static volatile IsoPlayer requestedInstant;
   private static volatile IsoPlayer target;
   private static boolean queued;
   private static boolean idleReady;
   private static boolean installed;
   private static boolean rejected;
   private static JavaFunction originalTransactionFunction;
   private static KahluaTable transactionEnvironment;
   private static boolean transactionInstalled;
   private static boolean transactionBlocked;
   private static IsoPlayer sessionPlayer;
   private static UdpConnection sessionConnection;
   private static QueuedItemTransactionPacket activeTransaction;
   private static ItemStatsPacket pendingRestore;
   private static Food pendingRestoreFood;
   private static ItemContainer pendingRestoreContainer;
   private static Food catalyst;
   private static ItemContainer catalystContainer;
   private static int catalystId = -1;
   private static int spawnActionId;
   private static boolean spawnActionClaimed;
   private static long spawnStarted;
   private static long spawnCancelStarted;
   private static long spawnRetryAt;
   private static long nextCatalystAudit;
   private static boolean staleSweepComplete;

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2) {
      try {
         return MethodHandles.privateLookupIn(var0, MethodHandles.lookup()).findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException var4) {
         throw new ExceptionInInitializerError(var4);
      }
   }

   private static boolean usable(IsoPlayer var0) {
      return var0 != null && var0.isLocalPlayer() && !var0.isDead() && var0.isExistInTheWorld();
   }

   static boolean connected(UdpConnection var0) {
      return GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && var0 != null
         && var0.isReady()
         && GameClient.connection == var0;
   }

   private static boolean clean() {
      return !queued
         && !installed
         && !transactionInstalled
         && sessionPlayer == null
         && activeTransaction == null
         && PENDING_PACKETS.isEmpty()
         && pendingRestore == null
         && catalyst == null
         && spawnStarted == 0L;
   }

   private static IsoPlayer desiredPlayer() {
      return usable(requestedInstant) ? requestedInstant : null;
   }

   private static int status() {
      byte var0 = 0;
      boolean var1 = requestedInstant != null;
      boolean var2 = activeTransaction != null
         || !PENDING_PACKETS.isEmpty()
         || pendingRestore != null
         || catalyst != null
         || spawnStarted != 0L
         || !RETIRED_CATALYSTS.isEmpty();
      if (var1) {
         var0 |= 1;
      }

      if (var2 || var1 && (queued || !idleReady)) {
         var0 |= 2;
      }

      if (var1 && rejected) {
         var0 |= 4;
      }

      return var0;
   }

   public static int request(IsoPlayer var0, boolean var1) {
      return requestFeature(var0, var1);
   }

   private static int requestFeature(IsoPlayer var0, boolean var1) {
      synchronized (LOCK) {
         IsoPlayer var3 = var1 && usable(var0) ? var0 : null;
         IsoPlayer var4 = requestedInstant;
         if (var4 != var3) {
            rejected = false;
            idleReady = false;
            nextCatalystAudit = 0L;
         }

         requestedInstant = var3;
         IsoPlayer var5 = desiredPlayer();
         if (var5 == null) {
            target = null;
         }

         if (var5 != null && rejected) {
            return status();
         }

         if (var5 != null && idleReady && installed && target == var5) {
            long var6 = System.nanoTime();
            if (var6 < nextCatalystAudit) {
               return status();
            }

            nextCatalystAudit = var6 + 1000000000L;
            idleReady = false;
         }

         if (var5 == null && clean()) {
            return 0;
         } else if (var5 != null && !connected(GameClient.connection)) {
            return status() | 2;
         } else if (!MainThread.isRunning()) {
            return var5 == null ? status() | 2 : status() | 4;
         } else {
            return schedule() ? status() : status() | 4;
         }
      }
   }

   static boolean claimSpawnAction() {
      return SPAWN_ACTION_CLAIMED.compareAndSet(false, true);
   }

   static void releaseSpawnAction() {
      SPAWN_ACTION_CLAIMED.set(false);
   }

   private static boolean schedule() {
      if (queued) {
         return true;
      }

      queued = true;

      try {
         MainThread.queueInvokeOnMainThread(InstantTransfers::reconcile);
         return true;
      } catch (RuntimeException | Error var1) {
         queued = false;
         return false;
      }
   }

   private static void reconcile() {
      synchronized (LOCK) {
         try {
            IsoPlayer var1 = desiredPlayer();
            if (var1 != null && usable(var1)) {
               UdpConnection var13 = GameClient.connection;
               if (!connected(var13)) {
                  restoreTransactionFunction();
                  installed = false;
                  target = null;
                  bestEffortSessionCleanup();
                  abandonTransferState();
                  return;
               }

               if (sessionPlayer != var1 || sessionConnection != var13) {
                  bestEffortSessionCleanup();
                  abandonTransferState();
                  sessionPlayer = var1;
                  sessionConnection = var13;
               }

               if (LuaManager.env == null) {
                  return;
               }

               if (!installTransactionFunction()) {
                  rejected = true;
                  return;
               }

               target = var1;
               installed = true;
               rejected = false;
               boolean var3 = requestedInstant == var1;
               boolean var4 = var3 ? advanceEnabled() : advanceCleanup();
               idleReady = !var4 && pendingRestore == null && PENDING_PACKETS.isEmpty() && activeTransaction == null;
               if (idleReady) {
                  nextCatalystAudit = System.nanoTime() + 1000000000L;
               }

               return;
            }

            restoreTransactionFunction();
            target = null;
            installed = false;
            boolean var2 = advanceCleanup();
            if (!var2 && sessionPlayer != null) {
               abandonTransferState();
            }
         } catch (RuntimeException | Error var10) {
            idleReady = false;
            return;
         } finally {
            queued = false;
         }
      }
   }

   private static boolean installTransactionFunction() {
      if (transactionBlocked) {
         return false;
      }

      KahluaTable var0 = LuaManager.env;
      if (var0 == null) {
         return false;
      }

      if (transactionEnvironment != null && transactionEnvironment != var0) {
         originalTransactionFunction = null;
         transactionEnvironment = null;
         transactionInstalled = false;
         transactionBlocked = false;
      }

      Object var1 = var0.rawget("createItemTransaction");
      if (var1 == INTERCEPTOR) {
         if (originalTransactionFunction == null) {
            transactionBlocked = true;
            return false;
         } else {
            transactionInstalled = true;
            return true;
         }
      } else {
         if (originalTransactionFunction != null) {
            if (var1 != originalTransactionFunction || !isVanillaTransactionFunction(var1)) {
               transactionInstalled = false;
               transactionBlocked = true;
               return false;
            }
         } else {
            if (!(var1 instanceof JavaFunction var2) || !isVanillaTransactionFunction(var1)) {
               transactionBlocked = true;
               return false;
            }

            originalTransactionFunction = var2;
            transactionEnvironment = var0;
         }

         var0.rawset("createItemTransaction", INTERCEPTOR);
         transactionInstalled = var0.rawget("createItemTransaction") == INTERCEPTOR;
         if (!transactionInstalled) {
            originalTransactionFunction = null;
            transactionEnvironment = null;
            transactionBlocked = true;
         }

         return transactionInstalled;
      }
   }

   private static boolean isVanillaTransactionFunction(Object var0) {
      if (var0 == null) {
         return false;
      }

      Class var1 = var0.getClass();
      return var1 == LuaJavaInvoker.class || var1 == MultiLuaJavaInvoker.class;
   }

   private static void restoreTransactionFunction() {
      if (transactionEnvironment != null && originalTransactionFunction != null && transactionEnvironment.rawget("createItemTransaction") == INTERCEPTOR) {
         transactionEnvironment.rawset("createItemTransaction", originalTransactionFunction);
      }

      originalTransactionFunction = null;
      transactionEnvironment = null;
      transactionInstalled = false;
      transactionBlocked = false;
   }

   public int call(LuaCallFrame var1, int var2) {
      synchronized (LOCK) {
         JavaFunction var4 = originalTransactionFunction;
         if (var1 == null) {
            return 0;
         }

         if (transactionInstalled && var2 == 4 && var4 != null) {
            Object var5 = var1.get(0);
            Object var6 = var1.get(1);
            Object var7 = var1.get(2);
            Object var8 = var1.get(3);
            if (!(
               var5 instanceof IsoPlayer var9
                  && var9 == target
                  && (var6 == null || var6 instanceof KahluaTable)
                  && var7 instanceof ItemContainer var10
                  && var8 instanceof ItemContainer var11
                  && connected(sessionConnection)
            )) {
               return var4.call(var1, var2);
            } else {
               if (requestedInstant != target) {
                  return var4.call(var1, var2);
               }

               QueuedItemTransactionPacket var12;
               try {
                  var12 = QueuedItemTransactionPacket.prepare(var9, (KahluaTable)var6, var10, var11);
               } catch (RuntimeException | Error var16) {
                  return var4.call(var1, var2);
               }

               if (var12 == null) {
                  return var4.call(var1, var2);
               }

               TransactionManager.add(var12);
               PENDING_PACKETS.addLast(var12);
               idleReady = false;

               try {
                  advanceEnabled();
               } catch (RuntimeException | Error var15) {
               }

               schedule();
               var1.push((double)Byte.toUnsignedInt(var12.transactionId()));
               return 1;
            }
         } else {
            return var4 == null ? var1.push(0.0) : var4.call(var1, var2);
         }
      }
   }

   private static boolean advanceEnabled() {
      if (!connected(sessionConnection) || sessionPlayer == null) {
         return false;
      }

      if (!retryRestore() || !completeActiveTransaction()) {
         return true;
      }

      if (!removeRetiredCatalysts()) {
         return true;
      }

      pruneCanceledTransactions();
      boolean var0 = provisionCatalyst();
      QueuedItemTransactionPacket var1 = PENDING_PACKETS.peekFirst();
      if (!var0) {
         if (var1 != null && var1.timedOutProvisioning()) {
            sendPendingNormally(var1);
         }

         return spawnStarted != 0L || var1 != null;
      } else {
         if (var1 == null) {
            return false;
         }

         Food var2 = resolveCatalyst();
         if (var2 == null) {
            if (var1.timedOutProvisioning()) {
               sendPendingNormally(var1);
            }

            return true;
         } else {
            ItemContainer var3 = var2.getContainer();
            if (var3 != null && TransactionManager.getItemId(var2, var3) != -1) {
               var1.pinItemToContainer(var2, sessionPlayer.getInventory());
               return sendAccelerated(var1, var2, var3);
            }

            if (var2 == catalyst) {
               retireCatalyst();
            }

            if (var1.timedOutProvisioning()) {
               sendPendingNormally(var1);
            }

            return true;
         }
      }
   }

   private static void pruneCanceledTransactions() {
      while (!PENDING_PACKETS.isEmpty() && TransactionManager.getDuration(PENDING_PACKETS.getFirst().transactionId()) == -1) {
         PENDING_PACKETS.removeFirst();
      }
   }

   private static boolean completeActiveTransaction() {
      if (activeTransaction == null) {
         return true;
      }

      if (!activeTransaction.isTerminal() && TransactionManager.getDuration(activeTransaction.transactionId()) != -1) {
         return false;
      }

      activeTransaction = null;
      return true;
   }

   private static boolean sendPendingNormally(QueuedItemTransactionPacket var0) {
      if (!sendPacket(sessionConnection, PacketType.ItemTransaction, var0, PacketType.ItemTransaction)) {
         return false;
      }

      PENDING_PACKETS.removeFirst();
      activeTransaction = var0;
      return true;
   }

   private static boolean sendAccelerated(QueuedItemTransactionPacket var0, Food var1, ItemContainer var2) {
      ItemStatsPacket var3 = itemStats(var1, var2);
      ItemStatsPacket var4 = itemStats(var1, var2);

      try {
         poison(var4);
      } catch (RuntimeException | Error var9) {
         return sendPendingNormally(var0);
      }

      if (!sendPacket(sessionConnection, PacketType.ItemStats, var4, PacketType.ItemTransaction)) {
         return sendPendingNormally(var0);
      }

      boolean var5;
      try {
         var5 = sendPacket(sessionConnection, PacketType.ItemTransaction, var0, PacketType.ItemTransaction);
      } finally {
         if (!sendPacket(sessionConnection, PacketType.ItemStats, var3, PacketType.ItemTransaction)) {
            pendingRestore = var3;
            pendingRestoreFood = var1;
            pendingRestoreContainer = var2;
         }
      }

      if (!var5) {
         return false;
      }

      PENDING_PACKETS.removeFirst();
      activeTransaction = var0;
      return true;
   }

   private static ItemStatsPacket itemStats(Food var0, ItemContainer var1) {
      ItemStatsPacket var2 = new ItemStatsPacket();
      var2.setData(new Object[]{var1, var0});
      return var2;
   }

   private static void poison(ItemStatsPacket var0) {
      ACTUAL_WEIGHT.set((ItemStatsPacket)var0, (float)Float.NaN);
      ArrayList var1 = (ArrayList)EXTRA_ITEMS.get((ItemStatsPacket)var0);
      if (var1.isEmpty()) {
         var1.add("Base.CandyPackage");
      }
   }

   private static boolean retryRestore() {
      if (pendingRestore == null) {
         return true;
      }

      ItemContainer var0 = pendingRestoreFood == null ? null : pendingRestoreFood.getContainer();
      if (var0 != null && var0 != pendingRestoreContainer && var0.getItemWithID(pendingRestoreFood.getID()) == pendingRestoreFood) {
         pendingRestore = itemStats(pendingRestoreFood, var0);
         pendingRestoreContainer = var0;
      }

      if (!sendPacket(sessionConnection, PacketType.ItemStats, pendingRestore, PacketType.ItemTransaction)) {
         return false;
      }

      pendingRestore = null;
      pendingRestoreFood = null;
      pendingRestoreContainer = null;
      return true;
   }

   static boolean sendPacket(UdpConnection var0, PacketType var1, INetworkPacket var2, PacketType var3) {
      if (!connected(var0)) {
         return false;
      }

      boolean var4 = false;

      try {
         ByteBufferWriter var5 = var0.startPacket();
         var4 = true;
         var1.doPacket(var5);
         var2.write(var5);
         var0.endPacket(var3.packetPriority, var3.packetReliability, var3.orderingChannel);
         var4 = false;
         return true;
      } catch (RuntimeException | Error var6) {
         if (var4) {
            var0.cancelPacket();
         }

         return false;
      }
   }

   private static boolean provisionCatalyst() {
      Food var0 = resolveCatalyst();
      if (var0 != null) {
         return markCatalyst(var0);
      }

      if (catalyst != null) {
         retireCatalyst();
         if (!removeRetiredCatalysts()) {
            return false;
         }
      }

      if (!staleSweepComplete) {
         if (!removeMarkedCatalysts(sessionPlayer)) {
            return false;
         }

         staleSweepComplete = true;
      }

      Food var1 = findSpawnedCatalyst();
      if (var1 != null) {
         return adoptCatalyst(var1);
      }

      long var2 = System.nanoTime();
      if (spawnStarted != 0L) {
         if (spawnActionId != 0 && spawnRejected()) {
            clearSpawnAttempt();
            spawnRetryAt = var2 + 1000000000L;
            return false;
         }

         if (var2 - spawnStarted < 15000000000L) {
            return false;
         }

         if (spawnCancelStarted == 0L) {
            cancelSpawnAction();
            spawnCancelStarted = var2;
            return false;
         }

         if (var2 - spawnCancelStarted < 2000000000L) {
            return false;
         }

         clearSpawnAttempt();
         spawnRetryAt = var2 + 1000000000L;
         return false;
      } else {
         if (var2 < spawnRetryAt) {
            return false;
         }

         clearSpawnBaseline();
         int var4 = inventoryItems(sessionPlayer);

         try {
            for (int var5 = 0; var5 < var4; var5++) {
               InventoryItem var6 = INVENTORY_ITEMS.get(var5);
               if ("Base.CandyPackage".equals(var6.getFullType())) {
                  addSpawnBaseline(var6.getID());
               }
            }

            Arrays.sort(spawnBaseline, 0, spawnBaselineCount);
         } finally {
            INVENTORY_ITEMS.clear();
         }

         spawnActionId = startItemSpawn(sessionPlayer, "Base.CandyPackage");
         spawnActionClaimed = spawnActionId > 0;
         if (spawnActionId <= 0) {
            spawnRetryAt = var2 + 1000000000L;
            return false;
         } else {
            spawnStarted = var2;
            return false;
         }
      }
   }

   private static boolean spawnRejected() {
      if (sessionPlayer != null && spawnActionId != 0) {
         PlayerID var0 = new PlayerID();
         var0.set(sessionPlayer);
         return ActionManager.isRejected(sessionPlayer, (byte)spawnActionId);
      } else {
         return false;
      }
   }

   private static void cancelSpawnAction() {
      if (spawnActionId != 0 && sessionPlayer != null && connected(sessionConnection)) {
         PlayerID var0 = new PlayerID();
         var0.set(sessionPlayer);
         byte var1 = (byte)spawnActionId;
         if (!ActionManager.isDone(sessionPlayer, var1) && !ActionManager.isRejected(sessionPlayer, var1)) {
            ActionManager.remove(sessionPlayer, var1);
         }

         spawnActionId = 0;
      }
   }

   static int startItemSpawn(IsoPlayer var0, String var1) {
      if (!claimSpawnAction()) {
         return -1;
      }

      try {
         FutureTask var2 = ItemSpawnTask.prepare(var0, var1, 1);
         var2.run();
         int var3 = (Integer)var2.get();
         if (var3 <= 0) {
            releaseSpawnAction();
         }

         return var3;
      } catch (InterruptedException var4) {
         Thread.currentThread().interrupt();
         releaseSpawnAction();
         return 0;
      } catch (ExecutionException | RuntimeException | Error var5) {
         releaseSpawnAction();
         return 0;
      }
   }

   private static void releaseClaimedSpawnAction() {
      if (spawnActionClaimed) {
         releaseSpawnAction();
      }

      spawnActionClaimed = false;
   }

   private static Food findSpawnedCatalyst() {
      if (spawnStarted == 0L) {
         return null;
      }

      int var0 = inventoryItems(sessionPlayer);

      try {
         for (int var1 = 0; var1 < var0; var1++) {
            InventoryItem var2 = INVENTORY_ITEMS.get(var1);
            if (var2 instanceof Food var3 && "Base.CandyPackage".equals(var2.getFullType()) && !containsSpawnBaseline(var2.getID())) {
               return var3;
            }
         }

         return null;
      } finally {
         INVENTORY_ITEMS.clear();
      }
   }

   private static boolean adoptCatalyst(Food var0) {
      catalyst = var0;
      catalystId = var0.getID();
      catalystContainer = var0.getContainer();
      spawnRetryAt = 0L;
      clearSpawnAttempt();
      return markCatalyst(var0);
   }

   private static boolean markCatalyst(Food var0) {
      Object var1 = var0.getModData().rawget("PienZ.InstantTransferCatalyst.v1");
      if (Boolean.TRUE.equals(var1)) {
         return true;
      }

      long var2 = System.nanoTime();
      if (var2 < spawnRetryAt) {
         return false;
      }

      var0.getModData().rawset("PienZ.InstantTransferCatalyst.v1", Boolean.TRUE);
      boolean var4 = false;

      try {
         SyncItemFieldsPacket var5 = new SyncItemFieldsPacket();
         var5.setData(new Object[]{sessionPlayer, var0});
         return sendPacket(sessionConnection, PacketType.SyncItemFields, var5, PacketType.ItemTransaction);
      } finally {
         if (!var4) {
            var0.getModData().rawset("PienZ.InstantTransferCatalyst.v1", var1);
            spawnRetryAt = var2 + 1000000000L;
         }
      }
   }

   private static Food resolveCatalyst() {
      if (catalystUsable()) {
         return catalyst;
      } else if (catalystId == -1) {
         return null;
      } else {
         InventoryItem var0 = catalystContainer == null ? null : catalystContainer.getItemWithID(catalystId);
         if (var0 instanceof Food var1 && "Base.CandyPackage".equals(var0.getFullType())) {
            catalyst = var1;
            return catalystUsable() ? var1 : null;
         } else {
            int var9 = inventoryItems(sessionPlayer);

            try {
               for (int var2 = 0; var2 < var9; var2++) {
                  InventoryItem var3 = INVENTORY_ITEMS.get(var2);
                  if (var3.getID() == catalystId && var3 instanceof Food var4 && "Base.CandyPackage".equals(var3.getFullType())) {
                     catalyst = var4;
                     catalystContainer = var4.getContainer();
                     return catalystUsable() ? var4 : null;
                  }
               }

               return null;
            } finally {
               INVENTORY_ITEMS.clear();
            }
         }
      }
   }

   private static boolean catalystUsable() {
      if (catalyst != null && catalystId != -1 && catalyst.getID() == catalystId && "Base.CandyPackage".equals(catalyst.getFullType())) {
         ItemContainer var0 = catalyst.getContainer();
         if (var0 == null) {
            var0 = catalystContainer;
         }

         ItemContainer var1 = sessionPlayer == null ? null : sessionPlayer.getInventory();
         if (var0 != null && var0 == var1 && var0.getItemWithID(catalystId) == catalyst && TransactionManager.getItemId(catalyst, var0) != -1) {
            catalystContainer = var0;
            return true;
         } else {
            return false;
         }
      } else {
         return false;
      }
   }

   private static void retireCatalyst() {
      if (catalyst != null && !RETIRED_CATALYSTS.contains(catalyst)) {
         RETIRED_CATALYSTS.add(catalyst);
      }

      catalyst = null;
      catalystContainer = null;
      catalystId = -1;
   }

   private static boolean removeRetiredCatalysts() {
      RETIRED_CATALYSTS.removeIf(InstantTransfers::removeCatalyst);
      return RETIRED_CATALYSTS.isEmpty();
   }

   private static boolean removeMarkedCatalysts(IsoPlayer var0) {
      boolean var1 = true;
      int var2 = inventoryItems(var0);

      try {
         for (int var3 = 0; var3 < var2; var3++) {
            InventoryItem var4 = INVENTORY_ITEMS.get(var3);
            if (var4 instanceof Food var5
               && "Base.CandyPackage".equals(var4.getFullType())
               && Boolean.TRUE.equals(var4.getModData().rawget("PienZ.InstantTransferCatalyst.v1"))) {
               var1 = removeCatalyst(var5) && var1;
            }
         }

         return var1;
      } finally {
         INVENTORY_ITEMS.clear();
      }
   }

   private static boolean removeCatalyst(Food var0) {
      ItemContainer var1 = var0 == null ? null : var0.getContainer();
      if (var1 == null && var0 == catalyst) {
         var1 = catalystContainer;
      }

      if (var1 == null || var1.getItemWithID(var0.getID()) != var0) {
         return true;
      }

      if (!connected(sessionConnection)) {
         var1.Remove(var0);
         return var1.getItemWithID(var0.getID()) != var0;
      }

      RemoveInventoryItemFromContainerPacket var2 = new RemoveInventoryItemFromContainerPacket();
      var2.setData(new Object[]{var1, var0});
      if (!sendPacket(sessionConnection, PacketType.RemoveInventoryItemFromContainer, var2, PacketType.ItemTransaction)) {
         return false;
      }

      var2.processClient(null);
      if (var1.getItemWithID(var0.getID()) == var0) {
         var1.Remove(var0);
      }

      return var1.getItemWithID(var0.getID()) != var0;
   }

   static int inventoryItems(IsoPlayer var0) {
      INVENTORY_ITEMS.clear();
      INVENTORY_CONTAINERS.clear();
      INVENTORY_VISITED.clear();
      if (var0 != null && var0.getInventory() != null) {
         INVENTORY_CONTAINERS.add(var0.getInventory());

         try {
            while (!INVENTORY_CONTAINERS.isEmpty()) {
               ItemContainer var1 = INVENTORY_CONTAINERS.removeFirst();
               if (INVENTORY_VISITED.put(var1, Boolean.TRUE) == null) {
                  ArrayList var2 = var1.getItems();
                  int var3 = 0;

                  for (int var4 = var2.size(); var3 < var4; var3++) {
                     InventoryItem var5 = (InventoryItem)var2.get(var3);
                     INVENTORY_ITEMS.add(var5);
                     if (var5 instanceof InventoryContainer var6 && var6.getInventory() != null) {
                        INVENTORY_CONTAINERS.addLast(var6.getInventory());
                     }
                  }
               }
            }

            return INVENTORY_ITEMS.size();
         } catch (RuntimeException | Error var10) {
            INVENTORY_ITEMS.clear();
            throw var10;
         } finally {
            INVENTORY_CONTAINERS.clear();
            INVENTORY_VISITED.clear();
         }
      } else {
         return 0;
      }
   }

   static InventoryItem inventoryItemAt(int var0) {
      return INVENTORY_ITEMS.get(var0);
   }

   static void clearInventoryItems() {
      INVENTORY_ITEMS.clear();
   }

   private static void clearSpawnBaseline() {
      spawnBaselineCount = 0;
   }

   private static void clearSpawnAttempt() {
      spawnActionId = 0;
      spawnStarted = 0L;
      spawnCancelStarted = 0L;
      releaseClaimedSpawnAction();
      clearSpawnBaseline();
   }

   private static void addSpawnBaseline(int var0) {
      if (spawnBaselineCount == spawnBaseline.length) {
         spawnBaseline = Arrays.copyOf(spawnBaseline, Math.multiplyExact(spawnBaselineCount, 2));
      }

      spawnBaseline[spawnBaselineCount++] = var0;
   }

   private static boolean containsSpawnBaseline(int var0) {
      return Arrays.binarySearch(spawnBaseline, 0, spawnBaselineCount, var0) >= 0;
   }

   private static boolean advanceCleanup() {
      Food var0 = findSpawnedCatalyst();
      if (var0 != null) {
         adoptCatalyst(var0);
      }

      if (sessionPlayer == null || !connected(sessionConnection)) {
         cancelSpawnAction();
         removeRetiredCatalysts();
         removeMarkedCatalysts(sessionPlayer);
         if (catalyst != null) {
            removeCatalyst(catalyst);
         }

         abandonTransferState();
         return false;
      } else if (retryRestore() && completeActiveTransaction()) {
         pruneCanceledTransactions();
         if (!PENDING_PACKETS.isEmpty()) {
            sendPendingNormally(PENDING_PACKETS.getFirst());
            return true;
         }

         if (spawnStarted != 0L) {
            long var1 = System.nanoTime();
            if (spawnCancelStarted == 0L) {
               cancelSpawnAction();
               spawnCancelStarted = var1;
               return true;
            }

            if (var1 - spawnCancelStarted < 2000000000L) {
               return true;
            }

            clearSpawnAttempt();
         }

         if (!removeRetiredCatalysts() || !removeMarkedCatalysts(sessionPlayer)) {
            return true;
         }

         if (catalyst != null && !removeCatalyst(catalyst)) {
            return true;
         }

         clearInstantTransferState();
         return false;
      } else {
         return true;
      }
   }

   private static void bestEffortSessionCleanup() {
      Food var0 = findSpawnedCatalyst();
      if (var0 != null) {
         adoptCatalyst(var0);
      }

      cancelSpawnAction();
      if (connected(sessionConnection) && activeTransaction == null && PENDING_PACKETS.isEmpty()) {
         retryRestore();
      }

      removeRetiredCatalysts();
      removeMarkedCatalysts(sessionPlayer);
      if (catalyst != null) {
         removeCatalyst(catalyst);
      }
   }

   private static void abandonTransferState() {
      clearInstantTransferState();
      sessionPlayer = null;
      sessionConnection = null;
      idleReady = false;
   }

   private static void clearInstantTransferState() {
      PENDING_PACKETS.clear();
      RETIRED_CATALYSTS.clear();
      clearSpawnBaseline();
      INVENTORY_ITEMS.clear();
      INVENTORY_CONTAINERS.clear();
      INVENTORY_VISITED.clear();
      activeTransaction = null;
      pendingRestore = null;
      pendingRestoreFood = null;
      pendingRestoreContainer = null;
      catalyst = null;
      catalystContainer = null;
      catalystId = -1;
      spawnActionId = 0;
      releaseClaimedSpawnAction();
      spawnStarted = 0L;
      spawnCancelStarted = 0L;
      spawnRetryAt = 0L;
      nextCatalystAudit = 0L;
      staleSweepComplete = false;
   }
}
