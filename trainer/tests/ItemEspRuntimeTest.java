package pztrainer.extensions;

import java.util.Arrays;
import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.Event;

/** Use the game's Event and Kahlua implementation and the actual packaged Lua resource. */
public final class ItemEspRuntimeTest {
    private static int checks;
    private static void check(boolean value, String what) {
        if (!value) throw new AssertionError(what);
        checks++;
    }

    private static void call(KahluaThread thread, LuaClosure closure) {
        Object[] result = thread.pcall(closure, new Object[0]);
        check(Boolean.TRUE.equals(result[0]), Arrays.toString(result));
    }

    public static void main(String[] args) throws Exception {
        var platform = J2SEPlatform.getInstance();
        var env = platform.newEnvironment();
        var thread = new KahluaThread(platform, env);
        thread.debugOwnerThread = Thread.currentThread();
        var low = new ItemEspRuntime.Options(128, -1, 0, Float.NaN, 0, 0, 0, null);
        check(!low.enabled() && low.range() == 2 && low.maximum() == 20 && low.r() == 1, "minimum / invalid settings");
        var high = new ItemEspRuntime.Options(255, 40, 400, -1, .5f, 2, 1, "Base.One\r\n\nBase.Two");
        check(high.flags() == 127 && high.range() == 35 && high.maximum() == 300, "maximum settings");
        var settings = high.table(platform);
        for (String key : new String[]{"names", "icons", "visibleNames", "visibleIcons", "ground", "containers"})
            check(Boolean.TRUE.equals(settings.rawget(key)), "missing " + key);
        var rgba = (KahluaTable)settings.rawget("color");
        check(rgba.rawget("r").equals(0.0) && rgba.rawget("g").equals(.5) && rgba.rawget("b").equals(1.0), "RGB");
        var blacklist = (KahluaTable)settings.rawget("blacklist");
        check(Boolean.TRUE.equals(blacklist.rawget("Base.One")) && Boolean.TRUE.equals(blacklist.rawget("Base.Two"))
            && blacklist.rawget("") == null, "blacklist");
        var state = platform.newTable();
        state.rawset("enabled", true);
        state.rawset("options", settings);
        state.rawset("live", (JavaFunction)(frame, count) -> frame.push(false));
        var tick = new Event("OnTick", 0);
        var draw = new Event("OnPostUIDraw", 1);
        int[] calls = {0};
        LuaClosure foreign = BuildPreview.createCallback(thread, env, (frame, n) -> { ++calls[0]; return 0; });
        call(thread, foreign);
        check(calls[0] == 1, "preview callback captures only its own renderer");
        tick.callbacks.add(foreign);
        draw.callbacks.add(foreign);
        try {
            ItemEspRuntime.bind(thread, env, state, tick, null);
            throw new AssertionError("missing event accepted");
        } catch (IllegalStateException expected) {
            check(tick.callbacks.size() == 1, "missing draw left a dangling tick");
        }
        call(thread, LuaCompiler.loadstring("""
            ISUIElement = {}
            function ISUIElement:new() return self end
            function ISUIElement:initialise() end
            function ISUIElement:instantiate() end
            """, "canvas fixture", env));
        for (int i = 0; i < 3; ++i) {
            state.rawset("enabled", true);
            var binding = ItemEspRuntime.bind(thread, env, state, tick, draw);
            check(binding.valid() && tick.callbacks.size() == 2 && draw.callbacks.size() == 2, "binding");
            state.rawset("count", 6.0);
            call(thread, binding.onTick());
            call(thread, binding.onDraw());
            check(state.rawget("failure") == null && state.rawget("count").equals(0.0), "expired session");
            if (i == 1) tick.callbacks.remove(binding.onTick());
            else draw.callbacks.remove(binding.onDraw());
            check(!binding.valid(), "event list reset");
            binding.close();
            binding.close();
            check(tick.callbacks.size() == 1 && tick.callbacks.get(0) == foreign, "foreign tick");
            check(draw.callbacks.size() == 1 && draw.callbacks.get(0) == foreign, "foreign draw");
            check(Boolean.FALSE.equals(state.rawget("enabled")), "closed");
        }
        System.out.println("Built-in item ESP event lifecycle: " + checks + " checks passed");
    }
}
