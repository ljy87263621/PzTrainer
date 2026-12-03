/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.luaj.compiler.LuaCompiler
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaClosure
 *  zombie.GameTime
 *  zombie.Lua.Event
 *  zombie.Lua.LuaEventManager
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.FishingAction
 *  zombie.core.NetTimedAction
 *  zombie.core.Transaction$TransactionState
 *  zombie.core.raknet.UdpConnection
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.iso.IsoGridSquare
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.fields.character.PlayerID
 *  zombie.network.packets.FishingActionPacket
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.SyncItemFieldsPacket
 *  zombie.scripting.ScriptManager
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.io.IOException;
import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.concurrent.ConcurrentLinkedQueue;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.SessionReadiness;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameTime;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.FishingAction;
import zombie.core.NetTimedAction;
import zombie.core.Transaction;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoGridSquare;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.FishingActionPacket;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.SyncItemFieldsPacket;
import zombie.scripting.ScriptManager;

public final class FishingTask {
    public static final int ABI = 1;
    public static final int IDLE = 0;
    public static final int PENDING = 1;
    public static final int COMPLETE = 2;
    public static final int FAILED = 3;
    public static final int REJECTED = 4;
    public static final int TIMED_OUT = 5;
    public static final int INTERRUPTED = 6;
    public static final int INVALID = 7;
    public static final int PREPARING = 8;
    public static final int CASTING = 9;
    public static final int WAITING_FISH = 10;
    public static final int PICKING_UP = 11;
    private static final int PREPARE = 1;
    private static final int WAIT_ACCEPT = 2;
    private static final int WAIT_CAST = 3;
    private static final int WAIT_ECHO = 4;
    private static final int WAIT_PICKUP = 5;
    private static final long ACCEPT_TIMEOUT = 8000000000L;
    private static final long ECHO_TIMEOUT = 20000000000L;
    private static final long PICKUP_TIMEOUT = 30000000000L;
    private static final long CATALOG_INTERVAL = 10000000000L;
    private static final String SOURCE = "PienZ fishing task";
    private static final String[] LURES = new String[]{"Base.Cricket", "Base.BaitFish", "Base.Worm", "Base.Crayfish", "Base.Dough", "Base.JigLure"};
    private static final Object LOCK = new Object();
    private static final VarHandle ACTIONS = FishingTask.field(ActionManager.class, "actions", ConcurrentLinkedQueue.class, true);
    private static final Class<?> ACTION_CLASS = FishingTask.actionClass();
    private static final VarHandle ACTION_ID = FishingTask.field(ACTION_CLASS, "id", Byte.TYPE, false);
    private static final VarHandle ACTION_STATE = FishingTask.field(ACTION_CLASS, "state", Transaction.TransactionState.class, false);
    private static final VarHandle CURRENT_FISH = FishingTask.field(FishingAction.class, "currentFish", KahluaTable.class, false);
    private static final VarHandle CURRENT_ITEM = FishingTask.field(FishingAction.class, "currentFishItem", InventoryItem.class, false);
    private static final VarHandle CATCH_STARTED = FishingTask.field(FishingAction.class, "catchFishStarted", Boolean.TYPE, false);
    private static volatile String[] fishCatalog = new String[0];
    private static volatile int catalogVersion;
    private static IsoPlayer player;
    private static IsoPlayer catalogPlayer;
    private static UdpConnection connection;
    private static UdpConnection catalogConnection;
    private static IsoGridSquare square;
    private static String selectedType;
    private static int lureIndex;
    private static int size;
    private static int phase;
    private static int result;
    private static int fishId;
    private static int updateCount;
    private static byte actionId;
    private static byte pickupId;
    private static Object localAction;
    private static Object pickupAction;
    private static InventoryItem rod;
    private static InventoryItem fishItem;
    private static InventoryItem confirmedItem;
    private static KahluaTable fishState;
    private static KahluaTable environment;
    private static KahluaTable bridge;
    private static Event event;
    private static LuaClosure closure;
    private static LuaClosure originalBobberCallback;
    private static long deadline;
    private static long nextCatalog;
    private static float castUnits;
    private static float retryUnits;
    private static boolean queued;
    private static boolean cancelRequested;
    private static boolean serverEcho;

    private FishingTask() {
    }

