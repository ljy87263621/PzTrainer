package pztrainer.extensions;

import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;

/** Runs the agriculture editor only on PZ's main thread. */
public final class FarmingRuntime {
    private static final AtomicBoolean queued = new AtomicBoolean();
    private static final AtomicReference<Request> pending = new AtomicReference<>();
    private static final AtomicLong commandSequence = new AtomicLong();
    private static final AtomicLong acknowledgedCommand = new AtomicLong();
    private static volatile boolean safeMode = true;
    private static volatile boolean requestedMenu;
    private static volatile String published = "等待农业系统\u001d";
    private static long revision;
    private static String source;
    private static KahluaTable programEnvironment;
    private static LuaClosure program;
    private static KahluaTable state;

    private record Request(long id, String operation, String payload, boolean confirmation,
                           IsoPlayer player, Object environment, Object connection) {}

    private FarmingRuntime() {}

    public static void update(boolean safe, boolean menu) {
        safeMode = safe;
        requestedMenu = menu;
        String compatibility = GameCompatibility.failure();
        if (!compatibility.isEmpty()) {
            published = compatibility + "\u001d";
            return;
        }
        if (!MainThread.isRunning()) {
            published = "游戏主线程尚未就绪\u001d";
            return;
        }
        if (!queued.compareAndSet(false, true)) return;
        try {
            MainThread.queueInvokeOnMainThread(FarmingRuntime::run);
        } catch (RuntimeException | LinkageError failure) {
            queued.set(false);
            published = "提交农业任务失败：" + failure + "\u001d";
        }
    }

    public static boolean command(String operation, String payload, boolean confirmation) {
        if (operation == null || payload == null || payload.length() > 2048 ||
            !(operation.equals("preview") || operation.equals("execute") ||
              operation.equals("cancel"))) return false;
        long id = commandSequence.incrementAndGet();
        return pending.compareAndSet(null, new Request(id, operation, payload, confirmation,
            IsoPlayer.getInstance(), LuaManager.env, GameClient.connection));
    }

    public static String snapshot() {
        return published + "\nack\t" + acknowledgedCommand.get();
    }

    private static void run() {
        Request request = null;
        try {
            request = pending.getAndSet(null);
            if (LuaManager.env == null || LuaManager.thread == null ||
                    LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
                published = "等待游戏 Lua 主线程\u001d";
                return;
            }
            IsoPlayer player = IsoPlayer.getInstance();
            GameSession session = GameSession.current();
            boolean online = GameClient.client;
            boolean ready = session.supported() && GameSession.activeLocalPlayer(player);
            KahluaTable context = context(ready ? player : null, ready ? player.getCell() : null, ready, online);
            if (session == GameSession.CLIENT) context.rawset("restriction", GameSession.CLIENT_RESTRICTION);
            context.rawset("canFarm", session.permits(zombie.characters.Capability.UseFarmingCheat));
            invoke("tick", "", context, online);

            if (request == null) return;
            if (request.player != player || request.environment != LuaManager.env || request.connection != GameClient.connection)
                throw new IllegalStateException("会话已改变，农业操作已取消");
            String payload = request.payload;
            if (request.operation.equals("execute"))
                payload += "\t" + (request.confirmation ? "1" : "0");
            invoke(request.operation, payload, context, online);
        } catch (RuntimeException | LinkageError failure) {
            published = "农业操作失败：" + clean(failure.getMessage()) + "\u001d" + detail();
        } finally {
            if (request != null) acknowledgedCommand.set(request.id);
            queued.set(false);
        }
    }

    private static KahluaTable context(IsoPlayer player, IsoCell cell,
                                       boolean ready, boolean online) {
        KahluaTable result = LuaManager.platform.newTable();
        result.rawset("ready", ready);
        if (player != null) {
            result.rawset("player", player);
            result.rawset("onlineID", (double) player.getOnlineID());
        }
        if (cell != null) result.rawset("cell", cell);
        if (IsoWorld.instance != null) result.rawset("world", IsoWorld.instance);
        result.rawset("environment", LuaManager.env);
        if (GameClient.connection != null) result.rawset("connection", GameClient.connection);
        result.rawset("online", online);
        return result;
    }

    private static void invoke(String operation, String payload,
                               KahluaTable context, boolean online) {
        try {
            ensureProgram();
            if (LuaManager.thread == null) throw new IllegalStateException("Kahlua 主线程尚未就绪");
            // Kahlua arithmetic requires a Double. A boxed Long breaks preview expiry and batch timers.
            Object[] arguments = {operation, state, payload, context, safeMode,
                                  requestedMenu, System.nanoTime() / 1_000_000.0};
            Object[] result = LuaManager.thread.pcall(program, arguments);
            if (result == null || result.length < 2 || !Boolean.TRUE.equals(result[0]))
                throw new IllegalStateException(result != null && result.length > 1
                    ? clean(result[1]) : "农业 Lua 调用未返回状态");
            if (!(result[1] instanceof KahluaTable nextState))
                throw new IllegalStateException("农业 Lua 模块返回了无效状态");
            state = nextState;
            String message = clean(state.rawget("message"));
            // farming.lua escapes individual values. The native parser needs the row and field separators.
            String detail = state.rawget("snapshot") instanceof String rows ? rows : "";
            revision++;
            detail += "\nrevision\t" + revision;
            published = (message.isEmpty() ? (online ? "等待农业系统" : "农业系统已就绪") : message)
                + "\u001d" + detail;
        } catch (IOException failure) {
            throw new IllegalStateException("农业资源缺失或无法编译", failure);
        }
    }

    private static void ensureProgram() throws IOException {
        if (source == null) {
            try (InputStream input = FarmingRuntime.class.getResourceAsStream("farming.lua")) {
                if (input == null) throw new IOException("farming.lua");
                source = new String(input.readAllBytes(), StandardCharsets.UTF_8);
            }
        }
        if (LuaManager.env == null || LuaManager.platform == null)
            throw new IllegalStateException("PZ Lua 环境尚未加载");
        if (program == null || programEnvironment != LuaManager.env) {
            program = LuaCompiler.loadis(new pztrainer.lua.Utf8ByteReader(source), "@pztrainer/farming.lua", LuaManager.env);
            programEnvironment = LuaManager.env;
        }
    }

    private static String detail() {
        int separator = published.indexOf('\u001d');
        return separator < 0 ? "" : published.substring(separator + 1);
    }

    private static String clean(Object value) {
        return String.valueOf(value == null ? "" : value)
            .replace('\t', ' ').replace('\r', ' ').replace('\n', ' ').replace('\u001d', ' ');
    }
}
