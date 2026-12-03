package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import zombie.MainThread;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.characters.skills.PerkFactory.Perks;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.DrainableComboItem;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.ItemStatsPacket;
import zombie.scripting.objects.ItemTag;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehiclePart;

public final class VehicleRepair {
   public static final int ABI = 11;
   public static final int IDLE = 0;
   public static final int RUNNING = 1;
   public static final int DONE = 2;
   public static final int NO_SUPPLY = 3;
   public static final int NO_PARTS = 4;
   public static final int CHANGED = 5;
   public static final int REJECTED = 6;
   public static final int FAILED = 7;
   public static final int BUSY = 8;
   private static final long MIN_TIMEOUT_NS = 15000000000L;
   private static final long MAX_TIMEOUT_NS = 300000000000L;
   private static final long ITEM_SYNC_TIMEOUT_NS = 15000000000L;
   private static final long RECOVERY_TIMEOUT_NS = 15000000000L;
   private static final long RECOVERY_RETRY_NS = 250000000L;
   private static final int MAX_RECOVERY_INSTALLS = 2;
   private static final int OP_NONE = 0;
   private static final int OP_PLAN = 1;
   private static final int OP_UNINSTALL = 2;
   private static final int OP_CHARGE = 3;
   private static final int OP_INSTALL = 4;
   private static final int OP_WAIT_UNINSTALL = 5;
   private static final int OP_WAIT_INSTALL = 6;
   private static final int OP_WAIT_RESTORE = 7;
   private static final ExactActionTracker trackedAction = new ExactActionTracker();
   private static final RepairPlan<VehiclePart> plan = new RepairPlan<>();
   private static final ResolvableItemFinder itemFinder = new ResolvableItemFinder();
   private static final Object[] repairArguments = new Object[5];
   private static final Object[] amountArguments = new Object[4];
   private static final Object[] uninstallArguments = new Object[4];
   private static final Object[] installArguments = new Object[5];
   private static final JavaFunction DISCARD_PRINT = (var0, var1) -> 0;
   private static IsoPlayer player;
   private static BaseVehicle vehicle;
   private static UdpConnection connection;
   private static InventoryItem supply;
   private static VehiclePart batteryPart;
   private static DrainableComboItem battery;
   private static KahluaTable actionEnvironment;
   private static Object repairClass;
   private static Object repairConstructor;
   private static Object amountClass;
   private static Object amountConstructor;
   private static Object uninstallClass;
   private static Object uninstallConstructor;
   private static Object installClass;
   private static Object installConstructor;
   private static final java.util.LinkedHashMap<String, String> partResults = new java.util.LinkedHashMap<>();
   private static int status = 0;
   private static int operation = 0;
   private static int lastOperation = 0;
   private static int failureOperation = 0;
   private static int batteryId = -1;
   private static int terminalStatus = 2;
   private static byte transaction;
   private static long deadline;
   private static long syncDeadline;
   private static long recoveryDeadline;
   private static long nextRecoveryAttempt;
   private static int recoveryInstalls;
   private static FutureTask<Boolean> task;
   private static long taskDeadline;

   private VehicleRepair() {
   }

   private static boolean connected() {
      return SessionReadiness.ready(IsoPlayer.getInstance(), GameClient.connection);
   }

   private static void release(int var0) {
      if (transaction != 0) {
         recordPart(trackedAction.rejected() ? "server_rejected"
            : trackedAction.done() ? "server_completed" : "terminal=" + var0);
      }
      if (batteryPart != null && partResults.containsKey(batteryPart.getId())) {
         partResults.computeIfPresent(batteryPart.getId(), (key, value) -> value + "; terminal=" + var0
            + "; finalCondition=" + batteryPart.getCondition()
            + "; installed=" + (batteryPart.getInventoryItem() != null && batteryPart.getInventoryItem().getID() == batteryId));
      }
      status = var0;
      plan.clear();
      player = null;
      vehicle = null;
      connection = null;
      supply = null;
      batteryPart = null;
      battery = null;
      trackedAction.clear();
      transaction = 0;
      operation = 0;
      batteryId = -1;
      terminalStatus = 2;
      deadline = 0L;
      syncDeadline = 0L;
      nextRecoveryAttempt = 0L;
      recoveryDeadline = 0L;
      recoveryInstalls = 0;
   }

   private static void abort(int var0, boolean var1) {
      if (transaction != 0) {
         if (var1 && connected() && GameClient.connection == connection) {
            ExactActionTracker.remove(player, transaction, true);
         } else {
            removeTrackedAction();
         }
      }

      release(var0);
   }

