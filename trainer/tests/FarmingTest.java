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
        env.rawset("editor", LuaCompiler.loadis(new Utf8ByteReader(Files.readString(Path.of(args[0]))), "farming", env));
        Object[] result = thread.pcall(LuaCompiler.loadis(new Utf8ByteReader(Files.readString(Path.of(args[1]))), "farming tests", env), new Object[0]);
        if (!Boolean.TRUE.equals(result[0])) throw new AssertionError(java.util.Arrays.toString(result));
        System.out.println(result[1]);
    }
}
