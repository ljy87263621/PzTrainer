import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Arrays;
import java.lang.reflect.Modifier;
import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.Lua.LuaManager;

public final class FarmingApiTest {
    private static int checks;
    private static void check(boolean value, String message) { checks++; if (!value) throw new AssertionError(message); }
    // In this standalone JVM exercise the shipped Java -> Kahlua -> native menu text path.
    // The Lua-only tests do not see boxed Java numbers or cleanup of table delimiters.
    private static void testPreviewSnapshot(Class<?> runtime) throws Exception {
        LuaManager.platform = J2SEPlatform.getInstance();
        LuaManager.env = LuaManager.platform.newEnvironment();
        LuaManager.thread = new KahluaThread(LuaManager.platform, LuaManager.env);
        LuaManager.thread.debugOwnerThread = Thread.currentThread();
        var setup = LuaCompiler.loadstring("""
            ISFarmingMenu={canDigHereSquare=function() return true end}
            SFarmingSystem={instance={plow=function() error("unexpected write") end}}
            local function zero() return 0 end
            return {ready=true,online=false,player={getX=zero,getY=zero,getZ=zero},
                cell={getGridSquare=function() return nil end}}
            """, "preview-only fixture", LuaManager.env);
        Object[] result = LuaManager.thread.pcall(setup, new Object[0]);
        check(Boolean.TRUE.equals(result[0]), "Kahlua fixture");
        var invoke = runtime.getDeclaredMethod("invoke", String.class, String.class, KahluaTable.class, boolean.class);
        invoke.setAccessible(true);
        invoke.invoke(null, "preview", "plow\t0\t\t\t1", result[1], false);
        invoke.invoke(null, "tick", "", result[1], false);
        var output = (String) runtime.getMethod("snapshot").invoke(null);
        check(output.contains("\u001dready\t1\nonline\t0\n"), "preserve farming rows: " + output);
        check(output.contains("\npreview\t1\tplow\t0\t\t\t1\t0\n"), "preview and timer: " + output);
        check(output.contains("\naccess\tplow\t\n") && output.contains("\nrevision\t2\nack\t0"),
              "action reasons and revision tokens");
    }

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
        Path server=lua.resolve("server/Farming");
        Path actions=lua.resolve("shared/Farming/TimedActions");
        String system=Files.readString(server.resolve("SFarmingSystem.lua"));
        String plant=Files.readString(server.resolve("SPlantGlobalObject.lua"));
        String client=Files.readString(lua.resolve("client/Farming/CFarmingSystem.lua"));
        String menu=Files.readString(lua.resolve("client/Farming/ISUI/ISFarmingMenu.lua"));
        String plow=Files.readString(actions.resolve("ISPlowAction.lua"));
        String seed=Files.readString(actions.resolve("ISSeedActionNew.lua"));
        String harvest=Files.readString(actions.resolve("ISHarvestPlantAction.lua"));
        check(!client.contains("function CFarmingSystem:growPlant("),"client has no local growth method");
        check(system.contains("function SFarmingSystem:growPlant(luaObject, nextGrowing, updateNbOfGrow)") &&
              system.contains("luaObject.nbOfGrow = luaObject.nbOfGrow + 1"),"local growth uses post-grow indexing");
        check(system.contains("'state', 'nbOfGrow'") && system.contains("'nextGrowing'") &&
              system.contains("'hasSeed'") && system.contains("'hasVegetable'") && system.contains("'owner'"),
              "growth fields and owner persist with global objects");
        check(menu.contains("ISFarmingMenu.canDigHereSquare = function(square)") &&
              menu.contains("plant.state ~= \"plow\" and not plant:isAlive()") && menu.contains("square:isFree(false)"),
              "vanilla soil check admits spent plots and ignores moving objects");
        String alive=plant.substring(plant.indexOf("function SPlantGlobalObject:isAlive()"));
        alive=alive.substring(0,alive.indexOf("\nend"));
        for (String state : new String[]{"dead","destroyed","rotten","harvested"})
            check(alive.contains("self.state ~= \""+state+"\""),"spent state: "+state);
        int remove=plow.indexOf("SFarmingSystem.instance:removePlant(plant)");
        check(remove>=0 && plow.indexOf("SFarmingSystem.instance:plow(sq)")>remove,
              "vanilla removes the old object before plowing");
        check(seed.contains("plant.state == \"plow\"") && seed.contains("plant.owner = self.character:getPlayerNum()"),
              "local sow assigns the local player index");
        check(plant.contains("modData.owner = self.owner") && plant.contains("self.owner = modData.owner"),
              "owner round-trips through plant mod data");
        int award=harvest.indexOf("SFarmingSystem.instance:gainXp(self.character, plant)");
        check(harvest.contains("self.character:getPlayerNum() == plant.owner") && harvest.contains("if isPlayerOwn then") &&
              award>=0 && harvest.indexOf("SFarmingSystem.instance:harvest(plant, self.character)")>award,
              "vanilla owner XP precedes harvest");
        check(!system.substring(system.indexOf("function SFarmingSystem:harvest("),
              system.indexOf("function SFarmingSystem:diseaseThis(")).contains(":gainXp("),
              "harvest does not already grant XP");
        check(plant.contains("return self:isAlive() and self.hasVegetable") &&
              system.contains("luaObject:harvestThis()") && system.contains("if props.growBack then"),
              "harvest checks yield and supports both spent and regrowing plants");
        Class<?> player=Class.forName("zombie.characters.IsoPlayer",false,FarmingApiTest.class.getClassLoader());
        check(player.getMethod("getPlayerNum").getReturnType()==int.class,"local player number is available");
        String editor=Files.readString(Path.of(args[2]));
        check(!editor.contains("args.var=") && !editor.contains("sendCommand(c.player,'cheat'") &&
              editor.contains("system():growPlant(p,nil,true)"),"growth uses the local system only");
        Class<?> main=Class.forName("zombie.MainThread",false,FarmingApiTest.class.getClassLoader());
        check(main.getMethod("queueInvokeOnMainThread",Runnable.class)!=null,"game supports main-thread runner");
        testPreviewSnapshot(runtime);
        System.out.println("Farming installed-game / bridge API: "+checks+" checks passed");
    }
}
