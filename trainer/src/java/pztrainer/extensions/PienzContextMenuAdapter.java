package pztrainer.extensions;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;

/**
 * Embeds the recovered PienZ context-menu event layer without shipping or loading
 * a separate Lua file.  The original native action table is intentionally not
 * called here because this project has no matching JNI implementation; menu
 * callbacks are routed through the existing ExtensionRuntime command queue.
 */
final class PienzContextMenuAdapter {
    private static final Object LOCK = new Object();
    private static final String SOURCE_NAME = "PzTrainer PienZ context menu";
    private static final String SOURCE = """
        return {
          world = function(playerNum, context, worldobjects, test)
            if test or not PzTrainerPienZContext.enabled() then return end
            context:addOption("PienZ: Scan current tile", worldobjects, PzTrainerPienZContext.scan, playerNum)
            context:addOption("PienZ: Refresh entity snapshot", worldobjects, PzTrainerPienZContext.snapshot, playerNum)
            context:addOption("PienZ: Repair current vehicle", worldobjects, PzTrainerPienZContext.vehicleRepair, playerNum)
            context:addOption("PienZ: Remove current vehicle", worldobjects, PzTrainerPienZContext.vehicleRemove, playerNum)
            context:addOption("PienZ: Refresh build catalog", worldobjects, PzTrainerPienZContext.catalog, playerNum)
            context:addOption("PienZ: Refresh map geometry", worldobjects, PzTrainerPienZContext.mapGeometry, playerNum)
            context:addOption("PienZ: Pick screen object", worldobjects, PzTrainerPienZContext.objectPick, playerNum)
          end,
          inventory = function(playerNum, context, items)
            if not PzTrainerPienZContext.enabled() then return end
            context:addOption("PienZ: Refresh player info", items, PzTrainerPienZContext.playerInfo, playerNum)
            context:addOption("PienZ: Refill water container", items, PzTrainerPienZContext.refillWater, playerNum)
            context:addOption("PienZ: Repair clothes and sync", items, PzTrainerPienZContext.clothes, playerNum)
            context:addOption("PienZ: Enable unlimited ammo", items, PzTrainerPienZContext.ammo, playerNum)
            context:addOption("PienZ: Enable instant item transactions", items, PzTrainerPienZContext.instantTransfers, playerNum)
            context:addOption("PienZ: Enable needs scheduler", items, PzTrainerPienZContext.needs, playerNum)
          end,
          disable = function() end
        }
        """;

    private static KahluaTable environment;
    private static KahluaTable api;
    private static LuaClosure worldClosure;
    private static LuaClosure inventoryClosure;
    private static Event worldEvent;
    private static Event inventoryEvent;
    private static boolean enabled;
    private static boolean active;
    private static String status = "上下文菜单适配器未启用";
    private static final Map<String, String[]> ACTIONS = Map.ofEntries(
        Map.entry("object_scan", new String[]{"pienz_object_scan", "", "Scan current tile"}),
        Map.entry("entity_snapshot", new String[]{"pienz_entity_snapshot", "", "Refresh entity snapshot"}),
        Map.entry("player_info", new String[]{"pienz_player_info_refresh", "", "Refresh player info"}),
        Map.entry("vehicle_repair", new String[]{"pienz_vehicle_repair", "", "Repair current vehicle"}),
        Map.entry("vehicle_remove", new String[]{"pienz_vehicle_remove", "", "Remove current vehicle"}),
        Map.entry("catalog_refresh", new String[]{"pienz_catalog_refresh", "", "Refresh build catalog"}),
        Map.entry("refill_water", new String[]{"pienz_refill_fluid", "Water", "Refill water container"}),
        Map.entry("equipped_clothes", new String[]{"pienz_equipped_clothes", "on", "Repair clothes and sync"}),
        Map.entry("unlimited_ammo", new String[]{"pienz_unlimited_ammo", "on", "Enable unlimited ammo"}),
        Map.entry("instant_transfers", new String[]{"pienz_instant_transfers", "on", "Enable instant item transactions"}),
        Map.entry("needs_on", new String[]{"pienz_player_needs", "on", "Enable needs scheduler"}),
        Map.entry("map_geometry", new String[]{"pienz_map_geometry", "", "Refresh map geometry"}),
        Map.entry("object_pick", new String[]{"pienz_object_pick", "", "Pick screen object"})
    );