   private static boolean settleTask() {
      if (task == null) {
         return true;
      }

      if (!task.isDone()) {
         if (MainThread.isRunning() && System.nanoTime() <= taskDeadline) {
            return false;
         }

         task.cancel(false);
         task = null;
         recoverAfterTaskFailure();
         return true;
      } else {
         try {
            task.get();
         } catch (InterruptedException var1) {
            Thread.currentThread().interrupt();
            recoverAfterTaskFailure();
         } catch (ExecutionException | RuntimeException | Error var2) {
            recoverAfterTaskFailure();
         }

         task = null;
         return true;
      }
   }

   private static boolean submit(FutureTask<Boolean> var0) {
      if (!MainThread.isRunning()) {
         release(7);
         return false;
      }

      task = var0;
      taskDeadline = System.nanoTime() + 15000000000L;

      try {
         MainThread.queueInvokeOnMainThread(task);
         return true;
      } catch (RuntimeException | Error var2) {
         task.cancel(false);
         task = null;
         release(7);
         return false;
      }
   }

   public static synchronized boolean cancel() {
      if (status == 1) {
         terminalStatus = 0;
         beginRecovery();
      }

      if (!settleTask()) {
         return false;
      } else if (status != 1) {
         release(0);
         return true;
      } else {
         submit(new FutureTask<>(VehicleRepair::cancelOnMainThread));
         return false;
      }
   }

   private static synchronized Boolean cancelOnMainThread() {
      if (status != 1) {
         return true;
      }

      if (!connected() || GameClient.connection != connection) {
         abort(0, false);
         return true;
      }

      if (recoveryExpired()) {
         return stopRecoveryOnMainThread();
      }

      if (transaction != 0 && trackedAction.done()) {
         return advanceOnMainThread();
      }

      InventoryItem var0 = batteryPart == null ? null : batteryPart.getInventoryItem();
      boolean var1 = var0 != null && var0.getID() == batteryId;
      if (operation == 4 && !var1 && trackedAction.present() && !trackedAction.rejected() && System.nanoTime() < deadline) {
         return false;
      }

      stopOwnedAction();
      operation = 0;
      return restoreBatteryOnMainThread();
   }

   private static void beginRecovery() {
      if (recoveryDeadline == 0L) {
         recoveryDeadline = System.nanoTime() + 15000000000L;
      }
   }

   private static boolean recoveryExpired() {
      return recoveryDeadline != 0L && System.nanoTime() >= recoveryDeadline;
   }

   private static void stopOwnedAction() {
      try {
         if (transaction != 0
            && trackedAction.present()
            && !trackedAction.done()
            && !trackedAction.rejected()
            && connected()
            && GameClient.connection == connection) {
            ExactActionTracker.remove(player, transaction, true);
         }
      } finally {
         removeTrackedAction();
      }
   }

   private static synchronized Boolean stopRecoveryOnMainThread() {
      if (status != 1) {
         return true;
      }

      int var0 = terminalStatus == 2 ? 7 : terminalStatus;

      try {
         DebugType.General.warn("[PienZ] Vehicle repair: recovery timed out; stopping retries. Check the battery in your inventory or vehicle.");
         stopOwnedAction();
      } finally {
         release(var0);
      }

      return true;
   }

   private static void recordPart(String result) {
      VehiclePart part = operation == 1 ? plan.part() : batteryPart;
      if (part == null) return;
      String id = part.getId();
      partResults.put(id, "action=" + Byte.toUnsignedInt(transaction) + "; operation=" + operation
         + "; response=" + result + "; condition=" + part.getCondition()
         + "; item=" + (part.getInventoryItem() == null ? "none" : part.getInventoryItem().getID()));
   }

   public static synchronized String[][] partSnapshot() {
      if (status == RUNNING && transaction != 0) recordPart(trackedAction.rejected() ? "server_rejected"
         : trackedAction.done() ? "server_completed" : trackedAction.accepted() ? "server_accepted" : "pending");
      String[][] result = new String[partResults.size()][2];
      int index = 0;
      for (var entry : partResults.entrySet()) result[index++] = new String[]{entry.getKey(), entry.getValue()};
      return result;
   }

   public static synchronized int getLastOperation() {
      return failureOperation == 0 ? lastOperation : failureOperation;
   }

