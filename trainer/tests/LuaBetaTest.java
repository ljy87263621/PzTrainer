import java.nio.file.Files;
import java.nio.file.Path;
import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.vm.KahluaThread;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import pztrainer.lua.Utf8ByteReader;

/** Runs the production Lua modules in the same Kahlua VM shipped by the game. */
public final class LuaBetaTest {
    public static void main(String[] args) throws Exception {
        var platform = J2SEPlatform.getInstance();
        KahluaTable env = platform.newEnvironment();
        var thread = new KahluaThread(platform, env);
        thread.debugOwnerThread = Thread.currentThread();
        KahluaTable modules = platform.newTable();
        String[] names = args.length > 4 ? args[4].split(",") : new String[]{"task", "fluids", "containers", "vehicles", "host",
            "host_followup", "host_operations", "host_vehicle_restore", "host_building", "host_inventory", "host_weight", "host_fishing", "observations", "actions", "operations",
            "vehicle_extra", "corpses", "context", "building", "inventory", "needs", "fishing", "reload", "weight", "ui_followup", "ui"};
        for (String name : names) {
            Path file = Path.of(args[0], name + ".lua");
            if (!Files.exists(file)) throw new AssertionError("Missing declared module: " + name);
            Object[] value = thread.pcall(LuaCompiler.loadis(
                new Utf8ByteReader(Files.readString(file)), name, env), new Object[0]);
            if (!Boolean.TRUE.equals(value[0]) || value.length < 2)
                throw new AssertionError(name + ": " + java.util.Arrays.toString(value));
            modules.rawset(name, value[1]);
        }
        env.rawset("Modules", modules);
        env.rawset("suite", args[2]);
        Path bundle = Path.of(args[3]);
        if (Files.exists(bundle)) env.rawset("betaBundle", LuaCompiler.loadis(
            new Utf8ByteReader(Files.readString(bundle)), "pienz_beta", env));
        Object[] result = thread.pcall(LuaCompiler.loadis(new Utf8ByteReader(
            Files.readString(Path.of(args[1]))), "lua beta tests", env), new Object[0]);
        if (!Boolean.TRUE.equals(result[0])) throw new AssertionError(java.util.Arrays.toString(result));
        System.out.println(result[1]);
    }
}