    private PienzContextMenuAdapter() {}

    static String sync(boolean requested) {
        synchronized (LOCK) {
            if (enabled != requested) {
                enabled = requested;
                active = false;
                if (!requested) removeCallbacks();
            }
            if (!requested) {
                status = "安全模式：上下文菜单适配器已停用";
                return null;
            }
            if (!MainThread.isRunning() || LuaManager.env == null || LuaManager.thread == null ||
                LuaManager.caller == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
                status = "等待 Lua 主线程安装 PienZ 上下文菜单";
                return null;
            }
            if (active && environment == LuaManager.env) return null;
            try {
                install();
                return active ? "PienZ 上下文菜单已接入游戏 Lua 事件" : null;
            } catch (RuntimeException | LinkageError error) {
                active = false;
                status = "PienZ 上下文菜单安装失败：" + error.getMessage();
                return status;
            }
        }
    }

    static void shutdown() {
        synchronized (LOCK) {
            enabled = false;
            active = false;
            removeCallbacks();
            status = "上下文菜单适配器已停用";
        }
    }

    static String status() {
        synchronized (LOCK) { return status; }
    }

    private static void install() {
        if (environment != LuaManager.env || worldClosure == null || inventoryClosure == null) {
            removeCallbacks();
            environment = LuaManager.env;
            api = makeApi();
            environment.rawset("PzTrainerPienZContext", api);
            LuaClosure initializer;
            try {
                initializer = LuaCompiler.loadstring(SOURCE, SOURCE_NAME, environment);
            } catch (IOException error) {
                throw new IllegalStateException("Lua 编译失败", error);
            }
            LuaReturn result = LuaManager.caller.protectedCall(LuaManager.thread, initializer, new Object[0]);
            Object value = result.isSuccess() ? result.getFirst() : null;
            if (!(value instanceof KahluaTable table)) throw new IllegalStateException("Lua 回调初始化失败");
            worldClosure = table.rawget("world") instanceof LuaClosure closure ? closure : null;
            inventoryClosure = table.rawget("inventory") instanceof LuaClosure closure ? closure : null;
            if (worldClosure == null || inventoryClosure == null)
                throw new IllegalStateException("Lua 回调表缺少 world/inventory");
        }
        ArrayList<Event> events = new ArrayList<>();
        HashMap<String, Event> byName = new HashMap<>();
        LuaEventManager.getEvents(events, byName);
        worldEvent = byName.get("OnFillWorldObjectContextMenu");
        inventoryEvent = byName.get("OnFillInventoryObjectContextMenu");
        attach(worldEvent, worldClosure);
        attach(inventoryEvent, inventoryClosure);
        active = worldEvent != null || inventoryEvent != null;
        status = active ? "PienZ 上下文菜单事件已接入" : "等待游戏上下文菜单事件注册";
    }

    private static void attach(Event event, LuaClosure closure) {
        if (event == null || closure == null) return;
        event.callbacks.remove(closure);
        event.callbacks.add(0, closure);
    }

    private static void removeCallbacks() {
        if (worldEvent != null && worldClosure != null) worldEvent.callbacks.remove(worldClosure);
        if (inventoryEvent != null && inventoryClosure != null) inventoryEvent.callbacks.remove(inventoryClosure);
        worldEvent = null;
        inventoryEvent = null;
        worldClosure = null;
        inventoryClosure = null;
        if (environment != null) environment.rawset("PzTrainerPienZContext", null);
        environment = null;
        api = null;
    }

