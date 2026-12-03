package pztrainer.extensions;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;

public final class PienzRuntimeContractTest {
    public static void main(String[] args) throws Exception {
        Method execute = PienzRuntime.class.getDeclaredMethod("execute", zombie.characters.IsoPlayer.class, String.class, String.class);
        Method maintain = PienzRuntime.class.getDeclaredMethod("maintain", zombie.characters.IsoPlayer.class);
        if (!Modifier.isStatic(execute.getModifiers()) || execute.getReturnType() != String.class)
            throw new AssertionError("PienZ runtime execute contract changed");
        if (!Modifier.isStatic(maintain.getModifiers()) || maintain.getReturnType() != String.class)
            throw new AssertionError("PienZ runtime maintain contract changed");
        Method refill = InventoryTools.class.getDeclaredMethod("fillFluid", zombie.characters.IsoPlayer.class, String.class);
        if (!Modifier.isStatic(refill.getModifiers()) || refill.getReturnType() != int.class)
            throw new AssertionError("PienZ fluid refill contract changed");
        Method disableForSafety = PienzRuntime.class.getDeclaredMethod("disableForSafety");
        if (!Modifier.isStatic(disableForSafety.getModifiers()) || disableForSafety.getReturnType() != void.class)
            throw new AssertionError("PienZ safety cleanup contract changed");
        String source = new String(java.nio.file.Files.readAllBytes(java.nio.file.Path.of(args.length == 0
            ? "trainer/src/java/pztrainer/extensions/PienzRuntime.java" : args[0])), java.nio.charset.StandardCharsets.UTF_8);
        if (source.contains("loadFile") || source.contains("dofile") || source.contains("require("))
            throw new AssertionError("PienZ native runtime adapter must not add a standalone Lua loader");
        String runtime = new String(java.nio.file.Files.readAllBytes(java.nio.file.Path.of(
            "trainer/src/java/pztrainer/extensions/ExtensionRuntime.java")), java.nio.charset.StandardCharsets.UTF_8);
        if (!runtime.contains("safetyMode && command.action.startsWith(\"pienz_\")"))
            throw new AssertionError("PienZ actions are not gated by safety mode");
        if (!source.contains("BuildGhost.show") || !source.contains("BuildGhost.stop")
            || !source.contains("BuildActionBridge.submit") || !source.contains("BuildActionBridge.cancel"))
            throw new AssertionError("PienZ build preview/action lifecycle is not wired");
        if (!source.contains("PlayerInfo.positions") || !source.contains("PlayerInfo.read"))
            throw new AssertionError("PienZ player info snapshot is not wired");
        if (!source.contains("ObjectMembership") || !source.contains("ObjectPicker.classify"))
            throw new AssertionError("PienZ object membership scan is not wired");
        if (!source.contains("FishingTask.catalogVersion") || !source.contains("fishingCatalogSnapshot"))
            throw new AssertionError("PienZ fishing catalog is not wired");
        if (!source.contains("VehicleKeySpawn.begin") || !source.contains("VehicleKeySpawn.poll")
            || !source.contains("VehicleKeySpawn.cancel"))
            throw new AssertionError("PienZ vehicle key transaction is not wired");
        if (!source.contains("EquippedClothes.request") || !source.contains("PienzInventoryBridge.requestUnlimitedAmmo"))
            throw new AssertionError("PienZ inventory feature routes are not wired");
        if (!source.contains("InstantTransfers.request") || !source.contains("disableInstantTransfers"))
            throw new AssertionError("PienZ instant transfer route is not wired");
        Class<?> inventoryBridge = Class.forName("pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.PienzInventoryBridge");
        if (!Modifier.isStatic(inventoryBridge.getDeclaredMethod("requestUnlimitedAmmo", zombie.characters.IsoPlayer.class, boolean.class).getModifiers())
            || !Modifier.isStatic(inventoryBridge.getDeclaredMethod("unlimitedAmmoActive").getModifiers()))
            throw new AssertionError("PienZ inventory bridge contract changed");
        if (!source.contains("EntityFrameSnapshot") || !source.contains("entitySnapshot.capture"))
            throw new AssertionError("PienZ entity frame snapshot is not wired");
        Class<?> context = Class.forName("pztrainer.extensions.PienzContextMenuAdapter");
        Method sync = context.getDeclaredMethod("sync", boolean.class);
        Method shutdown = context.getDeclaredMethod("shutdown");
        if (!Modifier.isStatic(sync.getModifiers()) || sync.getReturnType() != String.class ||
            !Modifier.isStatic(shutdown.getModifiers()) || shutdown.getReturnType() != void.class)
            throw new AssertionError("PienZ context menu adapter lifecycle changed");
        String contextSource = new String(java.nio.file.Files.readAllBytes(java.nio.file.Path.of(
            "trainer/src/java/pztrainer/extensions/PienzContextMenuAdapter.java")), java.nio.charset.StandardCharsets.UTF_8);
        if (!contextSource.contains("LuaEventManager.getEvents") || !contextSource.contains("ExtensionRuntime.command") ||
            !contextSource.contains("available") || !contextSource.contains("invoke") ||
            !contextSource.contains("pienz_equipped_clothes") || !contextSource.contains("pienz_unlimited_ammo") ||
            !contextSource.contains("pienz_instant_transfers") ||
            !contextSource.contains("pienz_map_geometry") || !contextSource.contains("pienz_object_pick") ||
            contextSource.contains("loadFile") || contextSource.contains("dofile") || contextSource.contains("require("))
            throw new AssertionError("PienZ context menu adapter is not embedded safely");
        for (String action : new String[]{
            "object_scan", "entity_snapshot", "player_info", "vehicle_repair", "vehicle_remove",
            "catalog_refresh", "refill_water", "equipped_clothes", "unlimited_ammo",
            "instant_transfers", "needs_on", "map_geometry", "object_pick"}) {
            if (!contextSource.contains("Map.entry(\"" + action + "\""))
                throw new AssertionError("PienZ context menu action missing: " + action);
        }
        System.out.println("PienZ runtime adapter contract: passed");
    }
}
