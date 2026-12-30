package pztrainer.extensions;

import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.HashMap;
import pztrainer.lua.Utf8ByteReader;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import se.krka.kahlua.vm.LuaClosure;
import se.krka.kahlua.vm.Platform;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.network.GameClient;

/** Native settings are published once per change. Lua state belongs to the game thread. */
final class ItemEspRuntime {
    record Options(int flags, int range, int maximum, float r, float g, float b, float a, String blacklist) {
        Options {
            flags &= 127;
            range = Math.clamp(range, 2, 35);
            maximum = Math.clamp(maximum, 20, 300);
            r = color(r); g = color(g); b = color(b); a = color(a);
            if (blacklist == null) blacklist = "";
        }
        private static float color(float value) {
            return Float.isFinite(value) ? Math.clamp(value, 0f, 1f) : 1f;
        }
        boolean enabled() { return (flags & 1) != 0; }

        KahluaTable table(Platform platform) {
            KahluaTable settings = platform.newTable();
            settings.rawset("names", (flags & 2) != 0);
            settings.rawset("icons", (flags & 4) != 0);
            settings.rawset("visibleNames", (flags & 8) != 0);
            settings.rawset("visibleIcons", (flags & 16) != 0);
            settings.rawset("ground", (flags & 32) != 0);
            settings.rawset("containers", (flags & 64) != 0);
            settings.rawset("range", (double)range);
            settings.rawset("maximum", (double)maximum);
            var color = platform.newTable();
            color.rawset("r", (double)r); color.rawset("g", (double)g);
            color.rawset("b", (double)b); color.rawset("a", (double)a);
            settings.rawset("color", color);
            var excluded = platform.newTable();
            blacklist.lines().filter(name -> !name.isBlank()).limit(4096).forEach(name -> excluded.rawset(name, true));
            settings.rawset("blacklist", excluded);
            return settings;
        }
    }

    record Binding(KahluaTable environment, KahluaTable state, Event tick, Event draw,
                   LuaClosure onTick, LuaClosure onDraw) {
        void close() {
            tick.callbacks.remove(onTick);
            draw.callbacks.remove(onDraw);
            state.rawset("enabled", false);
        }
        boolean valid() {
            return tick.callbacks.contains(onTick) && draw.callbacks.contains(onDraw);
        }
    }

    private static volatile Options requested = new Options(0, 12, 120, 1, 1, 1, 1, "");
    private static volatile String message = "物品 ESP 已关闭";
    private static Binding binding;
    private static Options applied;
    private static IsoPlayer owner;
    private static Object connection;
    private static long retryAt;

    static String status() { return message; }

    static void configure(int flags, int range, int maximum, float r, float g, float b, float a, String blacklist) {
        requested = new Options(flags, range, maximum, r, g, b, a, blacklist);
    }

    static Binding bind(KahluaThread thread, KahluaTable env, KahluaTable state, Event tick, Event draw)
            throws IOException {
        if (tick == null || draw == null) throw new IllegalStateException("等待游戏界面事件");
        try (var input = ItemEspRuntime.class.getResourceAsStream("item_esp.lua")) {
            if (input == null) throw new IOException("缺少内置物品 ESP 资源");
            var source = new Utf8ByteReader(new String(input.readAllBytes(), StandardCharsets.UTF_8));
            var program = LuaCompiler.loadis(source, "@pztrainer/item_esp.lua", env);
            Object[] result = thread.pcall(program, new Object[]{state});
            if (result.length < 3 || !Boolean.TRUE.equals(result[0]) ||
                    !(result[1] instanceof LuaClosure onTick) || !(result[2] instanceof LuaClosure onDraw))
                throw new IllegalStateException(result.length > 1 ? String.valueOf(result[1]) : "物品 ESP 初始化失败");
            var bound = new Binding(env, state, tick, draw, onTick, onDraw);
            tick.callbacks.add(onTick);
            draw.callbacks.add(onDraw);
            return bound;
        }
    }

    private static void stop() {
        if (binding != null) binding.close();
        binding = null;
        applied = null;
        owner = null;
        connection = null;
    }

    private static boolean live() {
        return requested.enabled() && GameSession.activeLocalPlayer(owner) &&
            connection == GameClient.connection && GameSession.current().supported() &&
            binding != null && binding.environment == LuaManager.env;
    }

    static void update(IsoPlayer player, GameSession mode) {
        Options options = requested;
        if (binding != null && binding.environment == LuaManager.env && LuaManager.thread != null &&
                LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
            message = "等待游戏 Lua 主线程";
            return;
        }
        if (!options.enabled() || player == null || !mode.supported()) {
            stop();
            retryAt = 0;
            message = !options.enabled() ? "物品 ESP 已关闭" :
                mode == GameSession.CLIENT ? GameSession.CLIENT_RESTRICTION : "等待本机主持、管理员或单机角色";
            return;
        }
        if (binding != null && (player != owner || GameClient.connection != connection ||
                binding.environment != LuaManager.env || !binding.valid())) stop();
        if (LuaManager.env == null || LuaManager.thread == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
            message = "等待游戏 Lua 主线程";
            return;
        }
        try {
            if (binding == null) {
                if (retryAt != 0 && System.nanoTime() - retryAt < 0) return;
                var events = new HashMap<String, Event>();
                LuaEventManager.getEvents(new ArrayList<>(), events);
                var state = LuaManager.platform.newTable();
                state.rawset("live", (JavaFunction)(frame, count) -> frame.push(live()));
                binding = bind(LuaManager.thread, LuaManager.env, state, events.get("OnTick"), events.get("OnPostUIDraw"));
                owner = player;
                connection = GameClient.connection;
            }
            if (applied != options) {
                binding.state.rawset("options", options.table(LuaManager.platform));
                binding.state.rawset("enabled", true);
                applied = options;
            }
            if (binding.state.rawget("failure") instanceof String error)
                throw new IllegalStateException(error);
            int count = binding.state.rawget("count") instanceof Number n ? n.intValue() : 0;
            int drawn = binding.state.rawget("drawn") instanceof Number n ? n.intValue() : 0;
            message = "已显示 " + drawn + " 项，已扫描 " + count + " / " + options.maximum + " 项，范围 " + options.range + " 格";
        } catch (IOException | RuntimeException | LinkageError failure) {
            stop();
            retryAt = System.nanoTime() + 2_000_000_000L;
            message = "物品 ESP 已暂停，稍后重试：" + failure.getMessage();
        }
    }
}
