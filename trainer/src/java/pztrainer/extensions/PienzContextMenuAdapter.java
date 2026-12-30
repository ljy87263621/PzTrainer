package pztrainer.extensions;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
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
        local api = ...
        local function add(context, group)
          for _, action in ipairs(api.available()) do
            if action.group == group then
              context:addOption("PienZ: " .. action.label, action.id, api.invoke)
            end
          end
        end
        return {
          world = function(playerNum, context, worldobjects, test)
            if not test then add(context, "world") end
          end,
          inventory = function(playerNum, context, items) add(context, "inventory") end
        }
        """;

    private static KahluaTable environment;
    private static LuaClosure worldClosure;
    private static LuaClosure inventoryClosure;
    private static Event worldEvent;
    private static Event inventoryEvent;
    private static boolean enabled;
    private static boolean active;
    private static String status = "上下文菜单适配器未启用";
    private record Action(String id, String key, String payload, String label, String group) {}
    private static final Action[] ACTIONS = {
        new Action("object_scan", "pienz_object_scan", "", "扫描当前格子", "world"),
        new Action("entity_snapshot", "pienz_entity_snapshot", "", "刷新实体快照", "world"),
        new Action("vehicle_repair", "vehicle_repair", "", "维修目标车辆", "world"),
        new Action("catalog_refresh", "pienz_catalog_refresh", "", "刷新建造目录", "world"),
        new Action("map_geometry", "pienz_map_geometry", "", "刷新地图投影", "world"),
        new Action("object_pick", "pienz_object_pick", "", "拾取屏幕对象", "world"),
        new Action("player_info", "pienz_player_info_refresh", "", "刷新玩家信息", "inventory"),
        new Action("refill_water", "pienz_refill_fluid", "Water", "补充容器饮用水", "inventory")
    };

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
            if (active && environment == LuaManager.env && worldEvent != null && inventoryEvent != null &&
                    worldEvent.callbacks.contains(worldClosure) && inventoryEvent.callbacks.contains(inventoryClosure))
                return null;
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
            LuaClosure initializer;
            try {
                initializer = LuaCompiler.loadis(new pztrainer.lua.Utf8ByteReader(SOURCE), SOURCE_NAME, environment);
            } catch (IOException error) {
                throw new IllegalStateException("Lua 编译失败", error);
            }
            LuaReturn result = LuaManager.caller.protectedCall(LuaManager.thread, initializer, new Object[]{makeApi()});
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
        environment = null;
    }

    private static KahluaTable makeApi() {
        KahluaTable table = LuaManager.platform.newTable();
        table.rawset("available", (JavaFunction) PienzContextMenuAdapter::available);
        table.rawset("invoke", (JavaFunction) PienzContextMenuAdapter::invoke);
        return table;
    }

    private static int available(LuaCallFrame frame, int count) {
        KahluaTable result = LuaManager.platform.newTable();
        if (!enabled || !active) { frame.push(result); return 1; }
        int index = 1;
        for (Action entry : ACTIONS) {
            if (!ExtensionRuntime.available(entry.key)) continue;
            KahluaTable action = LuaManager.platform.newTable();
            action.rawset("id", entry.id);
            action.rawset("label", entry.label);
            action.rawset("group", entry.group);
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
        for (Action action : ACTIONS) {
            if (action.id.equals(id) && ExtensionRuntime.available(action.key))
                return frame.push(ExtensionRuntime.command(action.key, action.payload, 10));
        }
        return frame.push(false);
    }
}
