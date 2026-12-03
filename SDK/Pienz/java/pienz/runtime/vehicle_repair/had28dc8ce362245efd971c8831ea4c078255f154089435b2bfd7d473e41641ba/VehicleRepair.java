/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.characters.skills.PerkFactory$Perks
 *  zombie.core.ActionManager
 *  zombie.core.raknet.UdpConnection
 *  zombie.debug.DebugType
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.DrainableComboItem
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.ItemStatsPacket
 *  zombie.scripting.objects.ItemTag
 *  zombie.vehicles.BaseVehicle
 *  zombie.vehicles.VehiclePart
 */
package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.ExactActionTracker;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.OutgoingPacket;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.RepairPlan;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.ResolvableItemFinder;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.SessionReadiness;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.skills.PerkFactory;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.DrainableComboItem;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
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
    private static final RepairPlan<VehiclePart> plan = new RepairPlan();
    private static final ResolvableItemFinder itemFinder = new ResolvableItemFinder();
    private static final Object[] repairArguments = new Object[5];
    private static final Object[] amountArguments = new Object[4];
    private static final Object[] uninstallArguments = new Object[4];
    private static final Object[] installArguments = new Object[5];
    private static final JavaFunction DISCARD_PRINT = (luaCallFrame, n) -> 0;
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
    private static int status;
    private static int operation;
    private static int lastOperation;
    private static int failureOperation;
    private static int batteryId;
    private static int terminalStatus;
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

    private static void release(int n) {
        status = n;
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

    private static void abort(int n, boolean bl) {
        if (transaction != 0) {
            if (bl && VehicleRepair.connected() && GameClient.connection == connection) {
                ExactActionTracker.remove(player, transaction, true);
            } else {
                VehicleRepair.removeTrackedAction();
            }
        }
        VehicleRepair.release(n);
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
            VehicleRepair.recoverAfterTaskFailure();
            return true;
        }
        try {
            task.get();
        }
        catch (InterruptedException interruptedException) {
            Thread.currentThread().interrupt();
            VehicleRepair.recoverAfterTaskFailure();
        }
        catch (Error | RuntimeException | ExecutionException throwable) {
            VehicleRepair.recoverAfterTaskFailure();
        }
        task = null;
        return true;
    }

    private static boolean submit(FutureTask<Boolean> futureTask) {
        if (!MainThread.isRunning()) {
            VehicleRepair.release(7);
            return false;
        }
        task = futureTask;
        taskDeadline = System.nanoTime() + 15000000000L;
        try {
            MainThread.queueInvokeOnMainThread(task);
            return true;
        }
        catch (Error | RuntimeException throwable) {
            task.cancel(false);
            task = null;
            VehicleRepair.release(7);
            return false;
        }
    }

    public static synchronized boolean cancel() {
        if (status == 1) {
            terminalStatus = 0;
            VehicleRepair.beginRecovery();
        }
        if (!VehicleRepair.settleTask()) {
            return false;
        }
        if (status != 1) {
            VehicleRepair.release(0);
            return true;
        }
        VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::cancelOnMainThread));
        return false;
    }

    private static synchronized Boolean cancelOnMainThread() {
        boolean bl;
        if (status != 1) {
            return true;
        }
        if (!VehicleRepair.connected() || GameClient.connection != connection) {
            VehicleRepair.abort(0, false);
            return true;
        }
        if (VehicleRepair.recoveryExpired()) {
            return VehicleRepair.stopRecoveryOnMainThread();
        }
        if (transaction != 0 && trackedAction.done()) {
            return VehicleRepair.advanceOnMainThread();
        }
        InventoryItem inventoryItem = batteryPart == null ? null : batteryPart.getInventoryItem();
        boolean bl2 = bl = inventoryItem != null && inventoryItem.getID() == batteryId;
        if (operation == 4 && !bl && trackedAction.present() && !trackedAction.rejected() && System.nanoTime() < deadline) {
            return false;
        }
        VehicleRepair.stopOwnedAction();
        operation = 0;
        return VehicleRepair.restoreBatteryOnMainThread();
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
            if (transaction != 0 && trackedAction.present() && !trackedAction.done() && !trackedAction.rejected() && VehicleRepair.connected() && GameClient.connection == connection) {
                ExactActionTracker.remove(player, transaction, true);
            }
        }
        finally {
            VehicleRepair.removeTrackedAction();
        }
    }

    private static synchronized Boolean stopRecoveryOnMainThread() {
        if (status != 1) {
            return true;
        }
        int n = terminalStatus == 2 ? 7 : terminalStatus;
        try {
            DebugType.General.warn((Object)"[PienZ] Vehicle repair: recovery timed out; stopping retries. Check the battery in your inventory or vehicle.");
            VehicleRepair.stopOwnedAction();
        }
        finally {
            VehicleRepair.release(n);
        }
        return true;
    }

    public static synchronized int getLastOperation() {
        return failureOperation == 0 ? lastOperation : failureOperation;
    }

    private static void waitForItemSync(int n, int n2) {
        transaction = 0;
        operation = n;
        lastOperation = n2;
        syncDeadline = System.nanoTime() + 15000000000L;
    }

    private static void recordFailure(int n) {
        if (terminalStatus != 0) {
            terminalStatus = n;
        }
        VehicleRepair.beginRecovery();
        if (n != 0 && failureOperation == 0) {
            failureOperation = lastOperation;
        }
    }

    private static void recoverAfterTaskFailure() {
        if (status == 1 && batteryPart != null) {
            VehicleRepair.recordFailure(7);
            trackedAction.clear();
            VehicleRepair.waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
        } else {
            VehicleRepair.release(7);
        }
    }

    private static void removeTrackedAction() {
        trackedAction.remove(transaction);
        transaction = 0;
    }

    private static boolean refreshActionEnvironment() {
        KahluaTable kahluaTable = LuaManager.env;
        if (kahluaTable != actionEnvironment) {
            actionEnvironment = kahluaTable;
            amountConstructor = null;
            amountClass = null;
            repairConstructor = null;
            repairClass = null;
            installConstructor = null;
            installClass = null;
            uninstallConstructor = null;
            uninstallClass = null;
        }
        return kahluaTable != null;
    }

    private static boolean resolveAction(int n) {
        if (!VehicleRepair.refreshActionEnvironment()) {
            return false;
        }
        if (n == 0) {
            if (repairClass == null) {
                repairClass = LuaManager.get((Object)"ISRepairLightbar");
            }
            if (repairConstructor == null) {
                repairConstructor = LuaManager.getFunctionObject((String)"ISRepairLightbar.new");
            }
            return repairClass != null && repairConstructor != null;
        }
        if (amountClass == null) {
            amountClass = LuaManager.get((Object)"ISDeflateTire");
        }
        if (amountConstructor == null) {
            amountConstructor = LuaManager.getFunctionObject((String)"ISDeflateTire.new");
        }
        return amountClass != null && amountConstructor != null;
    }

    private static boolean resolveBatteryAction(int n) {
        if (!VehicleRepair.refreshActionEnvironment()) {
            return false;
        }
        return switch (n) {
            case 2 -> {
                if (uninstallClass == null) {
                    uninstallClass = LuaManager.get((Object)"ISUninstallVehiclePart");
                }
                if (uninstallConstructor == null) {
                    uninstallConstructor = LuaManager.getFunctionObject((String)"ISUninstallVehiclePart.new");
                }
                if (uninstallClass != null && uninstallConstructor != null) {
                    yield true;
                }
                yield false;
            }
            case 4 -> {
                if (installClass == null) {
                    installClass = LuaManager.get((Object)"ISInstallVehiclePart");
                }
                if (installConstructor == null) {
                    installConstructor = LuaManager.getFunctionObject((String)"ISInstallVehiclePart.new");
                }
                if (installClass != null && installConstructor != null) {
                    yield true;
                }
                yield false;
            }
            default -> false;
        };
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static byte createTrackedAction(Object object, Object[] objectArray, boolean bl) {
        byte by;
        byte by2;
        block16: {
            Object object2;
            block15: {
                Object object3;
                LuaReturn luaReturn;
                if (bl) {
                    object2 = actionEnvironment.rawget((Object)"print");
                    actionEnvironment.rawset((Object)"print", (Object)DISCARD_PRINT);
                    try {
                        luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, object, objectArray);
                    }
                    finally {
                        actionEnvironment.rawset((Object)"print", object2);
                    }
                } else {
                    luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, object, objectArray);
                }
                if (luaReturn.isSuccess() && (object3 = luaReturn.getFirst()) instanceof KahluaTable) {
                    object2 = (KahluaTable)object3;
                    break block15;
                }
                byte by3 = 0;
                for (int i = 1; i < objectArray.length; ++i) {
                    objectArray[i] = null;
                }
                return by3;
            }
            by2 = ActionManager.getInstance().createNetTimedAction(player, (KahluaTable)object2);
            if (by2 != 0 && trackedAction.track(by2, player)) break block16;
            if (by2 != 0) {
                ExactActionTracker.remove(player, by2, VehicleRepair.connected() && GameClient.connection == connection);
            }
            byte by4 = 0;
            for (int i = 1; i < objectArray.length; ++i) {
                objectArray[i] = null;
            }
            return by4;
        }
        try {
            by = by2;
        }
        catch (Throwable throwable) {
            for (int i = 1; i < objectArray.length; ++i) {
                objectArray[i] = null;
            }
            throw throwable;
        }
        for (int i = 1; i < objectArray.length; ++i) {
            objectArray[i] = null;
        }
        return by;
    }

    private static byte createAction(VehiclePart vehiclePart, int n, double d) {
        Object object;
        Object[] objectArray;
        if (!VehicleRepair.resolveAction(n)) {
            return 0;
        }
        Object[] objectArray2 = objectArray = n == 0 ? repairArguments : amountArguments;
        if (n == 0) {
            object = repairConstructor;
            objectArray[0] = repairClass;
            objectArray[1] = player;
            objectArray[2] = vehiclePart;
            objectArray[3] = supply;
            objectArray[4] = 1.0;
        } else {
            object = amountConstructor;
            objectArray[0] = amountClass;
            objectArray[1] = player;
            objectArray[2] = vehiclePart;
            objectArray[3] = d;
        }
        return VehicleRepair.createTrackedAction(object, objectArray, n == 0);
    }

    private static boolean activate(byte by, int n) {
        if (by == 0) {
            return false;
        }
        transaction = by;
        operation = n;
        lastOperation = n;
        int n2 = Math.max(0, trackedAction.duration());
        long l = Math.clamp((long)n2 * 1000000L + 15000000000L, 15000000000L, 300000000000L);
        deadline = System.nanoTime() + l;
        return true;
    }

    private static boolean sendPacket(PacketTypes.PacketType packetType, INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType2) {
        return OutgoingPacket.send(connection, packetType, iNetworkPacket, packetType2);
    }

    /*
     * Enabled force condition propagation
     * Lifted jumps to return sites
     */
    private static DrainableComboItem heldBattery() {
        if (player == null) return null;
        if (batteryId < 0) {
            return null;
        }
        InventoryItem inventoryItem = player.getInventory().getItemWithID(batteryId);
        if (!(inventoryItem instanceof DrainableComboItem)) return null;
        DrainableComboItem drainableComboItem = (DrainableComboItem)inventoryItem;
        if (!inventoryItem.hasTag(ItemTag.CAR_BATTERY)) return null;
        DrainableComboItem drainableComboItem2 = drainableComboItem;
        return drainableComboItem2;
    }

    private static boolean beginUninstall() {
        DrainableComboItem drainableComboItem;
        InventoryItem inventoryItem;
        block6: {
            block5: {
                lastOperation = 2;
                InventoryItem inventoryItem2 = inventoryItem = batteryPart == null ? null : batteryPart.getInventoryItem();
                if (!(inventoryItem instanceof DrainableComboItem)) break block5;
                drainableComboItem = (DrainableComboItem)inventoryItem;
                if (inventoryItem.getID() == batteryId && inventoryItem.hasTag(ItemTag.CAR_BATTERY)) break block6;
            }
            VehicleRepair.release(7);
            return false;
        }
        if (drainableComboItem.getCurrentUsesFloat() >= 0.999f) {
            VehicleRepair.release(2);
            return true;
        }
        if (!player.getInventory().hasRoomFor((IsoGameCharacter)player, inventoryItem) || !VehicleRepair.resolveBatteryAction(2)) {
            VehicleRepair.release(7);
            return false;
        }
        VehicleRepair.uninstallArguments[0] = uninstallClass;
        VehicleRepair.uninstallArguments[1] = player;
        VehicleRepair.uninstallArguments[2] = batteryPart;
        VehicleRepair.uninstallArguments[3] = 1.0;
        return VehicleRepair.activate(VehicleRepair.createTrackedAction(uninstallConstructor, uninstallArguments, false), 2);
    }

    private static boolean beginInstall() {
        lastOperation = 4;
        battery = VehicleRepair.heldBattery();
        if (battery == null || batteryPart == null || batteryPart.getInventoryItem() != null || !VehicleRepair.resolveBatteryAction(4)) {
            return false;
        }
        VehicleRepair.installArguments[0] = installClass;
        VehicleRepair.installArguments[1] = player;
        VehicleRepair.installArguments[2] = batteryPart;
        VehicleRepair.installArguments[3] = battery;
        VehicleRepair.installArguments[4] = 1.0;
        return VehicleRepair.activate(VehicleRepair.createTrackedAction(installConstructor, installArguments, false), 4);
    }

    private static boolean chargeAndInstallBattery() {
        lastOperation = 3;
        battery = VehicleRepair.heldBattery();
        if (battery == null) {
            VehicleRepair.recordFailure(7);
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        ItemContainer itemContainer = battery.getContainer();
        if (itemContainer != player.getInventory() || itemContainer.getItemWithID(batteryId) != battery) {
            VehicleRepair.recordFailure(7);
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        float f = battery.getCurrentUsesFloat();
        try {
            battery.setCurrentUsesFloat(1.0f);
            ItemStatsPacket itemStatsPacket = new ItemStatsPacket();
            itemStatsPacket.setData(new Object[]{itemContainer, battery});
            if (!VehicleRepair.sendPacket(PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket, PacketTypes.PacketType.ItemTransaction)) {
                battery.setCurrentUsesFloat(f);
                VehicleRepair.recordFailure(7);
                return VehicleRepair.restoreBatteryOnMainThread();
            }
        }
        catch (Error | RuntimeException throwable) {
            battery.setCurrentUsesFloat(f);
            VehicleRepair.recordFailure(7);
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        if (VehicleRepair.beginInstall()) {
            return true;
        }
        VehicleRepair.recordFailure(7);
        return VehicleRepair.restoreBatteryOnMainThread();
    }

    private static boolean sendNext() {
        while (!plan.complete()) {
            byte by;
            lastOperation = 1;
            VehiclePart vehiclePart = plan.part();
            int n = plan.kind();
            if (vehiclePart == null || vehiclePart.getVehicle() != vehicle) {
                VehicleRepair.release(5);
                return false;
            }
            if (n == 0) {
                if (!itemFinder.resolvable(supply)) {
                    supply = itemFinder.first(player);
                }
                if (supply == null) {
                    VehicleRepair.release(3);
                    return false;
                }
                by = VehicleRepair.createAction(vehiclePart, n, 0.0);
            } else {
                float f = vehiclePart.getContainerCapacity();
                float f2 = vehiclePart.getContainerContentAmount();
                if (!(f > 0.0f) || Math.abs(f - f2) < 0.001f) {
                    plan.skipRefill();
                    continue;
                }
                double d = n == 1 ? Double.NaN : (double)f;
                by = VehicleRepair.createAction(vehiclePart, n, d);
            }
            if (by == 0) {
                VehicleRepair.release(7);
                return false;
            }
            return VehicleRepair.activate(by, 1);
        }
        return batteryPart == null ? VehicleRepair.finish(2) : VehicleRepair.beginUninstall();
    }

    private static boolean finish(int n) {
        VehicleRepair.release(n);
        return true;
    }

    private static synchronized Boolean sendFirstOnMainThread() {
        if (status != 1) {
            return false;
        }
        if (terminalStatus == 0) {
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        IsoPlayer isoPlayer = player;
        BaseVehicle baseVehicle = vehicle;
        if (isoPlayer == null || baseVehicle == null || isoPlayer.getCell() == null || !VehicleRepair.connected() || GameClient.connection != connection || !isoPlayer.getCell().getVehicles().contains(baseVehicle)) {
            VehicleRepair.release(5);
            return false;
        }
        int n = 15 + isoPlayer.getPerkLevel(PerkFactory.Perks.Mechanics) - (baseVehicle.getScript() == null ? 0 : baseVehicle.getScript().getEngineRepairLevel());
        n = Math.max(1, n);
        int n2 = baseVehicle.getPartCount();
        for (int i = 0; i < n2; ++i) {
            VehiclePart vehiclePart = baseVehicle.getPartByIndex(i);
            if (vehiclePart == null || vehiclePart.isInventoryItemUninstalled()) continue;
            InventoryItem inventoryItem = vehiclePart.getInventoryItem();
            if (batteryPart == null && inventoryItem instanceof DrainableComboItem) {
                DrainableComboItem drainableComboItem = (DrainableComboItem)inventoryItem;
                if (inventoryItem.hasTag(ItemTag.CAR_BATTERY) && drainableComboItem.getCurrentUsesFloat() < 0.999f) {
                    batteryPart = vehiclePart;
                    batteryId = inventoryItem.getID();
                }
            }
            int n3 = 100 - Math.clamp((long)vehiclePart.getCondition(), 0, 100);
            int n4 = (n3 + n - 1) / n;
            boolean bl = vehiclePart.isContainer() && vehiclePart.getItemContainer() == null && vehiclePart.getContainerCapacity() > 0 && Math.abs(vehiclePart.getContainerContentAmount() - (float)vehiclePart.getContainerCapacity()) >= 0.001f;
            plan.add(vehiclePart, n4, bl);
        }
        if (plan.isEmpty() && batteryPart == null) {
            VehicleRepair.release(4);
            return false;
        }
        return VehicleRepair.sendNext();
    }

    private static synchronized Boolean advanceOnMainThread() {
        if (status != 1) {
            return false;
        }
        if (player == null || player.getCell() == null || !VehicleRepair.connected() || GameClient.connection != connection || !player.getCell().getVehicles().contains(vehicle)) {
            VehicleRepair.abort(5, true);
            return false;
        }
        if (transaction == 0 || !trackedAction.done()) {
            VehicleRepair.release(7);
            return false;
        }
        int n = operation;
        VehicleRepair.removeTrackedAction();
        operation = 0;
        if (terminalStatus == 0 && n != 4) {
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        return switch (n) {
            case 1 -> {
                plan.completedStep();
                yield VehicleRepair.sendNext();
            }
            case 2 -> {
                VehicleRepair.waitForItemSync(5, 2);
                yield true;
            }
            case 4 -> {
                VehicleRepair.waitForItemSync(6, 4);
                yield true;
            }
            default -> VehicleRepair.finish(7);
        };
    }

    private static boolean finishInstalledBattery() {
        InventoryItem inventoryItem;
        InventoryItem inventoryItem2 = inventoryItem = batteryPart == null ? null : batteryPart.getInventoryItem();
        if (inventoryItem == null || inventoryItem.getID() != batteryId) {
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        return VehicleRepair.finish(terminalStatus);
    }

    private static synchronized Boolean advanceItemSyncOnMainThread() {
        if (status != 1) {
            return false;
        }
        if (VehicleRepair.recoveryExpired()) {
            return VehicleRepair.stopRecoveryOnMainThread();
        }
        if (terminalStatus == 0) {
            return VehicleRepair.restoreBatteryOnMainThread();
        }
        if (player == null || player.getCell() == null || !VehicleRepair.connected() || GameClient.connection != connection || vehicle == null || !player.getCell().getVehicles().contains(vehicle)) {
            VehicleRepair.release(terminalStatus == 0 ? 0 : 5);
            return false;
        }
        long l = System.nanoTime();
        boolean bl = l >= syncDeadline;
        InventoryItem inventoryItem = batteryPart == null ? null : batteryPart.getInventoryItem();
        boolean bl2 = inventoryItem != null && inventoryItem.getID() == batteryId;
        return switch (operation) {
            case 5 -> {
                battery = VehicleRepair.heldBattery();
                if (inventoryItem == null && battery != null) {
                    if (terminalStatus == 0) {
                        yield VehicleRepair.restoreBatteryOnMainThread();
                    }
                    yield VehicleRepair.chargeAndInstallBattery();
                }
                if (!bl) {
                    yield true;
                }
                if (bl2 && battery == null && terminalStatus != 0) {
                    if (VehicleRepair.beginUninstall()) {
                        yield true;
                    }
                    VehicleRepair.recordFailure(7);
                }
                yield VehicleRepair.restoreBatteryOnMainThread();
            }
            case 6 -> {
                if (bl2) {
                    yield VehicleRepair.finishInstalledBattery();
                }
                if (!bl) {
                    yield true;
                }
                battery = VehicleRepair.heldBattery();
                if (inventoryItem == null && battery != null && VehicleRepair.beginInstall()) {
                    yield true;
                }
                if (terminalStatus != 0) {
                    VehicleRepair.recordFailure(7);
                }
                VehicleRepair.waitForItemSync(7, 4);
                yield true;
            }
            case 7 -> VehicleRepair.restoreBatteryOnMainThread();
            default -> false;
        };
    }

    private static synchronized Boolean restoreBatteryOnMainThread() {
        if (status != 1) {
            return true;
        }
        VehicleRepair.beginRecovery();
        if (VehicleRepair.recoveryExpired()) {
            return VehicleRepair.stopRecoveryOnMainThread();
        }
        if (player == null || !VehicleRepair.connected() || GameClient.connection != connection || player.getCell() == null || vehicle == null || !player.getCell().getVehicles().contains(vehicle)) {
            VehicleRepair.release(terminalStatus == 0 ? 0 : 5);
            return true;
        }
        if (batteryPart == null) {
            return VehicleRepair.finish(terminalStatus);
        }
        InventoryItem inventoryItem = batteryPart.getInventoryItem();
        if (inventoryItem != null) {
            if (inventoryItem.getID() == batteryId) {
                return VehicleRepair.finish(terminalStatus);
            }
            VehicleRepair.waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
            return true;
        }
        battery = VehicleRepair.heldBattery();
        if (battery == null) {
            VehicleRepair.waitForItemSync(7, lastOperation == 0 ? 4 : lastOperation);
            return true;
        }
        long l = System.nanoTime();
        if (recoveryInstalls < 2 && l >= nextRecoveryAttempt) {
            ++recoveryInstalls;
            nextRecoveryAttempt = l + 250000000L;
            if (VehicleRepair.beginInstall()) {
                return true;
            }
        }
        VehicleRepair.waitForItemSync(7, 4);
        return true;
    }

    private static void recover(int n, boolean bl) {
        VehicleRepair.recordFailure(n);
        if (transaction != 0) {
            if (bl) {
                ExactActionTracker.remove(player, transaction, true);
            } else {
                trackedAction.remove(transaction);
            }
            trackedAction.clear();
            transaction = 0;
        }
        operation = 0;
        if (!VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::restoreBatteryOnMainThread))) {
            VehicleRepair.release(n);
        }
    }

    public static synchronized int begin(IsoPlayer isoPlayer, BaseVehicle baseVehicle) {
        if (!VehicleRepair.settleTask()) {
            return 8;
        }
        if (status == 1) {
            return 8;
        }
        plan.clear();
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
        if (isoPlayer == null || baseVehicle == null || !VehicleRepair.connected()) {
            VehicleRepair.release(5);
            return status;
        }
        player = isoPlayer;
        vehicle = baseVehicle;
        connection = GameClient.connection;
        supply = null;
        status = 1;
        VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::sendFirstOnMainThread));
        return status;
    }

    public static synchronized int update(IsoPlayer isoPlayer) {
        if (!VehicleRepair.settleTask()) {
            return status;
        }
        if (status != 1) {
            return status;
        }
        if (VehicleRepair.recoveryExpired()) {
            VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::stopRecoveryOnMainThread));
            return status;
        }
        if (isoPlayer != player || !VehicleRepair.connected() || GameClient.connection != connection || isoPlayer.getCell() == null || !isoPlayer.getCell().getVehicles().contains(vehicle)) {
            VehicleRepair.abort(5, true);
            return status;
        }
        if (transaction == 0) {
            if (operation == 5 || operation == 6 || operation == 7) {
                VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::advanceItemSyncOnMainThread));
                return status;
            }
            if (batteryPart != null && batteryPart.getInventoryItem() == null) {
                VehicleRepair.recover(7, false);
            } else {
                VehicleRepair.release(7);
            }
            return status;
        }
        if (trackedAction.rejected()) {
            VehicleRepair.recover(6, false);
            return status;
        }
        if (!trackedAction.done()) {
            if (System.nanoTime() > deadline) {
                VehicleRepair.recover(7, true);
            }
            return status;
        }
        VehicleRepair.submit(new FutureTask<Boolean>(VehicleRepair::advanceOnMainThread));
        return status;
    }

    static {
        status = 0;
        operation = 0;
        lastOperation = 0;
        failureOperation = 0;
        batteryId = -1;
        terminalStatus = 2;
    }
}

