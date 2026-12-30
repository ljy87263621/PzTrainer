package pztrainer.extensions;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.iso.IsoDirections;
import zombie.iso.IsoWorld;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;

/** Local sprite preview on the game's Lua thread. Never places an object. */
final class BuildPreview {
    private record Tile(long stamp, int x, int y, int z, IsoSprite sprite) {}
    private static Tile tile;
    private static Event event;
    private static LuaClosure callback;
    private static KahluaTable environment;

    static int spriteIndex(int kind, int orientation, int count) {
        if (kind < 1 || kind > 10 || orientation < 0 || orientation > 3 || count < 1 || count > 16)
            throw new IllegalArgumentException("无效的建造类型、方向或瓦片数量");
        if (kind == 10) return orientation % count;
        if (orientation % 2 == 0) return 0;
        int index = switch (kind) {
            case 1 -> 0;
            case 6 -> 2;
            case 8 -> 3;
            case 9 -> 4;
            default -> 1;
        };
        if (index >= count) throw new IllegalArgumentException("当前条目缺少该方向的瓦片");
        return index;
    }

    static void show(long stamp, int kind, int orientation, int x, int y, int z, String[] sprites) {
        if (stamp == 0 || IsoWorld.instance == null || IsoWorld.instance.currentCell == null ||
                IsoWorld.instance.currentCell.getGridSquare(x, y, z) == null)
            throw new IllegalStateException("请在已加载的地图格子上预览");
        String name = sprites[spriteIndex(kind, orientation, sprites.length)].trim();
        IsoSprite sprite = IsoSpriteManager.instance.namedMap.get(name);
        if (sprite == null || sprite.getTextureForCurrentFrame(IsoDirections.N) == null)
            throw new IllegalArgumentException("预览瓦片不可用：" + name);
        if (environment != LuaManager.env || event == null || !event.callbacks.contains(callback)) {
            stop();
            attach();
        }
        tile = new Tile(stamp, x, y, z, sprite);
    }

    static LuaClosure createCallback(se.krka.kahlua.vm.KahluaThread thread, KahluaTable env, JavaFunction draw)
            throws IOException {
        // Capture the function so removal only touches this callback, regardless of the Lua filename.
        var init = LuaCompiler.loadstring("local draw = ...; return function() draw() end",
            "PzTrainer build preview", env);
        Object[] result = thread.pcall(init, new Object[]{draw});
        if (result.length < 2 || !Boolean.TRUE.equals(result[0]) || !(result[1] instanceof LuaClosure closure))
            throw new IllegalStateException("创建预览回调失败");
        return closure;
    }

    private static void attach() {
        if (LuaManager.env == null || LuaManager.thread == null || LuaManager.thread.debugOwnerThread != Thread.currentThread())
            throw new IllegalStateException("等待游戏 Lua 主线程");
        var events = new HashMap<String, Event>();
        LuaEventManager.getEvents(new ArrayList<>(), events);
        Event render = events.get("OnPostRender");
        if (render == null) throw new IllegalStateException("游戏渲染事件尚未就绪");
        try {
            callback = createCallback(LuaManager.thread, LuaManager.env, (frame, count) -> {
                Tile current = tile;
                if (current != null && environment == LuaManager.env)
                    current.sprite.RenderGhostTileColor(current.x, current.y, current.z, 0.4f, 0.75f, 1f, 0.55f);
                return 0;
            });
            render.callbacks.add(callback);
            event = render;
            environment = LuaManager.env;
        } catch (IOException error) {
            throw new IllegalStateException("无法编译预览回调", error);
        }
    }

    static boolean active(long stamp) {
        return tile != null && tile.stamp == stamp && environment == LuaManager.env &&
            event != null && event.callbacks.contains(callback) && IsoWorld.instance != null &&
            IsoWorld.instance.currentCell != null &&
            IsoWorld.instance.currentCell.getGridSquare(tile.x, tile.y, tile.z) != null;
    }

    static void stop() {
        tile = null;
        if (event != null && callback != null) event.callbacks.remove(callback);
        event = null;
        callback = null;
        environment = null;
    }
}
