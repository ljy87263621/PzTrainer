import java.nio.file.Files;
import java.nio.file.Path;
import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.vm.KahluaThread;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import pztrainer.lua.Utf8ByteReader;

public final class FarmingTest {
    public static void main(String[] args) throws Exception {
        if (!Files.exists(Path.of(args[0]))) throw new AssertionError("Agriculture engine is not implemented");
        var platform = J2SEPlatform.getInstance();
        var env = platform.newEnvironment();
        var thread = new KahluaThread(platform, env);
        thread.debugOwnerThread = Thread.currentThread();
        Path game = Path.of(args.length > 2 ? args[2] : ".");
        Path config = game.resolve("media/lua/server/Farming/farming_vegetableconf.lua");
        env.rawset("loadVegetableConfig", LuaCompiler.loadis(
            new Utf8ByteReader(Files.readString(config)), "@farming_vegetableconf.lua", env));
        env.rawset("editor", LuaCompiler.loadis(
            new Utf8ByteReader(Files.readString(Path.of(args[0]))), "@pztrainer/farming.lua", env));
        var tests = LuaCompiler.loadis(
            new Utf8ByteReader(Files.readString(Path.of(args[1]))), "@farming_test.lua", env);
        Object[] result = thread.pcall(tests, new Object[0]);
        if (!Boolean.TRUE.equals(result[0])) throw new AssertionError(java.util.Arrays.toString(result));
        System.out.println(result[1]);
    }
}
