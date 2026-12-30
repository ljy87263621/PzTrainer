import zombie.characters.IsoPlayer;
import zombie.inventory.ItemContainer;

public final class PlayerOverridesJvmTest {
    private static java.net.URLClassLoader bridgeLoader;
    public static Class<?> loadEmbedded(String name) throws ClassNotFoundException {
        return bridgeLoader.loadClass(name);
    }
    private static native String install();
    private static void field(Class<?> type, String name, Object value) throws Exception {
        var field = type.getDeclaredField(name); field.setAccessible(true); field.set(null, value);
    }
    private static Object allocate(Class<?> type) throws Exception {
        Class<?> unsafe = Class.forName("sun.misc.Unsafe");
        var field = unsafe.getDeclaredField("theUnsafe"); field.setAccessible(true);
        return unsafe.getMethod("allocateInstance", Class.class).invoke(field.get(null), type);
    }
    private static void carryState(Class<?> carry, int expected, String reason) throws Exception {
        var update = carry.getDeclaredMethod("update"); update.setAccessible(true); update.invoke(null);
        var state = carry.getDeclaredField("state"); state.setAccessible(true);
        String message = (String)carry.getMethod("message").invoke(null);
        if (state.getInt(null) != expected || (!reason.isEmpty() && !message.equals(reason)))
            throw new AssertionError("Carry session state: expected " + expected + " / " + reason
                + ", actual " + state.getInt(null) + " / " + message);
    }
    private static native void checkHealth(boolean requested, boolean available, boolean enabled);

    private static IsoPlayer newPlayer() throws Exception {
        IsoPlayer player = (IsoPlayer)allocate(IsoPlayer.class);
        player.cheats = new zombie.characters.PlayerCheats();
        var flags = IsoPlayer.class.getDeclaredField("extraInfoFlags");
        flags.setAccessible(true);
        flags.set(player, new zombie.characters.PlayerCheats());
        return player;
    }

    private static void testActivePlayer(IsoPlayer player, IsoPlayer other) throws Exception {
        var active = loadEmbedded("pztrainer.extensions.GameSession").getDeclaredMethod("activeLocalPlayer", IsoPlayer.class);
        active.setAccessible(true);
        var world = zombie.iso.IsoWorld.instance;
        var cell = world.currentCell;
        try {
            world.currentCell = null;
            if (Boolean.TRUE.equals(active.invoke(null, player))) throw new AssertionError("Missing world accepted");
            world.currentCell = (zombie.iso.IsoCell)allocate(zombie.iso.IsoCell.class);
            if (!Boolean.TRUE.equals(active.invoke(null, player))) throw new AssertionError("Active local player rejected");
            IsoPlayer.setInstance(other);
            if (Boolean.TRUE.equals(active.invoke(null, other))) throw new AssertionError("Non-local player accepted");
            if (Boolean.TRUE.equals(active.invoke(null, player))) throw new AssertionError("Inactive player accepted");
            IsoPlayer.setInstance(player);
            player.setHealth(0);
            if (Boolean.TRUE.equals(active.invoke(null, player))) throw new AssertionError("Dead player accepted");
        } finally {
            world.currentCell = cell;
            IsoPlayer.setInstance(player);
            player.setHealth(100);
        }
        System.out.println("Active local player, world, death and player switch checks passed.");
    }