   private static void waitForItemSync(int var0, int var1) {
      transaction = 0;
      operation = var0;
      lastOperation = var1;
      syncDeadline = System.nanoTime() + 15000000000L;
   }

   private static void recordFailure(int var0) {
      if (terminalStatus != 0) {
         terminalStatus = var0;
      }

      beginRecovery();
      if (var0 != 0 && failureOperation == 0) {
         failureOperation = lastOperation;
      }
   }

   private static void recoverAfterTaskFailure() {
      if (status == 1 && batteryPart != null) {
         recordFailure(7);
         trackedAction.clear();
         waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
      } else {
         release(7);
      }
   }

   private static void removeTrackedAction() {
      trackedAction.remove(transaction);
      transaction = 0;
   }

   private static boolean refreshActionEnvironment() {
      KahluaTable var0 = LuaManager.env;
      if (var0 != actionEnvironment) {
         actionEnvironment = var0;
         amountConstructor = null;
         amountClass = null;
         repairConstructor = null;
         repairClass = null;
         installConstructor = null;
         installClass = null;
         uninstallConstructor = null;
         uninstallClass = null;
      }

      return var0 != null;
   }

   private static boolean resolveAction(int var0) {
      if (!refreshActionEnvironment()) {
         return false;
      }

      if (var0 == 0) {
         if (repairClass == null) {
            repairClass = LuaManager.get("ISRepairLightbar");
         }

         if (repairConstructor == null) {
            repairConstructor = LuaManager.getFunctionObject("ISRepairLightbar.new");
         }

         return repairClass != null && repairConstructor != null;
      } else {
         if (amountClass == null) {
            amountClass = LuaManager.get("ISDeflateTire");
         }

         if (amountConstructor == null) {
            amountConstructor = LuaManager.getFunctionObject("ISDeflateTire.new");
         }

         return amountClass != null && amountConstructor != null;
      }
   }

   private static boolean resolveBatteryAction(int var0) {
      if (!refreshActionEnvironment()) {
         return false;
      }

      return switch (var0) {
         case 2 -> {
            if (uninstallClass == null) {
               uninstallClass = LuaManager.get("ISUninstallVehiclePart");
            }

            if (uninstallConstructor == null) {
               uninstallConstructor = LuaManager.getFunctionObject("ISUninstallVehiclePart.new");
            }

            yield uninstallClass != null && uninstallConstructor != null;
         }
         case 4 -> {
            if (installClass == null) {
               installClass = LuaManager.get("ISInstallVehiclePart");
            }

            if (installConstructor == null) {
               installConstructor = LuaManager.getFunctionObject("ISInstallVehiclePart.new");
            }

            yield installClass != null && installConstructor != null;
         }
         default -> false;
      };
   }

   private static byte createTrackedAction(Object var0, Object[] var1, boolean var2) {
      try {
         LuaReturn var3;
         if (var2) {
            Object var4 = actionEnvironment.rawget("print");
            actionEnvironment.rawset("print", DISCARD_PRINT);

            try {
               var3 = LuaManager.caller.protectedCall(LuaManager.thread, var0, var1);
            } finally {
               actionEnvironment.rawset("print", var4);
            }
         } else {
            var3 = LuaManager.caller.protectedCall(LuaManager.thread, var0, var1);
         }

         if (var3.isSuccess() && var3.getFirst() instanceof KahluaTable var16) {
            byte var17 = ActionManager.getInstance().createNetTimedAction(player, var16);
            if (var17 != 0 && trackedAction.track(var17, player)) {
               return var17;
            }

            if (var17 != 0) {
               ExactActionTracker.remove(player, var17, connected() && GameClient.connection == connection);
            }

            return 0;
         } else {
            return 0;
         }
      } finally {
         for (int var9 = 1; var9 < var1.length; var9++) {
            var1[var9] = null;
         }
      }
   }

   private static byte createAction(VehiclePart var0, int var1, double var2) {
      if (!resolveAction(var1)) {
         return 0;
      }

      Object[] var4 = var1 == 0 ? repairArguments : amountArguments;
      Object var5;
      if (var1 == 0) {
         var5 = repairConstructor;
         var4[0] = repairClass;
         var4[1] = player;
         var4[2] = var0;
         var4[3] = supply;
         var4[4] = 1.0;
      } else {
         var5 = amountConstructor;
         var4[0] = amountClass;
         var4[1] = player;
         var4[2] = var0;
         var4[3] = var2;
      }

      return createTrackedAction(var5, var4, var1 == 0);
   }

