package pztrainer.extensions;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.characters.Capability;
import zombie.network.GameClient;
import zombie.Lua.LuaManager;

public final class ExtensionRuntime {
    private static final AtomicBoolean queued = new AtomicBoolean();
    private static final AtomicReference<Command> pending = new AtomicReference<>();
    private static final InventoryTools inventory = new InventoryTools();
    private static final ZombieTools zombies = new ZombieTools();
    private static volatile int flags, range = 10;
    private static volatile String status = "等待角色或角色创建界面";
    private static volatile String access = "";
    private static volatile ExtensionAccess.State lastPermissions;
    private static volatile String session = "";
    private static volatile String catalogue = "";
    private static IsoPlayer previousPlayer;
    private static Object previousConnection;
    private static volatile boolean blocked;
    private static volatile boolean safetyMode;
    private static int previousFlags;
    private static long nextMaintenance;
    private static volatile long heartbeat;
    private record Command(String action, String payload, int radius, IsoPlayer player, Object environment, Object connection, long creationEpoch) {}

    private ExtensionRuntime() {}

    public static boolean command(String action, String payload, int radius) {
        if (!ExtensionAccess.known(action) || action.startsWith("flag:") || payload == null || payload.length() > 16384) return false;
        String compatibility = GameCompatibility.failure();
        if (!compatibility.isEmpty()) { status = compatibility; return false; }
        long creationEpoch=0;
        if (action.startsWith("creator_") && !action.equals("creator_refresh")) {
            try {
                var request=CreationSession.decode(payload);creationEpoch=request.epoch();payload=request.payload();
            } catch (IllegalArgumentException invalid) { status=invalid.getMessage();return false; }
        }
        return pending.compareAndSet(null, new Command(action, payload, Math.clamp(radius, 1, 15), IsoPlayer.getInstance(), LuaManager.env, GameClient.connection, creationEpoch));
    }

    public static void itemEsp(int flags, int range, int maximum, float r, float g, float b, float a, String blacklist) {
        ItemEspRuntime.configure(flags, range, maximum, r, g, b, a, blacklist);
    }

    /** Recheck the actual player and game-granted permission immediately before native toggles. */
    public static String nativeOptionRestriction(IsoPlayer player, boolean timed) {
        String compatibility = GameCompatibility.failure();
        if (!compatibility.isEmpty()) return compatibility;
        if (!GameSession.activeLocalPlayer(player)) return "等待可操作的存活角色";
        GameSession mode = GameSession.current();
        return mode.nativeOptionRestriction(timed, zombie.core.Core.debug,
            timed && mode.permits(Capability.UseTimedActionInstantCheat));
    }

    public static String itemEspStatus() { return ItemEspRuntime.status(); }

    public static String snapshot() { return access + "\u001d" + session + "\n" + status + "\n" + VehiclePhysics.status() + "\u001e" + catalogue + "\u001f" + PienzRuntime.buildCatalogSnapshot() + "\u001c" + PienzRuntime.spriteImageSnapshot() + "\u001a" + PienzRuntime.taskSnapshot() + "\u0019" + PlayerRoster.snapshot() + "\u0018" + heartbeat; }

    static boolean available(String action) {
        var permissions = lastPermissions;
        return !safetyMode && permissions != null && permissions.reason(action).isEmpty();
    }

    public static void update(int requestedFlags, int requestedRange, boolean controlsBlocked, boolean requestedSafetyMode) {
        flags = requestedFlags & 2047;
        blocked = controlsBlocked;
        safetyMode = requestedSafetyMode;
        range = Math.clamp(requestedRange, 1, 30);
        String compatibility = GameCompatibility.failure();
        if (!compatibility.isEmpty()) {
            lastPermissions = null;
            access = "";
            status = compatibility;
            return;
        }
        if (!MainThread.isRunning()) { lastPermissions = null; access = ""; status = "游戏主线程尚未就绪"; return; }
        if (!queued.compareAndSet(false, true)) return;
        try { MainThread.queueInvokeOnMainThread(ExtensionRuntime::run); }
        catch (RuntimeException | LinkageError error) { queued.set(false); status = "提交失败：" + error; }
    }