    private static void testHealth() throws Exception {
        // Build an isolated local player without starting a world or the override installer.
        IsoPlayer player = newPlayer();
        player.setHealth(100);
        var damage = new zombie.characters.BodyDamage.BodyDamage(player);
        var body = zombie.characters.IsoGameCharacter.class.getDeclaredField("bodyDamage");
        body.setAccessible(true);
        body.set(player, damage);
        var part = damage.getBodyParts().getFirst();
        part.SetHealth(80);
        IsoPlayer.numPlayers = 1;
        IsoPlayer.players[0] = player;
        IsoPlayer.setInstance(player);
        // Simulate the game's two startup modes in this isolated JVM only.
        zombie.core.Core.debug = false;
        checkHealth(true, false, false);
        if (player.isGodMod() || player.avoidDamage()) throw new AssertionError("Game refusal ignored");
        if (part.getHealth() != 100) throw new AssertionError("Independent recovery failed");
        body.set(player, null);

        zombie.core.Core.debug = true;
        checkHealth(true, true, true);
        checkHealth(true, true, true);
        if (!player.isGodMod() || !player.avoidDamage()) throw new AssertionError("Local god mode failed");
        checkHealth(false, true, false);
        if (player.isGodMod() || player.avoidDamage()) throw new AssertionError("Local restoration failed");

        player.setAvoidDamage(true);
        checkHealth(true, true, true);
        checkHealth(false, true, false);
        if (player.isGodMod() || !player.avoidDamage()) throw new AssertionError("Existing protection lost");
        player.setAvoidDamage(false);
        player.setHealth(0);
        checkHealth(true, false, false);
        player.setHealth(100);
        IsoPlayer.players[0] = null;
        checkHealth(true, false, false);
        IsoPlayer.players[0] = player;
        checkHealth(true, true, true);
        body.set(player, damage);
        part.SetHealth(80);
        zombie.network.GameClient.client = true;
        checkHealth(false, false, false);
        if (!player.isGodMod() || !player.avoidDamage()) throw new AssertionError("Restored into multiplayer");
        checkHealth(true, false, false);
        if (part.getHealth() != 80) throw new AssertionError("Client body changed");
        zombie.network.GameServer.server = true;
        checkHealth(true, false, false);
        if (part.getHealth() != 80) throw new AssertionError("Hosted body changed");
        zombie.network.GameServer.server = false;
        zombie.network.GameClient.client = false;
        player.setGodMod(false);
        player.setAvoidDamage(false);
        zombie.network.GameServer.server = true;
        checkHealth(true, false, false);
        zombie.network.GameServer.server = false;
        if (player.isGodMod() || player.avoidDamage() || part.getHealth() != 80)
            throw new AssertionError("Server player changed");
        zombie.core.Core.debug = false;
        System.out.println("Single-player health, restoration, refusal and session exclusion passed.");
    }

