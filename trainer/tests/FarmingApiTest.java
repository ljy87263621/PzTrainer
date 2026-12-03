import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Arrays;
import java.lang.reflect.Modifier;

public final class FarmingApiTest {
    private static int checks;
    private static void check(boolean value, String message) { checks++; if (!value) throw new AssertionError(message); }
    public static void main(String[] args) throws Exception {
        Class<?> runtime;
        try { runtime = Class.forName("pztrainer.extensions.FarmingRuntime", false, FarmingApiTest.class.getClassLoader()); }
        catch (ClassNotFoundException missing) { throw new AssertionError("Farming main-thread runtime is not implemented"); }
        check(Modifier.isPublic(runtime.getModifiers()), "runtime is JNI-visible");
        check(Modifier.isStatic(runtime.getMethod("update", boolean.class, boolean.class).getModifiers()), "native update signature");
        check(runtime.getMethod("command", String.class, String.class, boolean.class).getReturnType()==boolean.class, "native command signature");
        check(runtime.getMethod("snapshot").getReturnType()==String.class, "native snapshot signature");
        try(var resource=runtime.getResourceAsStream("farming.lua")) {
            check(resource!=null,"agriculture script embedded in distributed bridge");
            check(Arrays.equals(resource.readAllBytes(),Files.readAllBytes(Path.of(args[1]))),"embedded agriculture script matches source");
        }
        Path lua=Path.of(args[0],"media","lua");
        String commands=Files.readString(lua.resolve("server/Farming/farmingCommands.lua"));
        for(String action:new String[]{"plow","seed","water","destroy","cheat","kill","removePlant","harvest","fertilize","cureFlies","cureMildew","cureAphids","cureSlugs"})
            check(commands.contains("function Commands."+action+"("),"vanilla command exists: "+action);
        check(commands.contains("plant.state == \"plow\""),"server sow requires empty furrow");
        String client=Files.readString(lua.resolve("client/Map/CGlobalObjectSystem.lua"));
        check(client.contains("self.system:sendCommand(command, playerObj, args)"),"vanilla global object transport signature");
        String server=Files.readString(lua.resolve("server/Farming/SFarmingSystem.lua"));
        server=server.replace("\r\n","\n");
        check(server.contains("SFarmingSystemCommands[command](playerObj, args)"),"server handler dispatch");
        check(server.contains("luaObject.nbOfGrow = luaObject.nbOfGrow + 1"),"stage indexing is post-grow");
        check(commands.contains("function Commands.cheat(player, args)"),"vanilla numeric-field sync command exists");
        check(commands.contains("plant[args.var] = plant[args.var] + args.count"),"vanilla cheat command applies numeric delta");
        check(commands.contains("if plant[args.var] < 0 then plant[args.var] = 0 end") && commands.contains("if plant[args.var] > 100 then plant[args.var] = 100 end"),"vanilla cheat command clamps numeric fields");
        check(!commands.contains("UseFarmingCheat") && !commands.contains("Role.hasCapability"),"installed farming command handler has no explicit cheat-capability gate");
        check(commands.contains("plant and plant:canHarvest() then") && commands.contains("SFarmingSystem.instance:harvest(plant, player)"),
            "vanilla harvest route validates readiness and lets the server issue produce");
        check(commands.contains("plant:water(nil, args.uses)"),
            "vanilla water route accepts a synchronized uses delta without client prediction");
        check(commands.contains("plant:cureFlies(nil, args.uses, args.skill)") &&
              commands.contains("plant:fertilize(args)"),
            "vanilla cure and fertilizer commands lack server-side item authorization and stay out of the panel");
        String handler=server.substring(server.indexOf("function SFarmingSystem:OnClientCommand"));
        handler=handler.substring(0,handler.indexOf("\nend"));
        check(handler.contains("SFarmingSystemCommands[command](playerObj, args)"),"farming client commands enter the server dispatcher");
        check(!handler.contains("isAdmin") && !handler.contains("UseFarmingCheat") && !handler.contains("Role.hasCapability"),
            "ordinary farming dispatcher does not explicitly require an admin or cheat capability");
        check(server.contains("'state', 'nbOfGrow'") && server.contains("'nextGrowing'") && server.contains("'hasSeed'") && server.contains("'hasVegetable'"),"stage and maturity fields are persisted by the farming system");
        String menu=Files.readString(lua.resolve("client/Farming/ISUI/ISFarmingMenu.lua"));
        check(menu.contains("'cheat', args") && menu.contains("var = 'nextGrowing'"),"vanilla debug Grow route advances through server growth logic");
        String editor=Files.readString(Path.of(args[2]));
        check(editor.contains("args.var='nextGrowing'") && editor.contains("sys:sendCommand(c.player,'cheat',args)"),"online growth uses the canonical server growth clock route");
        check(!editor.contains("args.var='nbOfGrow'") && editor.contains("system():growPlant(p,nil,true)"),"stage advances through server growth side effects instead of editing phase counters");
        check(editor.contains("sys:sendCommand(c.player,b.action,args)"),"ordinary farming actions use the vanilla synchronized command route");
        check(editor.contains("'plow','seed','water','destroy','harvest','mature','ripe','stage','menu'"),
            "batch editor exposes harvest through the ordinary synchronized route");
        Class<?> main=Class.forName("zombie.MainThread",false,FarmingApiTest.class.getClassLoader());
        check(main.getMethod("queueInvokeOnMainThread",Runnable.class)!=null,"game supports main-thread runner");
        System.out.println("Farming installed-game / bridge API: "+checks+" checks passed");
    }
}