   private static boolean activate(byte var0, int var1) {
      if (var0 == 0) {
         return false;
      }

      transaction = var0;
      operation = var1;
      recordPart("sent");
      lastOperation = var1;
      int var2 = Math.max(0, trackedAction.duration());
      long var3 = Math.clamp(var2 * 1000000L + 15000000000L, 15000000000L, 300000000000L);
      deadline = System.nanoTime() + var3;
      return true;
   }

   private static boolean sendPacket(PacketType var0, INetworkPacket var1, PacketType var2) {
      return OutgoingPacket.send(connection, var0, var1, var2);
   }

   private static DrainableComboItem heldBattery() {
      if (player != null && batteryId >= 0) {
         InventoryItem var0 = player.getInventory().getItemWithID(batteryId);
         return var0 instanceof DrainableComboItem var1 && var0.hasTag(ItemTag.CAR_BATTERY) ? var1 : null;
      } else {
         return null;
      }
   }

   private static boolean beginUninstall() {
      lastOperation = 2;
      InventoryItem var0 = batteryPart == null ? null : batteryPart.getInventoryItem();
      if (!(var0 instanceof DrainableComboItem var1 && var0.getID() == batteryId && var0.hasTag(ItemTag.CAR_BATTERY))) {
         release(7);
         return false;
      } else if (var1.getCurrentUsesFloat() >= 0.999F) {
         release(2);
         return true;
      } else if (player.getInventory().hasRoomFor(player, var0) && resolveBatteryAction(2)) {
         uninstallArguments[0] = uninstallClass;
         uninstallArguments[1] = player;
         uninstallArguments[2] = batteryPart;
         uninstallArguments[3] = 1.0;
         return activate(createTrackedAction(uninstallConstructor, uninstallArguments, false), 2);
      } else {
         release(7);
         return false;
      }
   }

   private static boolean beginInstall() {
      lastOperation = 4;
      battery = heldBattery();
      if (battery != null && batteryPart != null && batteryPart.getInventoryItem() == null && resolveBatteryAction(4)) {
         installArguments[0] = installClass;
         installArguments[1] = player;
         installArguments[2] = batteryPart;
         installArguments[3] = battery;
         installArguments[4] = 1.0;
         return activate(createTrackedAction(installConstructor, installArguments, false), 4);
      } else {
         return false;
      }
   }

   private static boolean chargeAndInstallBattery() {
      lastOperation = 3;
      battery = heldBattery();
      if (battery == null) {
         recordFailure(7);
         return restoreBatteryOnMainThread();
      }

      ItemContainer var0 = battery.getContainer();
      if (var0 == player.getInventory() && var0.getItemWithID(batteryId) == battery) {
         float var1 = battery.getCurrentUsesFloat();

         try {
            battery.setCurrentUsesFloat(1.0F);
            ItemStatsPacket var2 = new ItemStatsPacket();
            var2.setData(new Object[]{var0, battery});
            if (!sendPacket(PacketType.ItemStats, var2, PacketType.ItemTransaction)) {
               battery.setCurrentUsesFloat(var1);
               recordFailure(7);
               return restoreBatteryOnMainThread();
            }
         } catch (RuntimeException | Error var3) {
            battery.setCurrentUsesFloat(var1);
            recordFailure(7);
            return restoreBatteryOnMainThread();
         }

         if (beginInstall()) {
            return true;
         }

         recordFailure(7);
         return restoreBatteryOnMainThread();
      } else {
         recordFailure(7);
         return restoreBatteryOnMainThread();
      }
   }

   private static boolean sendNext() {
      for (; !plan.complete(); plan.skipRefill()) {
         lastOperation = 1;
         VehiclePart var0 = plan.part();
         int var1 = plan.kind();
         if (var0 == null || var0.getVehicle() != vehicle) {
            release(5);
            return false;
         }

         byte var2;
         if (var1 == 0) {
            if (!itemFinder.resolvable(supply)) {
               supply = itemFinder.first(player);
            }

            if (supply == null) {
               release(3);
               return false;
            }

            var2 = createAction(var0, var1, 0.0);
         } else {
            float var3 = var0.getContainerCapacity();
            float var4 = var0.getContainerContentAmount();
            if (!(var3 > 0.0F) || Math.abs(var3 - var4) < 0.001F) {
               continue;
            }

            double var5 = var1 == 1 ? Double.NaN : var3;
            var2 = createAction(var0, var1, var5);
         }

         if (var2 == 0) {
            release(7);
            return false;
         }

         return activate(var2, 1);
      }

      return batteryPart == null ? finish(2) : beginUninstall();
   }