    public static void main(String[] args) throws Exception {
        if (args.length == 1) {
            System.load(args[0]);
            testHealth();
            return;
        }
        bridgeLoader = new java.net.URLClassLoader(new java.net.URL[]{
            java.nio.file.Path.of(args[1]).toUri().toURL()}, ClassLoader.getSystemClassLoader());
        Class<?> runtime = args.length > 2 ? null : loadEmbedded("pztrainer.extensions.ExtensionRuntime");
        if (runtime != null) Class.forName(runtime.getName(), true, bridgeLoader);
        System.load(args[0]);
        String error = install();
        if (!error.isEmpty()) throw new AssertionError(error);
        if (!install().isEmpty()) throw new AssertionError("Repeated install failed");
        if (runtime == null) runtime = loadEmbedded("pztrainer.extensions.ExtensionRuntime");
        var run = runtime.getDeclaredMethod("run"); run.setAccessible(true); run.invoke(null);
        String snapshot = (String)runtime.getMethod("snapshot").invoke(null);
        if (!snapshot.contains("会话：单机，等待角色") || !snapshot.contains("item_esp\t等待可操作的存活角色") ||
                snapshot.contains("操作失败"))
            throw new AssertionError("Main-menu extension update failed: " + snapshot);
        try (var jar = new java.util.jar.JarFile(args[1])) {
            for (var entry : jar.stream().filter(e -> e.getName().endsWith(".class")).toList()) {
                String name = entry.getName().replace('/', '.').replaceAll("\\.class$", "");
                if (loadEmbedded(name).getClassLoader() != bridgeLoader)
                    throw new AssertionError("Bridge class escaped its loader: " + name);
                try {
                    ClassLoader.getSystemClassLoader().loadClass(name);
                    throw new AssertionError("Bridge class leaked into the system loader: " + name);
                } catch (ClassNotFoundException expected) {}
            }
        }
        System.out.println("Main-menu extension update and all bridge class loaders passed: " + (args.length > 2 ? "player first" : "extensions first"));
        ClassLoader loader = ClassLoader.getSystemClassLoader();
        for (String name : new String[]{"pztrainer.player.CarryOverrides", "pztrainer.player.PlayerTransforms"})
            if (Class.forName(name).getClassLoader() != loader) throw new AssertionError("Game cannot resolve helper: " + name);
        var carry = Class.forName("pztrainer.player.CarryOverrides");
        if (!carry.getMethod("scale", int.class, float.class).invoke(null, 8, 10f).equals(80)) throw new AssertionError("Carry helper failed");
        IsoPlayer player = newPlayer();
        var traits=zombie.characters.IsoGameCharacter.class.getDeclaredField("characterTraits");traits.setAccessible(true);
        traits.set(player,new zombie.characters.traits.CharacterTraits());
        IsoPlayer.numPlayers = 1; IsoPlayer.players[0] = player;
        player.setHealth(100); player.setMaxWeight(8);
        ItemContainer inventory = new ItemContainer(); player.setInventory(inventory);
        field(carry, "target", player); field(carry, "requested", true); field(carry, "multiplier", 10f);
        if (player.getMaxWeight() != 80 || inventory.getEffectiveCapacity(player) != Integer.MAX_VALUE)
            throw new AssertionError("Transformed carry getters did not apply");
        if (player.getMaxWeight() != 80) throw new AssertionError("Repeated queries multiplied twice");
        IsoPlayer.setInstance(player);
        zombie.network.GameClient.client = true;
        if (player.getMaxWeight() != 8 || inventory.getEffectiveCapacity(player) == Integer.MAX_VALUE)
            throw new AssertionError("Local changes leaked into client session before maintenance");
        carryState(carry, 8, "联机会话中不可修改负重");
        zombie.network.GameClient.client = false;
        carryState(carry, 7, "");
        IsoPlayer other = newPlayer(); other.setMaxWeight(8); other.setHealth(100);
        testActivePlayer(player, other);
        if (other.getMaxWeight() != 8) throw new AssertionError("Other player's weight changed");
        field(carry, "requested", false); player.setMaxWeight(8);
        if (player.getMaxWeight() != 8 || inventory.getEffectiveCapacity(player) == Integer.MAX_VALUE)
            throw new AssertionError("Carry disable did not restore getters");
        IsoPlayer.setInstance(player);
        // Exercise the new registry through the production transformed getter, with native carry off.
        var world=(zombie.iso.IsoWorld)allocate(zombie.iso.IsoWorld.class);
        world.currentCell=(zombie.iso.IsoCell)allocate(zombie.iso.IsoCell.class);zombie.iso.IsoWorld.instance=world;
        zombie.Lua.LuaManager.env=se.krka.kahlua.j2se.J2SEPlatform.getInstance().newTable();
        var capacity=Class.forName("pztrainer.player.ContainerCapacities");
        var ticketType=Class.forName("pztrainer.player.ContainerCapacities$Ticket");
        capacity.getMethod("markInitialized").invoke(null);
        Object owner=new Object();Object ticket=capacity.getMethod("open",IsoPlayer.class,Object.class).invoke(null,player,owner);
        ItemContainer bag=new ItemContainer();bag.setCapacity(30);
        if (!capacity.getMethod("configure",ticketType,ItemContainer.class,double.class,int.class).invoke(null,ticket,bag,2d,100).equals(true)
            || bag.getEffectiveCapacity(player)!=60 || inventory.getEffectiveCapacity(player)==Integer.MAX_VALUE)
            throw new AssertionError("Target capacity did not use transformed getter independently of native carry");
        capacity.getMethod("close",ticketType).invoke(null,ticket);
        if (bag.getEffectiveCapacity(player)!=30) throw new AssertionError("Target capacity disable failed");
        System.out.println("Target container capacity through production transformed getter and independent disable passed.");
        player.setHealth(0);
        carryState(carry, 0, "角色已死亡");
        player.setHealth(100);
        IsoPlayer.setInstance(other);
        carryState(carry, 0, "等待本机可操作角色");
        IsoPlayer.setInstance(null);
        carryState(carry, 0, "等待角色进入游戏");
        IsoPlayer.setInstance(player);
        carryState(carry, 5, "");
        field(carry, "requested", true); carryState(carry, 7, "");
        field(carry, "requested", false); carryState(carry, 5, "");
        if (player.getMaxWeight() != 8 || inventory.getEffectiveCapacity(player) == Integer.MAX_VALUE)
            throw new AssertionError("Single-player carry did not restore");
        zombie.network.GameServer.server = true;
        carryState(carry, 0, "当前为服务器进程");
        zombie.network.GameServer.server = false; IsoPlayer.setInstance(null);
        System.out.println("Local carry, container capacity, player isolation, restoration and server exclusion passed.");
    }
}
