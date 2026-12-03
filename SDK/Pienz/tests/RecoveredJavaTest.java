import java.lang.classfile.ClassFile;
import java.lang.classfile.ClassHierarchyResolver;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.URL;
import java.net.URLClassLoader;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import se.krka.kahlua.j2se.KahluaTableImpl;
import se.krka.kahlua.vm.KahluaTable;

/** Offline differential checks. Does not load the native DLL or start a game. */
public final class RecoveredJavaTest {
    private static int comparisons;

    private static Class<?> find(URLClassLoader loader, List<String> names, String simple)
            throws Exception {
        String name = names.stream().filter(n -> n.endsWith("." + simple)).findFirst().orElseThrow();
        return Class.forName(name, true, loader);
    }

    private static byte[] transform(Method method, byte[] input, boolean enabled) throws Exception {
        try {
            return (byte[]) method.invoke(null, input, enabled);
        } catch (InvocationTargetException error) {
            throw new AssertionError(method.getDeclaringClass().getName() + ": " + error.getCause(), error.getCause());
        }
    }

    private static void same(byte[] expected, byte[] actual, String label) {
        if (!Arrays.equals(expected, actual)) throw new AssertionError(label + " differs from original");
        comparisons++;
    }

    private record Outcome(byte[] bytes, String rejection) {}

    private static Outcome outcome(Method method, byte[] input, boolean enabled) throws Exception {
        try {
            return new Outcome((byte[])method.invoke(null, input, enabled), null);
        } catch (InvocationTargetException error) {
            Throwable cause = error.getCause();
            return new Outcome(null, cause.getClass().getName() + ": " + cause.getMessage());
        }
    }

    private static void sameOutcome(Method oldMethod, Method newMethod, byte[] oldInput,
            byte[] newInput, boolean enabled, String label) throws Exception {
        Outcome oldResult = outcome(oldMethod, oldInput, enabled), newResult = outcome(newMethod, newInput, enabled);
        if (!java.util.Objects.equals(oldResult.rejection(), newResult.rejection())) {
            throw new AssertionError(label + " changed rejection: " + oldResult.rejection() + " vs " + newResult.rejection());
        }
        same(oldResult.bytes(), newResult.bytes(), label);
        if (oldResult.rejection() != null) System.out.println("MATCH original rejection " + label + ": " + oldResult.rejection());
    }

    private static void transformPair(URLClassLoader original, URLClassLoader recovered,
            List<String> names, String hook, String target) throws Exception {
        Method oldMethod = find(original, names, hook).getMethod("transform", byte[].class, boolean.class);
        Method newMethod = find(recovered, names, hook).getMethod("transform", byte[].class, boolean.class);
        byte[] input;
        try (var stream = RecoveredJavaTest.class.getClassLoader().getResourceAsStream(target + ".class")) {
            if (stream == null) throw new AssertionError("Missing game class " + target);
            input = stream.readAllBytes();
        }
        same(transform(oldMethod, input, false), transform(newMethod, input, false), hook + " disabled " + target);
        byte[] oldEnabled = transform(oldMethod, input, true);
        byte[] newEnabled = transform(newMethod, input, true);
        same(oldEnabled, newEnabled, hook + " enabled " + target);
        if (!verifier(recovered).verify(newEnabled).isEmpty()) throw new AssertionError("Invalid transformed " + target);
        // Some original hooks deliberately only accept pristine input. Preserve and report
        // that rejection rather than misreporting it as an initial compatibility failure.
        sameOutcome(oldMethod, newMethod, oldEnabled, newEnabled, true, hook + " repeated " + target);
        sameOutcome(oldMethod, newMethod, oldEnabled, newEnabled, false, hook + " removed " + target);
        System.out.println("PASS transform " + hook + " " + target);
    }

    private static KahluaTable table() {
        return new KahluaTableImpl(new HashMap<>());
    }

    private static ClassFile verifier(ClassLoader loader) {
        return ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(loader)));
    }

    private static void creatorPut(URLClassLoader loader, List<String> names) throws Exception {
        Method put = find(loader, names, "CreatorTransfer").getDeclaredMethod("put", KahluaTable.class, String[].class, Object.class);
        put.setAccessible(true);
        KahluaTable root = table(), child = table(), leaf = table();
        root.rawset("child", child);
        child.rawset("leaf", leaf);
        leaf.rawset("old", "preserved");
        Object value = new Object();
        put.invoke(null, root, new String[]{"child", "leaf", "value"}, value);
        if (leaf.rawget("value") != value || root.rawget("value") != null || child.rawget("value") != null
                || !"preserved".equals(leaf.rawget("old"))) throw new AssertionError("Creator nested path not preserved");
        put.invoke(null, root, new String[]{"flat"}, value);
        if (root.rawget("flat") != value) throw new AssertionError("Creator flat path");
        for (String[] path : new String[][]{new String[0], {"flat", "overlap"}}) {
            try {
                put.invoke(null, root, path, value);
                throw new AssertionError("Creator accepted invalid path");
            } catch (InvocationTargetException error) {
                if (!(error.getCause() instanceof IllegalArgumentException)) throw error;
            }
        }
        comparisons += 4;
    }

    public static void main(String[] arguments) throws Exception {
        Path originalJar = Path.of(arguments[0]), recoveredRoot = Path.of(arguments[1]);
        List<String> names = Files.readAllLines(Path.of(arguments[2]));
        ClassLoader parent = RecoveredJavaTest.class.getClassLoader();
        try (URLClassLoader original = new URLClassLoader(new URL[]{originalJar.toUri().toURL()}, parent);
             URLClassLoader recovered = new URLClassLoader(new URL[]{recoveredRoot.toUri().toURL()}, parent)) {
            for (String name : names) {
                byte[] bytes = Files.readAllBytes(recoveredRoot.resolve(name.replace('.', '/') + ".class"));
                var errors = verifier(recovered).verify(bytes);
                if (!errors.isEmpty()) throw new AssertionError(name + ": " + errors);
                // Resolve descriptors without initializing game or recovered classes.
                Class<?> type = Class.forName(name, false, recovered);
                type.getDeclaredFields();
                type.getDeclaredMethods();
                type.getDeclaredConstructors();
            }
            System.out.println("PASS class verification and descriptor resolution " + names.size());
            creatorPut(original, names);
            creatorPut(recovered, names);
            System.out.println("PASS CreatorTransfer nested, flat, empty and overlapping paths in both versions");
            for (String target : new String[]{"zombie/core/Core", "zombie/scripting/ScriptManager",
                    "zombie/Lua/LuaManager$GlobalObject", "zombie/core/Translator"}) {
                transformPair(original, recovered, names, "CatalogEpochHooks", target);
            }
            for (String target : new String[]{"zombie/network/GameClient", "zombie/core/raknet/VoiceManager"}) {
                transformPair(original, recovered, names, "PlayerPositionHooks", target);
            }
            for (String target : new String[]{"zombie/network/packets/connection/ConnectPacket",
                    "zombie/network/packets/connection/ConnectedPacket", "zombie/network/packets/ExtraInfoPacket",
                    "zombie/characters/NetworkState", "zombie/characters/IsoGameCharacter"}) {
                transformPair(original, recovered, names, "ConnectionStateHooks", target);
            }
        }
        System.out.println("PASS differential checks " + comparisons);
    }
}
