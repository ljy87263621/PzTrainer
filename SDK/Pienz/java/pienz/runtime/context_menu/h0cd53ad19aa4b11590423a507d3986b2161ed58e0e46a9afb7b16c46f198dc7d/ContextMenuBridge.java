/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.luaj.compiler.LuaCompiler
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaClosure
 *  zombie.GameWindow
 *  zombie.Lua.Event
 *  zombie.Lua.LuaEventManager
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.debug.DebugLog
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.iso.IsoObject
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.RemoveInventoryItemFromContainerPacket
 *  zombie.vehicles.BaseVehicle
 */
package pienz.runtime.context_menu.h0cd53ad19aa4b11590423a507d3986b2161ed58e0e46a9afb7b16c46f198dc7d;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.IdentityHashMap;
import java.util.Map;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicInteger;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameWindow;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugLog;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoObject;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.vehicles.BaseVehicle;

public final class ContextMenuBridge {
    public static final int ABI = 6;
    private static final Object GATE = new Object();
    private static final long AUDIT_NANOS = 1000000000L;
    private static final String SOURCE_NAME = "PienZ context menu";
    private static final Object[] NO_ARGUMENTS = new Object[0];
    private static String source;
    private static String compiledSource;
    private static int nativeActionCount;
    private static volatile KahluaTable api;
    private static volatile KahluaTable environment;
    private static LuaClosure worldClosure;
    private static LuaClosure disableClosure;
    private static volatile LuaClosure inventoryClosure;
    private static Event worldEvent;
    private static Event inventoryEvent;
    private static volatile boolean active;
    private static volatile boolean enabled;
    private static boolean queued;
    private static volatile long generation;
    private static long nextAudit;
    private static String lastDiagnostic;

    private ContextMenuBridge() {
    }

    private static void diagnostic(String string) {
        if (string.equals(lastDiagnostic)) {
            return;
        }
        lastDiagnostic = string;
        DebugLog.log((String)("[PienZ] Context menu: " + string));
    }

    private static native Object[][] nativeAvailable(int var0, int var1, KahluaTable var2, Object var3, Object var4, boolean var5);

    private static native void nativeBegin(int var0, int var1, int var2, KahluaTable var3, Object var4, Object var5, boolean var6, Object var7);

