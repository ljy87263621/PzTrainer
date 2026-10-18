import java.lang.reflect.Method;
import java.lang.reflect.Modifier;

/** Reflection only: never initializes the game, attaches to it or modifies a save. */
public final class LuaBetaApiTest {
    private static int checks;
    private static Class<?> type(String name) throws Exception {
        return Class.forName(name, false, LuaBetaApiTest.class.getClassLoader());
    }
    private static void methods(String owner, String... names) throws Exception {
        Method[] methods = type(owner).getMethods();
        for (String spec : names) {
            String[] parts = spec.split(":");
            boolean found = false;
            for (Method method : methods) {
                if (method.getName().equals(parts[0]) && method.getParameterCount() == Integer.parseInt(parts[1])) {
                    found = true;
                    break;
                }
            }
            if (!found) throw new AssertionError("Missing game API " + owner + "." + spec);
            checks++;
        }
    }
    public static void main(String[] args) throws Exception {
        methods("zombie.Lua.LuaManager$GlobalObject", "getPlayer:0", "getCell:0", "getWorld:0", "isClient:0", "isServer:0",
            "getTimestampMs:0", "checkPermissions:2", "sendRemoveItemsFromContainer:2", "sendClientCommand:4");
        methods("zombie.entity.components.fluids.Fluid", "getAllFluids:0", "Get:1", "getFluidTypeString:0", "getTranslatedName:0");
        methods("zombie.entity.components.fluids.FluidContainer", "getAmount:0", "getCapacity:0", "isInputLocked:0", "canAddFluid:1", "addFluid:2");
        methods("zombie.inventory.InventoryItem", "getID:0", "getContainer:0", "getFluidContainer:0", "getConditionMax:0", "setCondition:1", "syncItemFields:0",
            "getCondition:0", "setHaveBeenRepaired:1");
        methods("zombie.inventory.ItemContainer", "getItems:0", "getParent:0", "getContainingItem:0", "Remove:1", "setDrawDirty:1",
            "setExplored:1", "requestServerItemsForContainer:0", "haveThisKeyId:1");
        methods("zombie.iso.IsoObject", "getContainerCount:0", "getContainerByIndex:1", "getObjectIndex:0", "getSquare:0");
        methods("zombie.iso.IsoGridSquare", "getObjects:0", "getRoom:0");
        methods("zombie.iso.areas.IsoRoom", "getRoomDef:0");
        methods("zombie.iso.RoomDef", "getProceduralSpawnedContainer:0");
        methods("zombie.iso.IsoCell", "getVehicles:0", "getGridSquare:3");
        methods("zombie.vehicles.BaseVehicle", "isRemovedFromWorld:0", "getId:0", "isDriver:1", "getKeyId:0", "getParts:0", "getPartById:1",
            "engineDoRunning:0", "isEngineRunning:0", "updatePartStats:0", "updateBulletStats:0");
        methods("zombie.vehicles.VehiclePart", "isInventoryItemUninstalled:0", "getInventoryItem:0", "getContainerContentType:0",
            "getContainerCapacity:0", "setContainerContentAmount:1", "setCondition:1", "getCondition:0",
            "doInventoryItemStats:2", "getMechanicSkillInstaller:0", "isContainer:0", "getItemContainer:0", "getContainerContentAmount:0");
        methods("zombie.ui.UIManager", "getModal:0", "getUI:0");
        methods("zombie.ui.UIElement", "isVisible:0", "isMouseOver:0");
        methods("zombie.core.Core", "isDoingTextEntry:0", "getZoom:1", "getScreenWidth:0", "getScreenHeight:0");
        for (String name : new String[]{"EditItem", "UseLootZed", "UseMechanicsCheat"}) {
            if (!Modifier.isStatic(type("zombie.characters.Capability").getField(name).getModifiers())) throw new AssertionError(name);
            checks++;
        }
        System.out.println("Local game API signatures passed: " + checks + " (reflection only; Lua exposure and server behavior require game acceptance)");
    }
}
