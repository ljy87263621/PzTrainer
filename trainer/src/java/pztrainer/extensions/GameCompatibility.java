package pztrainer.extensions;

import java.io.InputStream;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.Properties;

/** A packaged baseline plus reflective checks: never inline the game's revision constant. */
final class GameCompatibility {
    private static final class Cached { static final String FAILURE = inspect(); }
    static String failure() { return Cached.FAILURE; }

    static String revisionFailure(String expected, String actual) {
        if (expected == null || expected.isBlank()) return "桥接缺少游戏版本基线，请重新构建完整包";
        return expected.equals(actual) ? "" : "游戏版本不匹配：桥接要求 revision=" + expected + "，当前=" + actual;
    }

    private static void method(Class<?> owner, String name, Class<?> result, Class<?>... parameters) throws ReflectiveOperationException {
        Method method = owner.getDeclaredMethod(name, parameters);
        if (!Modifier.isStatic(method.getModifiers()) || method.getReturnType() != result)
            throw new NoSuchMethodException(owner.getName() + "." + name + " 返回值或 static 签名已改变");
    }

    private static String inspect() {
        try {
            Properties baseline = new Properties();
            try (InputStream input = GameCompatibility.class.getResourceAsStream("game-baseline.properties")) {
                if (input == null) return "桥接缺少游戏版本基线，请重新构建完整包";
                baseline.load(input);
            }
            ClassLoader loader = GameCompatibility.class.getClassLoader();
            Class<?> revisionClass = Class.forName("zombie.GitVersion", false, loader);
            String failure = revisionFailure(baseline.getProperty("revision"), String.valueOf(revisionClass.getField("REVISION").get(null)));
            if (!failure.isEmpty()) return failure;
            Class<?> player = Class.forName("zombie.characters.IsoPlayer", false, loader);
            Class<?> manager = Class.forName("zombie.core.ActionManager", false, loader);
            method(manager, "isDone", boolean.class, player, byte.class);
            method(manager, "isRejected", boolean.class, player, byte.class);
            method(manager, "getDuration", int.class, player, byte.class);
            method(manager, "remove", void.class, player, byte.class);
            Class<?> connectionPlayer = Class.forName("zombie.network.fields.character.ConnectionPlayer", false, loader);
            Class<?> action = Class.forName("zombie.core.Action", false, loader);
            if (action.getDeclaredField("player").getType() != connectionPlayer)
                throw new NoSuchFieldException("Action.player 类型已改变");
            Class<?> container = Class.forName("zombie.network.fields.ContainerID", false, loader);
            if (container.getField("player").getType() != connectionPlayer)
                throw new NoSuchFieldException("ContainerID.player 类型已改变");
            return "";
        } catch (ReflectiveOperationException | LinkageError | java.io.IOException | SecurityException error) {
            return "游戏 API 与桥接基线不兼容：" + error;
        }
    }
}