    private static Class<?> actionClass() {
        try {
            return Class.forName("zombie.core.Action");
        }
        catch (ClassNotFoundException classNotFoundException) {
            throw new ExceptionInInitializerError(classNotFoundException);
        }
    }

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2, boolean bl) {
        try {
            MethodHandles.Lookup lookup = MethodHandles.privateLookupIn(clazz, MethodHandles.lookup());
            return bl ? lookup.findStaticVarHandle(clazz, string, clazz2) : lookup.findVarHandle(clazz, string, clazz2);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    public static boolean available(IsoPlayer isoPlayer) {
        if (isoPlayer == null) {
            return false;
        }
        InventoryItem inventoryItem = isoPlayer.getPrimaryHandItem();
        return inventoryItem != null && inventoryItem.getScriptItem() != null && inventoryItem.getScriptItem().getWeaponSprite() != null && !inventoryItem.getScriptItem().getWeaponSprite().isBlank();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean begin(IsoPlayer isoPlayer, IsoGridSquare isoGridSquare, String string, int n, int n2) {
        Object object = LOCK;
        synchronized (object) {
            if (!(phase == 0 && MainThread.isRunning() && FishingTask.available(isoPlayer) && isoGridSquare != null && string != null && n >= 0 && n < LURES.length && n2 >= 0 && n2 <= 100 && SessionReadiness.ready(isoPlayer, GameClient.connection))) {
                return false;
            }
            player = isoPlayer;
            connection = GameClient.connection;
            square = isoGridSquare;
            selectedType = string;
            lureIndex = n;
            size = n2;
            result = 1;
            phase = 1;
            FishingTask.schedule();
            return true;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int poll(IsoPlayer isoPlayer) {
        Object object = LOCK;
        synchronized (object) {
            int n;
            if (!(phase == 0 || isoPlayer == player && SessionReadiness.ready(player, connection))) {
                FishingTask.finish(6);
            }
            if (phase != 0) {
                FishingTask.schedule();
            }
            switch (phase) {
                case 0: {
                    int n2 = result;
                    break;
                }
                case 1: {
                    int n2 = 8;
                    break;
                }
                case 2: 
                case 3: {
                    int n2 = 9;
                    break;
                }
                case 4: {
                    int n2 = 10;
                    break;
                }
                case 5: {
                    int n2 = 11;
                    break;
                }
                default: {
                    int n2 = n = 1;
                }
            }
            if (phase == 0) {
                result = 0;
            }
            return n;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void cancel() {
        Object object = LOCK;
        synchronized (object) {
            cancelRequested = true;
            if (MainThread.isRunning()) {
                FishingTask.schedule();
            } else {
                phase = 0;
                result = 6;
                FishingTask.clearTask();
                cancelRequested = false;
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int catalogVersion() {
        Object object = LOCK;
        synchronized (object) {
            if (MainThread.isRunning() && System.nanoTime() >= nextCatalog) {
                FishingTask.schedule();
            }
        }
        return catalogVersion;
    }

    public static String[] catalog() {
        return fishCatalog;
    }

    private static void schedule() {
        block6: {
            if (queued) {
                return;
            }
            if (Thread.currentThread() == MainThread.mainThread) {
                FishingTask.advance();
            } else if (MainThread.isRunning()) {
                queued = true;
                try {
                    MainThread.queueInvokeOnMainThread(FishingTask::advance);
                }
                catch (Error | RuntimeException throwable) {
                    queued = false;
                    if (phase == 0) break block6;
                    FishingTask.finish(3);
                }
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void advance() {
        Object object = LOCK;
        synchronized (object) {
            block15: {
                queued = false;
                try {
                    if (cancelRequested) {
                        if (phase != 0) {
                            FishingTask.finish(6);
                        }
                        FishingTask.detach();
                        fishCatalog = new String[0];
                        ++catalogVersion;
                        catalogPlayer = null;
                        catalogConnection = null;
                        nextCatalog = 0L;
                        cancelRequested = false;
                        return;
                    }
                    if (phase != 0 && !SessionReadiness.ready(player, connection)) {
                        FishingTask.finish(6);
                        return;
                    }
                    FishingTask.refreshCatalog();
                    switch (phase) {
                        case 1: {
                            FishingTask.prepare();
                            break;
                        }
                        case 2: {
                            FishingTask.awaitAccept();
                            break;
                        }
                        case 3: {
                            FishingTask.awaitCast();
                            break;
                        }
                        case 4: {
                            FishingTask.awaitEcho();
                            break;
                        }
                        case 5: {
                            FishingTask.awaitPickup();
                            break;
                        }
                    }
                }
                catch (Error | RuntimeException throwable) {
                    throwable.printStackTrace();
                    if (phase == 0) break block15;
                    FishingTask.finish(3);
                }
            }
        }
    }

    private static void refreshCatalog() {
        ArrayList<String> arrayList;
        UdpConnection udpConnection;
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        if (!SessionReadiness.ready(isoPlayer, udpConnection = GameClient.connection) || LuaManager.env == null || LuaManager.thread == null || LuaManager.caller == null) {
            return;
        }
        long l = System.nanoTime();
        if (isoPlayer == catalogPlayer && udpConnection == catalogConnection && l < nextCatalog) {
            return;
        }
        catalogPlayer = isoPlayer;
        catalogConnection = udpConnection;
        nextCatalog = l + 10000000000L;
        KahluaTable kahluaTable = FishingTask.fishingTable();
        if (kahluaTable == null || !((arrayList = kahluaTable.rawget((Object)"fishes")) instanceof KahluaTable)) {
            return;
        }
        KahluaTable kahluaTable2 = (KahluaTable)arrayList;
        arrayList = new ArrayList<String>();
        for (int i = 1; i <= kahluaTable2.len(); ++i) {
            String string;
            KahluaTable kahluaTable3;
            Object object = kahluaTable2.rawget((Object)i);
            if (!(object instanceof KahluaTable) || !((object = (kahluaTable3 = (KahluaTable)object).rawget((Object)"itemType")) instanceof String) || (object = ScriptManager.instance.FindItem(string = (String)object)) == null || object.getDisplayName() == null) continue;
            arrayList.add(string);
            arrayList.add(object.getDisplayName());
        }
        fishCatalog = (String[])arrayList.toArray(String[]::new);
        ++catalogVersion;
    }

    private static KahluaTable fishingTable() {
        KahluaTable kahluaTable;
        Object object;
        return LuaManager.env != null && (object = LuaManager.env.rawget((Object)"Fishing")) instanceof KahluaTable ? (kahluaTable = (KahluaTable)object) : null;
    }

    private static KahluaTable selectedConfig() {
        Object object;
        KahluaTable kahluaTable = FishingTask.fishingTable();
        if (kahluaTable == null || !((object = kahluaTable.rawget((Object)"fishes")) instanceof KahluaTable)) {
            return null;
        }
        KahluaTable kahluaTable2 = (KahluaTable)object;
        for (int i = 1; i <= kahluaTable2.len(); ++i) {
            Object object2 = kahluaTable2.rawget((Object)i);
            if (!(object2 instanceof KahluaTable) || !selectedType.equals((object = (KahluaTable)object2).rawget((Object)"itemType"))) continue;
            return object;
        }
        return null;
    }

    private static boolean install() {
        if (environment == LuaManager.env && closure != null && event != null && FishingTask.event.callbacks.contains(closure)) {
            return true;
        }
        FishingTask.detach();
        if (LuaManager.env == null || LuaManager.thread == null || LuaManager.caller == null) {
            return false;
        }
        try {
            Object object;
            Object object2;
            KahluaTable kahluaTable;
            ArrayList arrayList;
            KahluaTable kahluaTable2 = LuaManager.env;
            KahluaTable kahluaTable3 = FishingTask.fishingTable();
            if (kahluaTable3 == null || !((arrayList = kahluaTable3.rawget((Object)"Bobber")) instanceof KahluaTable) || !((arrayList = (kahluaTable = (KahluaTable)arrayList).rawget((Object)"onFishingActionMPUpdate")) instanceof LuaClosure)) {
                return false;
            }
            LuaClosure luaClosure2 = (LuaClosure)arrayList;
            arrayList = new ArrayList();
            HashMap hashMap = new HashMap();
            LuaEventManager.getEvents(arrayList, hashMap);
            Event event = (Event)hashMap.get("OnFishingActionMPUpdate");
            if (event == null) {
                return false;
            }
            event.callbacks.removeIf(luaClosure -> SOURCE.equals(luaClosure.prototype.filename));
            int n2 = event.callbacks.indexOf(luaClosure2);
            if (n2 < 0) {
                return false;
            }
            KahluaTable kahluaTable4 = LuaManager.platform.newTable();
            kahluaTable4.rawset((Object)"onUpdate", (luaCallFrame, n) -> {
                KahluaTable kahluaTable;
                Object object;
                luaCallFrame.push((Object)(n > 0 && (object = luaCallFrame.get(0)) instanceof KahluaTable && FishingTask.onUpdate(kahluaTable = (KahluaTable)object) ? 1 : 0));
                return 1;
            });
            kahluaTable2.rawset((Object)"PienZFishingTask", (Object)kahluaTable4);
            environment = kahluaTable2;
            bridge = kahluaTable4;
            LuaClosure luaClosure3 = LuaCompiler.loadstring((String)"return function(original) return function(data) if PienZFishingTask.onUpdate(data) then return end local managers = Fishing.ManagerInstances local manager = managers and managers[data.player:getUsername()] if manager == nil or manager.fishingRod == nil or type(manager.fishingRod.bobber) ~= 'table' then return end original(data) end end", (String)SOURCE, (KahluaTable)kahluaTable2);
            LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, (Object)luaClosure3, new Object[0]);
            if (!luaReturn.isSuccess() || !((object2 = luaReturn.getFirst()) instanceof LuaClosure)) {
                FishingTask.detach();
                return false;
            }
            LuaClosure luaClosure4 = (LuaClosure)object2;
            object2 = LuaManager.caller.protectedCall(LuaManager.thread, (Object)luaClosure4, new Object[]{luaClosure2});
            if (!object2.isSuccess() || !((object = object2.getFirst()) instanceof LuaClosure)) {
                FishingTask.detach();
                return false;
            }
            LuaClosure luaClosure5 = (LuaClosure)object;
            event.callbacks.set(n2, luaClosure5);
            FishingTask.event = event;
            closure = luaClosure5;
            originalBobberCallback = luaClosure2;
            return true;
        }
        catch (IOException | RuntimeException exception) {
            FishingTask.detach();
            return false;
        }
    }

    private static void detach() {
        int n;
        if (event != null && closure != null && (n = FishingTask.event.callbacks.indexOf(closure)) >= 0) {
            FishingTask.event.callbacks.set(n, originalBobberCallback);
        }
        if (environment != null && environment.rawget((Object)"PienZFishingTask") == bridge) {
            environment.rawset((Object)"PienZFishingTask", null);
        }
        environment = null;
        bridge = null;
        event = null;
        closure = null;
        originalBobberCallback = null;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean onUpdate(KahluaTable kahluaTable) {
        Object object = LOCK;
        synchronized (object) {
            InventoryItem inventoryItem;
            Object object2;
            if (phase < 2 || phase > 5 || kahluaTable.rawget((Object)"player") != player) {
                return false;
            }
            if (phase == 4 && Boolean.TRUE.equals(kahluaTable.rawget((Object)"UpdateFish")) && (object2 = kahluaTable.rawget((Object)"fishItem")) instanceof InventoryItem && (inventoryItem = (InventoryItem)object2).getID() == fishId && selectedType.equals(inventoryItem.getFullType())) {
                confirmedItem = inventoryItem;
                serverEcho = true;
            }
            return true;
        }
    }

    private static void prepare() {
        if (!FishingTask.available(player) || player.getCell().getGridSquare(FishingTask.square.x, FishingTask.square.y, FishingTask.square.z) != square || FishingTask.selectedConfig() == null) {
            FishingTask.finish(7);
            return;
        }
        rod = player.getPrimaryHandItem();
        ItemContainer itemContainer = rod.getContainer();
        if (itemContainer == null || itemContainer.getItemWithID(rod.getID()) != rod || !FishingTask.install()) {
            FishingTask.finish(3);
            return;
        }
        KahluaTable kahluaTable = rod.getModData();
        Object object = kahluaTable.rawget((Object)"fishing_HookType");
        Object object2 = kahluaTable.rawget((Object)"fishing_Lure");
        kahluaTable.rawset((Object)"fishing_HookType", (Object)"Base.FishingHook");
        kahluaTable.rawset((Object)"fishing_Lure", (Object)LURES[lureIndex]);
        SyncItemFieldsPacket syncItemFieldsPacket = new SyncItemFieldsPacket();
        syncItemFieldsPacket.setData(new Object[]{player, rod});
        if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.SyncItemFields, (INetworkPacket)syncItemFieldsPacket, PacketTypes.PacketType.FishingAction)) {
            kahluaTable.rawset((Object)"fishing_HookType", object);
            kahluaTable.rawset((Object)"fishing_Lure", object2);
            FishingTask.finish(3);
            return;
        }
        KahluaTable kahluaTable2 = LuaManager.platform.newTable();
        kahluaTable2.rawset((Object)"catchFishStarted", (Object)Boolean.FALSE);
        actionId = ActionManager.getInstance().createFishingAction(player, rod, square, kahluaTable2);
        if (actionId == 0) {
            FishingTask.finish(3);
            return;
        }
        phase = 2;
        deadline = System.nanoTime() + 8000000000L;
        for (Object e : ACTIONS.get()) {
            if (!(e instanceof FishingActionPacket) || ACTION_ID.get(e) != actionId) continue;
            localAction = e;
            break;
        }
        if (localAction == null) {
            FishingTask.finish(3);
            return;
        }
    }

    private static void awaitAccept() {
        if (player.getPrimaryHandItem() != rod) {
            FishingTask.finish(6);
            return;
        }
        if (localAction == null) {
            FishingTask.finish(3);
            return;
        }
        Transaction.TransactionState transactionState = ACTION_STATE.get(localAction);
        if (transactionState == Transaction.TransactionState.Reject) {
            FishingTask.finish(4);
            return;
        }
        if (transactionState == Transaction.TransactionState.Accept) {
            phase = 3;
            castUnits = 0.0f;
            deadline = System.nanoTime() + 20000000000L;
        } else if (System.nanoTime() >= deadline) {
            FishingTask.finish(5);
        }
    }

    private static float tickUnits() {
        return Math.max(0.0f, GameTime.getInstance().getMultiplier());
    }

    private static void awaitCast() {
        if (player.getPrimaryHandItem() != rod) {
            FishingTask.finish(6);
            return;
        }
        if (ACTION_STATE.get(localAction) == Transaction.TransactionState.Reject) {
            FishingTask.finish(4);
            return;
        }
        if ((castUnits += FishingTask.tickUnits()) >= 100.0f) {
            if (!FishingTask.makeFish() || !FishingTask.sendFishUpdate()) {
                FishingTask.finish(3);
                return;
            }
            phase = 4;
            updateCount = 0;
            retryUnits = 0.0f;
        } else if (System.nanoTime() >= deadline) {
            FishingTask.finish(5);
        }
    }

    private static boolean makeFish() {
        Object object;
        Object object2;
        Object object3;
        KahluaTable kahluaTable = FishingTask.fishingTable();
        KahluaTable kahluaTable2 = FishingTask.selectedConfig();
        if (kahluaTable == null || kahluaTable2 == null || !((object3 = kahluaTable.rawget((Object)"Fish")) instanceof KahluaTable)) {
            return false;
        }
        KahluaTable kahluaTable3 = (KahluaTable)object3;
        object3 = LuaManager.caller.protectedCall(LuaManager.thread, kahluaTable3.rawget((Object)"new"), new Object[]{kahluaTable3, player, LURES[lureIndex], Boolean.TRUE, (double)FishingTask.square.x, (double)FishingTask.square.y});
        if (!object3.isSuccess() || !((object2 = object3.getFirst()) instanceof KahluaTable)) {
            return false;
        }
        KahluaTable kahluaTable4 = (KahluaTable)object2;
        object2 = LuaManager.caller.protectedCall(LuaManager.thread, kahluaTable4.rawget((Object)"createFish"), new Object[]{kahluaTable4, kahluaTable2});
        if (!object2.isSuccess() || !((object = object2.getFirst()) instanceof InventoryItem)) {
            return false;
        }
        InventoryItem inventoryItem = (InventoryItem)object;
        inventoryItem.getModData().rawset((Object)"fishing_FishSize", (Object)size);
        kahluaTable4.rawset((Object)"fishItem", (Object)inventoryItem);
        kahluaTable4.rawset((Object)"fishSizeLen", (Object)size);
        kahluaTable4.rawset((Object)"fishSize", (Object)((double)size / 20.0));
        fishState = kahluaTable4;
        fishItem = inventoryItem;
        fishId = inventoryItem.getID();
        return true;
    }

    private static boolean sendFishUpdate() {
        if (fishState == null || fishItem == null || !SessionReadiness.ready(player, connection)) {
            return false;
        }
        FishingActionPacket fishingActionPacket = new FishingActionPacket();
        fishingActionPacket.setStartFishing(player, rod, square, LuaManager.platform.newTable());
        ACTION_ID.set(fishingActionPacket, actionId);
        fishingActionPacket.setState(Transaction.TransactionState.Accept);
        fishingActionPacket.contentFlag = (byte)(FishingAction.flagUpdateFish | FishingAction.flagUpdateBobberParameters);
        CURRENT_FISH.set(fishingActionPacket, fishState);
        CURRENT_ITEM.set(fishingActionPacket, fishItem);
        CATCH_STARTED.set(fishingActionPacket, true);
        return InstantTransfers.sendPacket(connection, PacketTypes.PacketType.FishingAction, (INetworkPacket)fishingActionPacket, PacketTypes.PacketType.FishingAction);
    }

    private static void awaitEcho() {
        if (player.getPrimaryHandItem() != rod) {
            FishingTask.finish(6);
            return;
        }
        if (serverEcho) {
            if (!FishingTask.queuePickup()) {
                FishingTask.finish(3);
                return;
            }
            phase = 5;
            deadline = System.nanoTime() + 30000000000L;
            return;
        }
        if (ACTION_STATE.get(localAction) == Transaction.TransactionState.Reject) {
            FishingTask.finish(4);
            return;
        }
        if (System.nanoTime() >= deadline) {
            FishingTask.finish(5);
            return;
        }
        if ((retryUnits += FishingTask.tickUnits()) >= 60.0f && updateCount < 3) {
            retryUnits = 0.0f;
            if (!FishingTask.sendFishUpdate()) {
                FishingTask.finish(3);
                return;
            }
            ++updateCount;
        }
    }

    private static boolean queuePickup() {
        Iterator iterator;
        if (confirmedItem == null || rod == null || player.getPrimaryHandItem() != rod || LuaManager.env == null) {
            return false;
        }
        Object object = LuaManager.env.rawget((Object)"ISPickupFishAction");
        if (!(object instanceof KahluaTable)) {
            return false;
        }
        KahluaTable kahluaTable = (KahluaTable)object;
        object = LuaManager.caller.protectedCall(LuaManager.thread, kahluaTable.rawget((Object)"new"), new Object[]{kahluaTable, player, rod, confirmedItem});
        if (!object.isSuccess() || !((iterator = object.getFirst()) instanceof KahluaTable)) {
            return false;
        }
        KahluaTable kahluaTable2 = (KahluaTable)iterator;
        if (kahluaTable2.rawget((Object)"name") == null) {
            kahluaTable2.rawset((Object)"name", (Object)"PickupFish");
        }
        if ((pickupId = ActionManager.getInstance().createNetTimedAction(player, kahluaTable2)) == 0) {
            return false;
        }
        for (Object e : ACTIONS.get()) {
            if (!(e instanceof NetTimedAction) || ACTION_ID.get(e) != pickupId) continue;
            pickupAction = e;
            break;
        }
        return pickupAction != null;
    }

    private static void awaitPickup() {
        InventoryItem inventoryItem;
        ItemContainer itemContainer = player.getInventory();
        InventoryItem inventoryItem2 = inventoryItem = itemContainer == null ? null : itemContainer.getItemWithID(fishId);
        if (inventoryItem != null && selectedType.equals(inventoryItem.getFullType())) {
            FishingTask.finish(2);
            return;
        }
        if (pickupAction != null && ACTION_STATE.get(pickupAction) == Transaction.TransactionState.Reject) {
            FishingTask.finish(4);
            return;
        }
        if (System.nanoTime() >= deadline) {
            FishingTask.finish(5);
        }
    }

    private static void finish(int n) {
        if (phase > 1 && player != null && Thread.currentThread() == MainThread.mainThread && SessionReadiness.ready(player, connection)) {
            try {
                PlayerID playerID = new PlayerID();
                playerID.set(player);
                if (actionId != 0) {
                    ActionManager.remove((PlayerID)playerID, (byte)actionId, (n != 4 ? 1 : 0) != 0);
                }
                if (pickupId != 0) {
                    ActionManager.remove((PlayerID)playerID, (byte)pickupId, (n == 5 || n == 3 || n == 6 ? 1 : 0) != 0);
                }
            }
            catch (RuntimeException runtimeException) {
                runtimeException.printStackTrace();
            }
        }
        result = n;
        phase = 0;
        FishingTask.clearTask();
    }

    private static void clearTask() {
        player = null;
        connection = null;
        square = null;
        selectedType = null;
        rod = null;
        fishItem = null;
        confirmedItem = null;
        fishState = null;
        localAction = null;
        pickupAction = null;
        actionId = 0;
        pickupId = 0;
        fishId = 0;
        updateCount = 0;
        deadline = 0L;
        castUnits = 0.0f;
        retryUnits = 0.0f;
        serverEcho = false;
    }
}