   private static boolean finish(int var0) {
      release(var0);
      return true;
   }

   private static synchronized Boolean sendFirstOnMainThread() {
      if (status != 1) {
         return false;
      }

      if (terminalStatus == 0) {
         return restoreBatteryOnMainThread();
      }

      IsoPlayer var0 = player;
      BaseVehicle var1 = vehicle;
      if (var0 != null
         && var1 != null
         && var0.getCell() != null
         && connected()
         && GameClient.connection == connection
         && var0.getCell().getVehicles().contains(var1)) {
         int var2 = 15 + var0.getPerkLevel(Perks.Mechanics) - (var1.getScript() == null ? 0 : var1.getScript().getEngineRepairLevel());
         var2 = Math.max(1, var2);
         int var3 = 0;

         for (int var4 = var1.getPartCount(); var3 < var4; var3++) {
            VehiclePart var5 = var1.getPartByIndex(var3);
            if (var5 != null && !var5.isInventoryItemUninstalled()) {
               InventoryItem var6 = var5.getInventoryItem();
               if (batteryPart == null && var6 instanceof DrainableComboItem var7 && var6.hasTag(ItemTag.CAR_BATTERY) && var7.getCurrentUsesFloat() < 0.999F) {
                  batteryPart = var5;
                  batteryId = var6.getID();
               }

               int var11 = 100 - Math.clamp(var5.getCondition(), 0, 100);
               int var8 = (var11 + var2 - 1) / var2;
               boolean var9 = var5.isContainer()
                  && var5.getItemContainer() == null
                  && var5.getContainerCapacity() > 0
                  && Math.abs(var5.getContainerContentAmount() - var5.getContainerCapacity()) >= 0.001F;
               plan.add(var5, var8, var9);
            }
         }

         if (plan.isEmpty() && batteryPart == null) {
            release(4);
            return false;
         } else {
            return sendNext();
         }
      } else {
         release(5);
         return false;
      }
   }

   private static synchronized Boolean advanceOnMainThread() {
      if (status != 1) {
         return false;
      }

      if (player == null
         || player.getCell() == null
         || !connected()
         || GameClient.connection != connection
         || !player.getCell().getVehicles().contains(vehicle)) {
         abort(5, true);
         return false;
      }

      if (transaction != 0 && trackedAction.done()) {
         int var0 = operation;
         recordPart("server_completed");
         removeTrackedAction();
         operation = 0;
         if (terminalStatus == 0 && var0 != 4) {
            return restoreBatteryOnMainThread();
         }

         return switch (var0) {
            case 1 -> {
               plan.completedStep();
               yield sendNext();
            }
            case 2 -> {
               waitForItemSync(5, 2);
               yield true;
            }
            default -> finish(7);
            case 4 -> {
               waitForItemSync(6, 4);
               yield true;
            }
         };
      } else {
         release(7);
         return false;
      }
   }

   private static boolean finishInstalledBattery() {
      InventoryItem var0 = batteryPart == null ? null : batteryPart.getInventoryItem();
      return var0 != null && var0.getID() == batteryId ? finish(terminalStatus) : restoreBatteryOnMainThread();
   }

   private static synchronized Boolean advanceItemSyncOnMainThread() {
      if (status != 1) {
         return false;
      }

      if (recoveryExpired()) {
         return stopRecoveryOnMainThread();
      }

      if (terminalStatus == 0) {
         return restoreBatteryOnMainThread();
      }

      if (player != null
         && player.getCell() != null
         && connected()
         && GameClient.connection == connection
         && vehicle != null
         && player.getCell().getVehicles().contains(vehicle)) {
         long var0 = System.nanoTime();
         boolean var2 = var0 >= syncDeadline;
         InventoryItem var3 = batteryPart == null ? null : batteryPart.getInventoryItem();
         boolean var4 = var3 != null && var3.getID() == batteryId;

         return switch (operation) {
            case 5 -> {
               battery = heldBattery();
               if (var3 == null && battery != null) {
                  yield terminalStatus == 0 ? restoreBatteryOnMainThread() : chargeAndInstallBattery();
               } else if (!var2) {
                  yield true;
               } else {
                  if (var4 && battery == null && terminalStatus != 0) {
                     if (beginUninstall()) {
                        yield true;
                     }

                     recordFailure(7);
                  }

                  yield restoreBatteryOnMainThread();
               }
            }
            case 6 -> {
               if (var4) {
                  yield finishInstalledBattery();
               } else if (!var2) {
                  yield true;
               } else {
                  battery = heldBattery();
                  if (var3 == null && battery != null && beginInstall()) {
                     yield true;
                  } else {
                     if (terminalStatus != 0) {
                        recordFailure(7);
                     }

                     waitForItemSync(7, 4);
                     yield true;
                  }
               }
            }
            case 7 -> restoreBatteryOnMainThread();
            default -> false;
         };
      } else {
         release(terminalStatus == 0 ? 0 : 5);
         return false;
      }
   }

