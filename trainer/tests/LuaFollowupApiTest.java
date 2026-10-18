import java.lang.reflect.Modifier;
import java.util.Set;
import java.util.List;

/** Exact parameter/return types, in addition to the original first-batch arity checks. */
public final class LuaFollowupApiTest {
    private static int checks;
    private static Class<?> c(String name) throws Exception {return Class.forName(name,false,LuaFollowupApiTest.class.getClassLoader());}
    private static void method(String owner,String name,Class<?> result,Class<?>... parameters) throws Exception {
        var m=c(owner).getMethod(name,parameters);
        if (m.getReturnType()!=result) throw new AssertionError(owner+"."+name+" returns "+m.getReturnType()+", expected "+result);
        checks++;
    }
    public static void main(String[] args) throws Exception {
        var p=c("zombie.characters.IsoPlayer");var item=c("zombie.inventory.InventoryItem");var container=c("zombie.inventory.ItemContainer");
        var fluid=c("zombie.entity.components.fluids.Fluid");var fc=c("zombie.entity.components.fluids.FluidContainer");var part=c("zombie.vehicles.VehiclePart");
        method("zombie.iso.IsoCell","getVehicles",Set.class);
        method("zombie.iso.IsoCell","getMinZ",int.class);
        method("zombie.iso.IsoCell","getMaxZ",int.class);
        method("zombie.inventory.ItemContainer","getItems",java.util.ArrayList.class);
        method("zombie.inventory.ItemContainer","hasRoomFor",boolean.class,c("zombie.characters.IsoGameCharacter"),item);
        method("zombie.inventory.ItemContainer","isItemAllowed",boolean.class,item);
        method("zombie.inventory.ItemContainer","getContainingItem",item);
        method("zombie.entity.components.fluids.FluidContainer","getSpecificFluidAmount",float.class,fluid);
        method("zombie.entity.components.fluids.FluidContainer","contains",boolean.class,fluid);
        method("zombie.vehicles.BaseVehicle","repair",void.class);
        method("zombie.vehicles.BaseVehicle","getParts",c("zombie.vehicles.VehicleParts"));
        method("zombie.vehicles.BaseVehicle","getMaxPassengers",int.class);
        method("zombie.vehicles.BaseVehicle","getCharacter",c("zombie.characters.IsoGameCharacter"),int.class);
        method("zombie.vehicles.VehiclePart","repair",void.class);
        method("zombie.vehicles.VehiclePart","getVehicle",c("zombie.vehicles.BaseVehicle"));
        method("zombie.inventory.types.DrainableComboItem","setCurrentUsesFloat",void.class,float.class);
        method("zombie.iso.objects.IsoDeadBody","isZombie",boolean.class);
        method("zombie.iso.objects.IsoDeadBody","isAnimal",boolean.class);
        method("zombie.iso.IsoGridSquare","getDeadBodys",List.class);
        method("zombie.iso.IsoGridSquare","removeCorpse",void.class,c("zombie.iso.objects.IsoDeadBody"),boolean.class);
        method("zombie.Lua.LuaManager$GlobalObject","sendItemStats",void.class,item);
        method("zombie.Lua.LuaManager$GlobalObject","isItemTransactionRejected",boolean.class,byte.class);
        method("zombie.Lua.LuaManager$GlobalObject","isActionRejected",boolean.class,p,byte.class);
        method("zombie.characters.Role","hasCapability",boolean.class,c("zombie.iso.IsoMovingObject"),c("zombie.characters.Capability"));
        for (String name:List.of("UseFishingCheat","UseTimedActionInstantCheat","UseBuildCheat","EditItem")) {
            if (!Modifier.isStatic(c("zombie.characters.Capability").getField(name).getModifiers())) throw new AssertionError(name);checks++;
        }
        System.out.println("Follow-up exact game API checks passed: "+checks);
    }
}