    private static KahluaTable makeApi() {
        KahluaTable table = LuaManager.platform.newTable();
        table.rawset("enabled", (JavaFunction) (frame, count) -> {
            frame.push(enabled && active);
            return 1;
        });
        table.rawset("available", (JavaFunction) PienzContextMenuAdapter::available);
        table.rawset("invoke", (JavaFunction) PienzContextMenuAdapter::invoke);
        table.rawset("scan", (JavaFunction) PienzContextMenuAdapter::scan);
        table.rawset("snapshot", (JavaFunction) PienzContextMenuAdapter::snapshot);
        table.rawset("playerInfo", (JavaFunction) PienzContextMenuAdapter::playerInfo);
        table.rawset("vehicleRepair", (JavaFunction) PienzContextMenuAdapter::vehicleRepair);
        table.rawset("vehicleRemove", (JavaFunction) PienzContextMenuAdapter::vehicleRemove);
        table.rawset("catalog", (JavaFunction) PienzContextMenuAdapter::catalog);
        table.rawset("refillWater", (JavaFunction) PienzContextMenuAdapter::refillWater);
        table.rawset("clothes", (JavaFunction) PienzContextMenuAdapter::clothes);
        table.rawset("ammo", (JavaFunction) PienzContextMenuAdapter::ammo);
        table.rawset("instantTransfers", (JavaFunction) PienzContextMenuAdapter::instantTransfers);
        table.rawset("needs", (JavaFunction) PienzContextMenuAdapter::needs);
        table.rawset("mapGeometry", (JavaFunction) PienzContextMenuAdapter::mapGeometry);
        table.rawset("objectPick", (JavaFunction) PienzContextMenuAdapter::objectPick);
        return table;
    }

    private static int available(LuaCallFrame frame, int count) {
        KahluaTable result = LuaManager.platform.newTable();
        if (!enabled || !active) { frame.push(result); return 1; }
        int index = 1;
        for (Map.Entry<String, String[]> entry : ACTIONS.entrySet()) {
            KahluaTable action = LuaManager.platform.newTable();
            action.rawset("id", entry.getKey());
            action.rawset("label", entry.getValue()[2]);
            action.rawset("selection", 0.0);
            result.rawset(index++, action);
        }
        frame.push(result);
        return 1;
    }

    private static int invoke(LuaCallFrame frame, int count) {
        if (!enabled || !active || count < 1 || !(frame.get(0) instanceof String id)) {
            frame.push(false);
            return 1;
        }
        String[] action = ACTIONS.get(id);
        boolean accepted = action != null && ExtensionRuntime.command(action[0], action[1], 10);
        frame.push(accepted);
        return 1;
    }

    private static int scan(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_object_scan", "", 10);
        return 0;
    }

    private static int snapshot(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_entity_snapshot", "", 10);
        return 0;
    }

    private static int playerInfo(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_player_info_refresh", "", 10);
        return 0;
    }

    private static int vehicleRepair(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_vehicle_repair", "", 10);
        return 0;
    }

    private static int vehicleRemove(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_vehicle_remove", "", 10);
        return 0;
    }

    private static int catalog(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_catalog_refresh", "", 10);
        return 0;
    }

    private static int refillWater(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_refill_fluid", "Water", 10);
        return 0;
    }

    private static int clothes(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_equipped_clothes", "on", 10);
        return 0;
    }

    private static int ammo(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_unlimited_ammo", "on", 10);
        return 0;
    }

    private static int instantTransfers(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_instant_transfers", "on", 10);
        return 0;
    }

    private static int needs(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_player_needs", "on", 10);
        return 0;
    }

    private static int mapGeometry(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_map_geometry", "", 10);
        return 0;
    }

    private static int objectPick(LuaCallFrame frame, int count) {
        if (enabled && active) ExtensionRuntime.command("pienz_object_pick", "", 10);
        return 0;
    }
}