    private static native void nativeInvoke(int var0, int var1, int var2, KahluaTable var3, Object var4, Object var5, boolean var6, String var7);

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void configure(String string, int n) {
        Object object = GATE;
        synchronized (object) {
            source = string;
            nativeActionCount = n;
            if (api != null) {
                api.rawset((Object)"nativeActionCount", (Object)n);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void sync(boolean bl) {
        Object object = GATE;
        synchronized (object) {
            if (enabled != bl) {
                enabled = bl;
                active = false;
                queued = false;
                ++generation;
                nextAudit = 0L;
            }
            long l = System.nanoTime();
            if (queued || source == null || l < nextAudit || !MainThread.isRunning()) {
                return;
            }
            if (!enabled && worldEvent == null && inventoryEvent == null) {
                return;
            }
            nextAudit = l + 1000000000L;
            queued = true;
            long l2 = generation;
            String string = source;
            KahluaTable kahluaTable = LuaManager.env;
            try {
                MainThread.queueInvokeOnMainThread(() -> ContextMenuBridge.install(string, kahluaTable, l2));
            }
            catch (RuntimeException runtimeException) {
                queued = false;
                ContextMenuBridge.diagnostic("install queue failed: " + String.valueOf(runtimeException));
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void shutdown() {
        Object object = GATE;
        synchronized (object) {
            enabled = false;
            active = false;
            queued = false;
            ++generation;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Enabled aggressive block sorting
     * Enabled unnecessary exception pruning
     * Enabled aggressive exception aggregation
     */
    private static void install(String string, KahluaTable kahluaTable, long l) {
        Object object = GATE;
        synchronized (object) {
            try {
                boolean bl;
                boolean bl2;
                if (l != generation) {
                    return;
                }
                if (!enabled) {
                    if (disableClosure != null && environment == LuaManager.env && LuaManager.thread != null && LuaManager.caller != null && LuaManager.thread.debugOwnerThread == Thread.currentThread()) {
                        LuaManager.caller.protectedCall(LuaManager.thread, (Object)disableClosure, NO_ARGUMENTS);
                    }
                    ContextMenuBridge.remove(worldEvent, worldClosure);
                    ContextMenuBridge.remove(inventoryEvent, inventoryClosure);
                    inventoryEvent = null;
                    worldEvent = null;
                    return;
                }
                if (kahluaTable == null || kahluaTable != LuaManager.env) {
                    active = false;
                    ContextMenuBridge.diagnostic("waiting for the current Lua environment");
                    return;
                }
                if (LuaManager.thread == null || LuaManager.caller == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
                    active = false;
                    ContextMenuBridge.diagnostic("waiting for the Lua runtime");
                    return;
                }
                boolean bl3 = bl2 = api == null || environment != kahluaTable || !(api.rawget((Object)"enabled") instanceof JavaFunction);
                if (bl2) {
                    api = ContextMenuBridge.makeApi();
                }
                boolean bl4 = bl = bl2 || !string.equals(compiledSource) || worldClosure == null || inventoryClosure == null;
                if (bl && !ContextMenuBridge.compile(string, kahluaTable)) {
                    active = false;
                    return;
                }
                if (worldClosure == null || inventoryClosure == null) {
                    active = false;
                    return;
                }
                ArrayList arrayList = new ArrayList();
                HashMap hashMap = new HashMap();
                LuaEventManager.getEvents(arrayList, hashMap);
                Event event = (Event)hashMap.get("OnFillWorldObjectContextMenu");
                Event event2 = (Event)hashMap.get("OnFillInventoryObjectContextMenu");
                if (bl) {
                    ContextMenuBridge.removeOldVersion(event);
                    if (event2 != event) {
                        ContextMenuBridge.removeOldVersion(event2);
                    }
                }
                boolean bl5 = ContextMenuBridge.attach(event, true);
                boolean bl6 = active = event2 != null;
                if (!(bl5 |= ContextMenuBridge.attach(event2, false))) {
                    if (active) return;
                }
                ContextMenuBridge.diagnostic("bridge " + (active ? "active" : "inactive") + " (world=" + (event != null) + ", inventory=" + (event2 != null) + ")");
            }
            catch (RuntimeException runtimeException) {
                active = false;
                ContextMenuBridge.diagnostic("bridge installation failed: " + String.valueOf(runtimeException));
            }
            finally {
                if (l == generation) {
                    queued = false;
                }
            }
            return;
        }
    }

    private static boolean compile(String string, KahluaTable kahluaTable) {
        Object object;
        LuaClosure luaClosure;
        ContextMenuBridge.remove(worldEvent, worldClosure);
        ContextMenuBridge.remove(inventoryEvent, inventoryClosure);
        inventoryEvent = null;
        worldEvent = null;
        inventoryClosure = null;
        worldClosure = null;
        disableClosure = null;
        environment = null;
        kahluaTable.rawset((Object)"PienZContextMenu", (Object)api);
        try {
            luaClosure = LuaCompiler.loadstring((String)string, (String)SOURCE_NAME, (KahluaTable)kahluaTable);
        }
        catch (IOException iOException) {
            ContextMenuBridge.diagnostic("Lua compilation failed: " + String.valueOf(iOException));
            return false;
        }
        LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, (Object)luaClosure, NO_ARGUMENTS);
        if (!luaReturn.isSuccess() || !((object = luaReturn.getFirst()) instanceof KahluaTable)) {
            ContextMenuBridge.diagnostic("Lua initialization failed");
            return false;
        }
        KahluaTable kahluaTable2 = (KahluaTable)object;
        object = kahluaTable2.rawget((Object)"world");
        Object object2 = kahluaTable2.rawget((Object)"inventory");
        Object object3 = kahluaTable2.rawget((Object)"disable");
        if (!(object instanceof LuaClosure && object2 instanceof LuaClosure && object3 instanceof LuaClosure)) {
            ContextMenuBridge.diagnostic("Lua initialization returned invalid callbacks");
            return false;
        }
        worldClosure = (LuaClosure)object;
        inventoryClosure = (LuaClosure)object2;
        disableClosure = (LuaClosure)object3;
        environment = kahluaTable;
        compiledSource = string;
        return true;
    }

    private static boolean attach(Event event, boolean bl) {
        LuaClosure luaClosure;
        if (bl) {
            if (worldEvent != null && worldEvent != event) {
                ContextMenuBridge.remove(worldEvent, worldClosure);
            }
            worldEvent = event;
        } else {
            if (inventoryEvent != null && inventoryEvent != event) {
                ContextMenuBridge.remove(inventoryEvent, inventoryClosure);
            }
            inventoryEvent = event;
        }
        if (event == null) {
            return false;
        }
        LuaClosure luaClosure2 = luaClosure = bl ? worldClosure : inventoryClosure;
        if (luaClosure == null) {
            return false;
        }
        int n = event.callbacks.indexOf(luaClosure);
        if (n == 0) {
            return false;
        }
        if (n > 0) {
            event.callbacks.remove(n);
        }
        event.callbacks.add(0, luaClosure);
        return true;
    }

    private static void remove(Event event, LuaClosure luaClosure) {
        if (event != null && luaClosure != null) {
            event.callbacks.remove(luaClosure);
        }
    }

    private static void removeOldVersion(Event event) {
        if (event == null) {
            return;
        }
        for (int i = event.callbacks.size() - 1; i >= 0; --i) {
            LuaClosure luaClosure = (LuaClosure)event.callbacks.get(i);
            if (!SOURCE_NAME.equals(luaClosure.prototype.filename)) continue;
            event.callbacks.remove(i);
        }
    }

    private static int depth(ItemContainer itemContainer) {
        int n;
        for (n = 0; itemContainer != null && itemContainer.getContainingItem() != null && n < 64; ++n) {
            itemContainer = itemContainer.getContainingItem().getContainer();
        }
        return n;
    }

    private static boolean connected() {
        return GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.connection != null;
    }

    private static boolean deletable(InventoryItem inventoryItem) {
        ItemContainer itemContainer = inventoryItem.getContainer();
        if (itemContainer == null || itemContainer.getItemWithID(inventoryItem.getID()) != inventoryItem) {
            return false;
        }
        ItemContainer itemContainer2 = itemContainer.getOutermostContainer();
        if (itemContainer2 == null || "floor".equals(itemContainer2.getType())) {
            return false;
        }
        IsoObject isoObject = itemContainer2.getParent();
        if (isoObject == null || isoObject.getSquare() == null) {
            return false;
        }
        if (itemContainer.getContainingItem() == null) {
            return true;
        }
        return isoObject instanceof IsoPlayer || isoObject instanceof BaseVehicle && itemContainer.getContainingItem().getContainer() == itemContainer2;
    }

    private static boolean canDelete(KahluaTable kahluaTable) {
        if (kahluaTable == null) {
            ContextMenuBridge.diagnostic("Delete hidden: inventory selection is null");
            return false;
        }
        if (!ContextMenuBridge.connected()) {
            ContextMenuBridge.diagnostic("Delete hidden: client connection is not ready (client=" + GameClient.client + ", instance=" + (GameClient.instance != null) + ", connected=" + (GameClient.instance != null && GameClient.instance.connected) + ", connection=" + (GameClient.connection != null) + ")");
            return false;
        }
        int n = kahluaTable.len();
        for (int i = 1; i <= n; ++i) {
            InventoryItem inventoryItem;
            Object object = kahluaTable.rawget(i);
            if (!(object instanceof InventoryItem) || !ContextMenuBridge.deletable(inventoryItem = (InventoryItem)object)) continue;
            return true;
        }
        ContextMenuBridge.diagnostic("Delete hidden: none of " + kahluaTable.len() + " selected items resolve to a server container");
        return false;
    }

    private static boolean sendRemoval(UdpConnection udpConnection, ItemContainer itemContainer, ArrayList<InventoryItem> arrayList) {
        PacketTypes.PacketType packetType = PacketTypes.PacketType.RemoveInventoryItemFromContainer;
        if (!ContextMenuBridge.connected() || GameClient.connection != udpConnection || udpConnection.isLimitExceeded(packetType)) {
            return false;
        }
        RemoveInventoryItemFromContainerPacket removeInventoryItemFromContainerPacket = new RemoveInventoryItemFromContainerPacket();
        removeInventoryItemFromContainerPacket.setData(new Object[]{itemContainer, arrayList});
        ByteBufferWriter byteBufferWriter = udpConnection.startPacket();
        try {
            packetType.doPacket(byteBufferWriter);
            removeInventoryItemFromContainerPacket.write(byteBufferWriter);
            udpConnection.endPacket(packetType.packetPriority, packetType.packetReliability, packetType.orderingChannel);
        }
        catch (Error | RuntimeException throwable) {
            udpConnection.cancelPacket();
            throw throwable;
        }
        removeInventoryItemFromContainerPacket.processClient(null);
        return true;
    }

    private static void deleteItems(KahluaTable kahluaTable) {
        Object object;
        UdpConnection udpConnection = GameClient.connection;
        if (kahluaTable == null || !ContextMenuBridge.connected()) {
            return;
        }
        IdentityHashMap<ItemContainer, ArrayList> identityHashMap = new IdentityHashMap<ItemContainer, ArrayList>();
        IdentityHashMap<InventoryItem, Boolean> identityHashMap2 = new IdentityHashMap<InventoryItem, Boolean>();
        int n = kahluaTable.len();
        for (int i = 1; i <= n; ++i) {
            InventoryItem object2;
            object = kahluaTable.rawget(i);
            if (!(object instanceof InventoryItem) || identityHashMap2.put(object2 = (InventoryItem)object, Boolean.TRUE) != null || !ContextMenuBridge.deletable(object2)) continue;
            identityHashMap.computeIfAbsent(object2.getContainer(), itemContainer -> new ArrayList()).add(object2);
        }
        ArrayList arrayList = new ArrayList(identityHashMap.entrySet());
        arrayList.sort((entry, entry2) -> Integer.compare(ContextMenuBridge.depth((ItemContainer)entry2.getKey()), ContextMenuBridge.depth((ItemContainer)entry.getKey())));
        try {
            for (Map.Entry entry3 : arrayList) {
                object = (ItemContainer)entry3.getKey();
                ArrayList<InventoryItem> arrayList2 = new ArrayList<InventoryItem>(128);
                for (InventoryItem inventoryItem : (ArrayList)entry3.getValue()) {
                    if (inventoryItem.getContainer() != object || !ContextMenuBridge.deletable(inventoryItem)) continue;
                    arrayList2.add(inventoryItem);
                    if (arrayList2.size() != 128) continue;
                    if (!ContextMenuBridge.sendRemoval(udpConnection, (ItemContainer)object, arrayList2)) {
                        DebugLog.log((String)"[PienZ] Delete: send unavailable");
                        return;
                    }
                    arrayList2.clear();
                }
                if (arrayList2.isEmpty() || ContextMenuBridge.sendRemoval(udpConnection, (ItemContainer)object, arrayList2)) continue;
                DebugLog.log((String)"[PienZ] Delete: send unavailable");
                return;
            }
        }
        catch (Error | RuntimeException throwable) {
            DebugLog.log((String)("[PienZ] Delete: sync failed: " + String.valueOf(throwable)));
        }
    }

    private static boolean liveApi(KahluaTable kahluaTable) {
        return Thread.currentThread() == MainThread.mainThread && enabled && active && api == kahluaTable && environment != null && environment == LuaManager.env && environment.rawget((Object)"PienZContextMenu") == kahluaTable;
    }

    private static boolean callbackReady(int n, IsoPlayer isoPlayer, UdpConnection udpConnection) {
        return GameWindow.isIngameState() && !GameWindow.serverDisconnected && ContextMenuBridge.connected() && GameClient.connection == udpConnection && udpConnection.isReady() && GameClient.instance.playerConnectSent && isoPlayer != null && isoPlayer == IsoPlayer.getPlayer((int)n) && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.getOnlineID() != -1 && isoPlayer.getCurrentSquare() != null;
    }

    private static KahluaTable captureCallback(KahluaTable kahluaTable, int n) {
        IsoPlayer isoPlayer = IsoPlayer.getPlayer((int)n);
        UdpConnection udpConnection = GameClient.connection;
        if (!ContextMenuBridge.liveApi(kahluaTable) || !ContextMenuBridge.callbackReady(n, isoPlayer, udpConnection)) {
            return null;
        }
        KahluaTable kahluaTable2 = LuaManager.platform.newTable();
        kahluaTable2.rawset(1, (Object)kahluaTable);
        kahluaTable2.rawset(2, (Object)environment);
        kahluaTable2.rawset(3, (Object)generation);
        kahluaTable2.rawset(4, (Object)isoPlayer);
        kahluaTable2.rawset(5, (Object)udpConnection);
        kahluaTable2.rawset(6, (Object)inventoryClosure);
        return kahluaTable2;
    }

    /*
     * Enabled force condition propagation
     * Lifted jumps to return sites
     */
    private static boolean validCallback(KahluaTable kahluaTable, Object object, int n) {
        if (!ContextMenuBridge.liveApi(kahluaTable)) return false;
        if (!(object instanceof KahluaTable)) return false;
        KahluaTable kahluaTable2 = (KahluaTable)object;
        if (kahluaTable2.rawget(1) != kahluaTable) return false;
        if (kahluaTable2.rawget(2) != environment) return false;
        Object object2 = kahluaTable2.rawget(3);
        if (!(object2 instanceof Long)) return false;
        Long l = (Long)object2;
        if (l != generation) return false;
        if (kahluaTable2.rawget(6) != inventoryClosure) return false;
        object2 = kahluaTable2.rawget(4);
        if (!(object2 instanceof IsoPlayer)) return false;
        IsoPlayer isoPlayer = (IsoPlayer)object2;
        object2 = kahluaTable2.rawget(5);
        if (!(object2 instanceof UdpConnection)) return false;
        UdpConnection udpConnection = (UdpConnection)object2;
        if (!ContextMenuBridge.callbackReady(n, isoPlayer, udpConnection)) return false;
        return true;
    }

    private static Object[] invocation(int n, int n2, int n3, KahluaTable kahluaTable, Object object, Object object2, boolean bl, KahluaTable kahluaTable2) {
        int n4;
        KahluaTable kahluaTable3;
        if (n2 == 1) {
            if (!(object instanceof KahluaTable)) {
                return null;
            }
            kahluaTable3 = (KahluaTable)object;
            n4 = kahluaTable3.len();
            if (n4 < 1 || n4 > 4096) {
                return null;
            }
            KahluaTable kahluaTable4 = LuaManager.platform.newTable();
            IdentityHashMap<InventoryItem, Boolean> identityHashMap = new IdentityHashMap<InventoryItem, Boolean>();
            for (int i = 1; i <= n4; ++i) {
                InventoryItem inventoryItem;
                Object object3 = kahluaTable3.rawget(i);
                if (!(object3 instanceof InventoryItem) || identityHashMap.put(inventoryItem = (InventoryItem)object3, Boolean.TRUE) != null) continue;
                kahluaTable4.rawset(kahluaTable4.len() + 1, (Object)inventoryItem);
            }
            if (kahluaTable4.len() == 0) {
                return null;
            }
            object = kahluaTable4;
        }
        kahluaTable3 = new Object[6];
        for (n4 = 0; n4 < ((KahluaTable)kahluaTable3).length; ++n4) {
            kahluaTable3[n4] = kahluaTable2.rawget(n4 + 1);
        }
        return new Object[]{n, n2, n3, kahluaTable, object, object2, bl, kahluaTable3, new AtomicInteger()};
    }

    public static boolean choiceLive(Object object) {
        AtomicInteger atomicInteger;
        Object object2;
        Object[] objectArray;
        return object instanceof Object[] && (objectArray = (Object[])object).length == 9 && (object2 = objectArray[8]) instanceof AtomicInteger && (atomicInteger = (AtomicInteger)object2).get() == 0 && ContextMenuBridge.ticketLive(objectArray);
    }

    /*
     * Enabled force condition propagation
     * Lifted jumps to return sites
     */
    private static boolean ticketLive(Object[] objectArray) {
        Object object = objectArray[7];
        if (!(object instanceof Object[])) return false;
        Object[] objectArray2 = (Object[])object;
        if (objectArray2.length != 6) {
            return false;
        }
        if (!enabled) return false;
        if (!active) return false;
        if (!MainThread.isRunning()) return false;
        if (objectArray2[0] != api) return false;
        if (objectArray2[1] != environment) return false;
        if (environment == null) return false;
        if (environment != LuaManager.env) return false;
        Object object2 = objectArray2[2];
        if (!(object2 instanceof Long)) return false;
        Long l = (Long)object2;
        if (l != generation) return false;
        if (objectArray2[5] != inventoryClosure) return false;
        object2 = objectArray2[3];
        if (!(object2 instanceof IsoPlayer)) return false;
        IsoPlayer isoPlayer = (IsoPlayer)object2;
        object2 = objectArray2[4];
        if (!(object2 instanceof UdpConnection)) return false;
        object = (UdpConnection)object2;
        if (!ContextMenuBridge.callbackReady(ContextMenuBridge.number(objectArray[2]), isoPlayer, (UdpConnection)object)) return false;
        return true;
    }

    public static FutureTask<Boolean> prepareChoice(Object object, String string) {
        if (!ContextMenuBridge.choiceLive(object)) {
            return null;
        }
        Object[] objectArray = (Object[])object;
        AtomicInteger atomicInteger = (AtomicInteger)objectArray[8];
        FutureTask<Boolean> futureTask = new FutureTask<Boolean>(() -> {
            Object object = GATE;
            synchronized (object) {
                if (!atomicInteger.compareAndSet(1, 2)) {
                    return false;
                }
                try {
                    if (!ContextMenuBridge.ticketLive(objectArray) || !ContextMenuBridge.liveApi(api) || LuaManager.thread == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
                        Boolean bl = false;
                        return bl;
                    }
                    ContextMenuBridge.nativeInvoke(ContextMenuBridge.number(objectArray[0]), ContextMenuBridge.number(objectArray[1]), ContextMenuBridge.number(objectArray[2]), (KahluaTable)objectArray[3], objectArray[4], objectArray[5], Boolean.TRUE.equals(objectArray[6]), string);
                    Boolean bl = true;
                    return bl;
                }
                finally {
                    atomicInteger.set(3);
                }
            }
        });
        return atomicInteger.compareAndSet(0, 1) ? futureTask : null;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void cancelChoice(Object object, FutureTask<Boolean> futureTask) {
        Object object2 = GATE;
        synchronized (object2) {
            Object object3;
            Object[] objectArray;
            if (object instanceof Object[] && (objectArray = (Object[])object).length == 9 && (object3 = objectArray[8]) instanceof AtomicInteger) {
                AtomicInteger atomicInteger = (AtomicInteger)object3;
                atomicInteger.compareAndSet(1, 3);
            }
            if (futureTask != null) {
                futureTask.cancel(false);
            }
        }
    }

    private static KahluaTable makeApi() {
        KahluaTable kahluaTable = LuaManager.platform.newTable();
        kahluaTable.rawset((Object)"WORLD", (Object)0.0);
        kahluaTable.rawset((Object)"INVENTORY", (Object)1.0);
        kahluaTable.rawset((Object)"SINGLE", (Object)0.0);
        kahluaTable.rawset((Object)"EXPLICIT_BATCH", (Object)1.0);
        kahluaTable.rawset((Object)"TARGET_INDEPENDENT", (Object)2.0);
        kahluaTable.rawset((Object)"nativeActionCount", (Object)nativeActionCount);
        kahluaTable.rawset((Object)"enabled", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                luaCallFrame.push((Object)ContextMenuBridge.liveApi(kahluaTable));
                return 1;
            }
        });
        kahluaTable.rawset((Object)"capture", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                luaCallFrame.push(n >= 1 ? ContextMenuBridge.captureCallback(kahluaTable, ContextMenuBridge.number(luaCallFrame.get(0))) : null);
                return 1;
            }
        });
        kahluaTable.rawset((Object)"valid", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                luaCallFrame.push((Object)(n >= 2 && ContextMenuBridge.validCallback(kahluaTable, luaCallFrame.get(0), ContextMenuBridge.number(luaCallFrame.get(1))) ? 1 : 0));
                return 1;
            }
        });
        kahluaTable.rawset((Object)"available", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                Object[][] objectArray;
                KahluaTable kahluaTable2 = LuaManager.platform.newTable();
                if (n < 7 || !ContextMenuBridge.validCallback(kahluaTable, luaCallFrame.get(6), ContextMenuBridge.number(luaCallFrame.get(1))) || !((objectArray = luaCallFrame.get(2)) instanceof KahluaTable)) {
                    luaCallFrame.push((Object)kahluaTable2);
                    return 1;
                }
                KahluaTable kahluaTable3 = (KahluaTable)objectArray;
                objectArray = ContextMenuBridge.nativeAvailable(ContextMenuBridge.number(luaCallFrame.get(0)), ContextMenuBridge.number(luaCallFrame.get(1)), kahluaTable3, luaCallFrame.get(3), luaCallFrame.get(4), Boolean.TRUE.equals(luaCallFrame.get(5)));
                if (objectArray != null) {
                    for (int i = 0; i < objectArray.length; ++i) {
                        Object object2;
                        Object[] objectArray2 = objectArray[i];
                        if (objectArray2 == null || objectArray2.length < 3 || !((object2 = objectArray2[1]) instanceof String)) continue;
                        String string = (String)object2;
                        object2 = LuaManager.platform.newTable();
                        object2.rawset((Object)"id", objectArray2[0]);
                        object2.rawset((Object)"label", (Object)string);
                        object2.rawset((Object)"selection", objectArray2[2]);
                        kahluaTable2.rawset(kahluaTable2.len() + 1, object2);
                    }
                }
                luaCallFrame.push((Object)kahluaTable2);
                return 1;
            }
        });
        kahluaTable.rawset((Object)"invoke", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                Object[] objectArray;
                if (n >= 9 && luaCallFrame.get(7) == null && ContextMenuBridge.validCallback(kahluaTable, luaCallFrame.get(8), ContextMenuBridge.number(luaCallFrame.get(2))) && (objectArray = luaCallFrame.get(3)) instanceof KahluaTable) {
                    KahluaTable kahluaTable2 = (KahluaTable)objectArray;
                    objectArray = ContextMenuBridge.invocation(ContextMenuBridge.number(luaCallFrame.get(0)), ContextMenuBridge.number(luaCallFrame.get(1)), ContextMenuBridge.number(luaCallFrame.get(2)), kahluaTable2, luaCallFrame.get(4), luaCallFrame.get(5), Boolean.TRUE.equals(luaCallFrame.get(6)), (KahluaTable)luaCallFrame.get(8));
                    if (objectArray != null) {
                        ContextMenuBridge.nativeBegin(ContextMenuBridge.number(objectArray[0]), ContextMenuBridge.number(objectArray[1]), ContextMenuBridge.number(objectArray[2]), kahluaTable2, objectArray[4], objectArray[5], Boolean.TRUE.equals(objectArray[6]), objectArray);
                    }
                }
                return 0;
            }
        });
        kahluaTable.rawset((Object)"canDelete", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                KahluaTable kahluaTable2;
                Object object2;
                luaCallFrame.push((Object)(ContextMenuBridge.liveApi(kahluaTable) && n >= 1 && (object2 = luaCallFrame.get(0)) instanceof KahluaTable && ContextMenuBridge.canDelete(kahluaTable2 = (KahluaTable)object2) ? 1 : 0));
                return 1;
            }
        });
        kahluaTable.rawset((Object)"delete", (luaCallFrame, n) -> {
            Object object = GATE;
            synchronized (object) {
                Object object2;
                if (n >= 3 && ContextMenuBridge.validCallback(kahluaTable, luaCallFrame.get(2), ContextMenuBridge.number(luaCallFrame.get(1))) && (object2 = luaCallFrame.get(0)) instanceof KahluaTable) {
                    KahluaTable kahluaTable2 = (KahluaTable)object2;
                    ContextMenuBridge.deleteItems(kahluaTable2);
                }
                return 0;
            }
        });
        return kahluaTable;
    }

    private static int number(Object object) {
        int n;
        if (object instanceof Number) {
            Number number = (Number)object;
            n = number.intValue();
        } else {
            n = -1;
        }
        return n;
    }
}