    private static void run() {
        try {
            Command command = pending.getAndSet(null);
            IsoPlayer player = IsoPlayer.getInstance();
            GameSession mode = GameSession.current();
            boolean ready = mode.supported() && GameSession.activeLocalPlayer(player);
            var vehicle = ready ? player.getVehicle() : null;
            boolean driver = vehicle != null && vehicle.isDriver(player);
            var permissions = new ExtensionAccess.State(mode, ready, mode.permits(Capability.EditItem),
                mode.permits(Capability.UseMechanicsCheat), driver,
                driver && vehicle.isEngineRunning() && vehicle.isLocalPhysicSim() &&
                    vehicle.getVehicleTowing() == null && vehicle.getVehicleTowedBy() == null, zombie.core.Core.debug);
            lastPermissions = permissions;
            access = permissions.snapshot();
            ItemEspRuntime.update(ready ? player : null, mode);
            int effectiveFlags = permissions.filter(flags);
            VehiclePhysics.request((effectiveFlags & 1024) != 0, blocked);
            session = "会话：" + mode.label + (!mode.supported() ? "" : ready ? "，角色已就绪" : "，等待角色");
            if (mode == GameSession.CLIENT) status = GameSession.CLIENT_RESTRICTION;
            else if (GameSession.CLIENT_RESTRICTION.equals(status) || "等待角色或角色创建界面".equals(status))
                status = ready ? "功能已就绪" : "等待角色或角色创建界面";
            if (mode.supported()) CreationSkills.maintain(ready);
            else CreationSkills.clear();
            if (CreationSession.observe()) catalogue=CreationSession.active() ? CharacterCreation.execute("refresh","") : "";
            if (previousPlayer != (ready ? player : null) || previousConnection != GameClient.connection) {
                inventory.restore(); zombies.restore();
                PienzRuntime.reset();
                PlayerRoster.reset();
                VehicleTools.reset();
                previousPlayer = ready ? player : null; previousConnection = GameClient.connection; previousFlags = -1;
            }
            if (command != null) {
                String reason = permissions.reason(command.action);
                if (!reason.isEmpty()) throw new IllegalStateException(reason);
                if (safetyMode && command.action.startsWith("pienz_"))
                    throw new IllegalStateException("安全模式已开启：PienZ 原生写入与联机动作已禁用");
                if (command.player != player || command.environment != LuaManager.env || command.connection != GameClient.connection)
                    throw new IllegalStateException("会话已改变，操作已取消");
                if (command.action.startsWith("creator_")) {
                    if (!command.action.equals("creator_refresh") && !CreationSession.accepts(command.creationEpoch))
                        throw new IllegalStateException("角色创建对象或步骤已变化，请刷新后重试");
                    catalogue = CharacterCreation.execute(command.action.substring(8), command.payload);
                    status = "角色创建面板已更新";
                } else {
                    if (!ready) throw new IllegalStateException("请先进入存档");
                    if (command.action.equals("pienz_vehicle_select")) status = VehicleTools.select(player);
                    else if (command.action.equals("pienz_vehicle_key")) status = VehicleTools.spawnKey(player);
                    else if (command.action.equals("pienz_corpses_loaded")) status = WorldTools.removeLoadedZombieCorpses();
                    else if (command.action.equals("pienz_refill_fluid"))
                        status = "PienZ 液体补充完成：" + InventoryTools.fillFluid(player, command.payload) + " 件物品";
                    else if (command.action.startsWith("vehicle_")) status = VehicleTools.execute(player, command.action);
                    else if (command.action.startsWith("pienz_")) status = PienzRuntime.execute(player, command.action, command.payload);
                    else if (command.action.equals("buckets")) status = "已补水的桶：" + InventoryTools.visit(player.getInventory(), true);
                    else status = WorldTools.execute(player, command.action, command.radius);
                }
            }
            if (ready) {
                int currentFlags = effectiveFlags;
                long now = System.nanoTime();
                if (currentFlags != previousFlags || now >= nextMaintenance) {
                    try {
                        PlayerRoster.update(player);
                    }
                    catch (RuntimeException | LinkageError unavailable) { PlayerRoster.reset(); }
                    inventory.update(player, currentFlags);
                    zombies.update(player, currentFlags, range);
                    VehicleTools.update(player, currentFlags);
                    if (mode != GameSession.SOLO) PienzRuntime.disableInstantActions();
                    String pienzProgress = safetyMode ? null : PienzRuntime.maintain(player);
                    if (safetyMode) PienzRuntime.disableForSafety();
                    if (pienzProgress != null) status = pienzProgress;
                    previousFlags = currentFlags;
                    nextMaintenance = now + 250_000_000L;
                }
            }
        } catch (RuntimeException | LinkageError error) {
            status = "操作失败：" + error.getMessage();
        } finally { ++heartbeat; queued.set(false); }
    }
}