   private static synchronized Boolean restoreBatteryOnMainThread() {
      if (status != 1) {
         return true;
      }

      beginRecovery();
      if (recoveryExpired()) {
         return stopRecoveryOnMainThread();
      }

      if (player == null
         || !connected()
         || GameClient.connection != connection
         || player.getCell() == null
         || vehicle == null
         || !player.getCell().getVehicles().contains(vehicle)) {
         release(terminalStatus == 0 ? 0 : 5);
         return true;
      }

      if (batteryPart == null) {
         return finish(terminalStatus);
      }

      InventoryItem var0 = batteryPart.getInventoryItem();
      if (var0 == null) {
         battery = heldBattery();
         if (battery == null) {
            waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
            return true;
         }

         long var1 = System.nanoTime();
         if (recoveryInstalls < 2 && var1 >= nextRecoveryAttempt) {
            recoveryInstalls++;
            nextRecoveryAttempt = var1 + 250000000L;
            if (beginInstall()) {
               return true;
            }
         }

         waitForItemSync(7, 4);
         return true;
      } else {
         if (var0.getID() == batteryId) {
            return finish(terminalStatus);
         }

         waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
         return true;
      }
   }

   private static void recover(int var0, boolean var1) {
      recordFailure(var0);
      if (transaction != 0) {
         if (var1) {
            ExactActionTracker.remove(player, transaction, true);
         } else {
            trackedAction.remove(transaction);
         }

         trackedAction.clear();
         transaction = 0;
      }

      operation = 0;
      if (!submit(new FutureTask<>(VehicleRepair::restoreBatteryOnMainThread))) {
         release(var0);
      }
   }

   public static synchronized int begin(IsoPlayer var0, BaseVehicle var1) {
      if (!settleTask()) {
         return 8;
      } else if (status == 1) {
         return 8;
      } else {
         plan.clear();
         partResults.clear();
         transaction = 0;
         operation = 0;
         lastOperation = 0;
         failureOperation = 0;
         batteryPart = null;
         battery = null;
         batteryId = -1;
         terminalStatus = 2;
         syncDeadline = 0L;
         nextRecoveryAttempt = 0L;
         recoveryDeadline = 0L;
         recoveryInstalls = 0;
         if (var0 != null && var1 != null && connected()) {
            player = var0;
            vehicle = var1;
            connection = GameClient.connection;
            supply = null;
            status = 1;
            submit(new FutureTask<>(VehicleRepair::sendFirstOnMainThread));
            return status;
         } else {
            release(5);
            return status;
         }
      }
   }

   public static synchronized int update(IsoPlayer var0) {
      if (!settleTask()) {
         return status;
      }

      if (status != 1) {
         return status;
      }

      if (recoveryExpired()) {
         submit(new FutureTask<>(VehicleRepair::stopRecoveryOnMainThread));
         return status;
      }

      if (var0 != player || !connected() || GameClient.connection != connection || var0.getCell() == null || !var0.getCell().getVehicles().contains(vehicle)) {
         abort(5, true);
         return status;
      }

      if (transaction != 0) {
         if (trackedAction.rejected()) {
               recordPart("server_rejected");
            recover(6, false);
            return status;
         }

         if (!trackedAction.done()) {
            if (System.nanoTime() > deadline) {
               recover(7, true);
            }

            return status;
         } else {
            submit(new FutureTask<>(VehicleRepair::advanceOnMainThread));
            return status;
         }
      } else if (operation != 5 && operation != 6 && operation != 7) {
         if (batteryPart != null && batteryPart.getInventoryItem() == null) {
            recover(7, false);
         } else {
            release(7);
         }

         return status;
      } else {
         submit(new FutureTask<>(VehicleRepair::advanceItemSyncOnMainThread));
         return status;
      }
   }
}
