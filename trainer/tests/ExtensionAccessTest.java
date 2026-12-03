package pztrainer.extensions;

public final class ExtensionAccessTest {
    private static int count;
    private static void check(boolean value, String message) {
        if (!value) throw new AssertionError(message);
        count++;
    }
    public static void main(String[] args) {
        var solo = new ExtensionAccess.State(false, true, true, false, false, true, true);
        var online = new ExtensionAccess.State(true, true, true, false, false, true, true);
        var privileged = new ExtensionAccess.State(true, true, true, true, true, true, true);
        var disconnected = new ExtensionAccess.State(true, false, false, false, false, false, false);
        var walking = new ExtensionAccess.State(true, true, true, false, false, false, false);
        check(solo.filter(2047) == 2047, "solo features remain available");
        check(online.filter(2047) == (2047 & ~(32 | 256)), "ordinary online session keeps PlayerDamage-backed body protection");
        check(privileged.filter(2047) == (2047 & ~32), "server-granted capabilities enable body and invisibility");
        check(disconnected.filter(2047) == 0, "disconnect suppresses all continuous gameplay writes");
        check(!walking.reason("flag:1024").isEmpty(), "physics requires local vehicle authority");
        check(!walking.reason("vehicle_start").isEmpty(), "online start requires driving seat");
        check(walking.reason("vehicle_repair").isEmpty(), "nearby vehicle repair remains available");
        check(online.reason("buckets").isEmpty(), "bucket synchronization online");
        check(online.reason("flag:16").isEmpty(), "body stiffness uses PlayerDamage and does not require CanModifyBodyStats");
        check(online.reason("containers_reroll").isEmpty(), "batched container requests online");
        check(online.reason("pienz_corpses_loaded").isEmpty(), "PienZ loaded corpse cleanup is registered");
        check(online.reason("pienz_zombie_useless").isEmpty(), "PienZ zombie state action is registered");
        check(online.reason("pienz_teleport").isEmpty(), "PienZ tile teleport action is registered");
        check(online.reason("pienz_noclip").isEmpty(), "PienZ noclip action is registered");
        check(online.reason("pienz_vehicle_select").isEmpty(), "PienZ vehicle target action is registered");
        check(online.reason("pienz_vehicle_key").isEmpty(), "PienZ vehicle key transaction is registered");
        check(online.reason("pienz_player_needs").isEmpty(), "PienZ needs scheduler action is registered");
        check(online.reason("pienz_vehicle_repair").isEmpty(), "PienZ vehicle repair action is registered");
        check(online.reason("pienz_vehicle_remove").isEmpty(), "PienZ vehicle removal action is registered");
        check(online.reason("pienz_item_spawn").isEmpty(), "PienZ item spawn action is registered");
        check(online.reason("pienz_instant_actions").isEmpty(), "PienZ instant actions action is registered");
        check(online.reason("pienz_instant_transfers").isEmpty(), "PienZ instant transfers action is registered");
        check(online.reason("pienz_container_job").isEmpty(), "PienZ container job action is registered");
        check(online.reason("pienz_fishing").isEmpty(), "PienZ fishing action is registered");
        check(online.reason("pienz_fishing_catalog").isEmpty(), "PienZ fishing catalog action is registered");
        check(online.reason("pienz_catalog_refresh").isEmpty(), "PienZ catalog refresh action is registered");
        check(online.reason("pienz_build_preview").isEmpty(), "PienZ build preview action is registered");
        check(online.reason("pienz_build_action").isEmpty(), "PienZ build action is registered");
        check(online.reason("pienz_player_info_refresh").isEmpty(), "PienZ player info snapshot action is registered");
        check(online.reason("pienz_object_scan").isEmpty(), "PienZ object scan action is registered");
        check(online.reason("pienz_object_pick").isEmpty(), "PienZ object picker action is registered");
        check(online.reason("pienz_map_geometry").isEmpty(), "PienZ map geometry action is registered");
        check(online.reason("pienz_entity_snapshot").isEmpty(), "PienZ entity snapshot action is registered");
        check(online.reason("pienz_refill_fluid").isEmpty(), "PienZ fluid refill action is registered");
        check(online.reason("pienz_equipped_clothes").isEmpty(), "PienZ equipped clothes action is registered");
        check(online.reason("pienz_unlimited_ammo").isEmpty(), "PienZ unlimited ammo action is registered");
        check(!solo.reason("pienz_zombie_useless").isEmpty(), "PienZ zombie state requires an online connection");
        check(!solo.reason("pienz_teleport").isEmpty(), "PienZ tile teleport requires an online connection");
        check(!solo.reason("pienz_noclip").isEmpty(), "PienZ noclip requires an online connection");
        check(!solo.reason("pienz_player_needs").isEmpty(), "PienZ needs scheduler requires an online connection");
        check(!solo.reason("pienz_vehicle_repair").isEmpty(), "PienZ vehicle repair requires an online connection");
        check(!solo.reason("pienz_vehicle_remove").isEmpty(), "PienZ vehicle removal requires an online connection");
        check(!solo.reason("pienz_item_spawn").isEmpty(), "PienZ item spawn requires an online connection");
        check(!solo.reason("pienz_instant_transfers").isEmpty(), "PienZ instant transfers requires an online connection");
        check(!solo.reason("pienz_build_preview").isEmpty(), "PienZ build preview requires an online connection");
        check(!solo.reason("pienz_build_action").isEmpty(), "PienZ build action requires an online connection");
        check(!solo.reason("pienz_equipped_clothes").isEmpty(), "PienZ equipped clothes requires an online connection");
        check(!solo.reason("pienz_unlimited_ammo").isEmpty(), "PienZ unlimited ammo requires an online connection");
        check(online.reason("creator_name").isEmpty(), "multiplayer creation allowed");
        check(online.reason("creator_skill").isEmpty(), "creation skills are not cleared just for client mode");
        check(!online.reason("creator_world").isEmpty(), "server controls world parameters");
        check(solo.reason("creator_world").isEmpty(), "offline new-world editing allowed");
        check(!online.reason("flag:2048").isEmpty(), "unknown flags rejected");
        check(!online.reason("unknown").isEmpty(), "unknown commands rejected");
        for (String removed : new String[]{"tile_inspect", "tile_toggle", "tile_unlock", "tile_remove", "tile_glass", "tile_fire", "tile_throwable", "animal_remove", "animal_rename", "sound"})
            check(online.reason(removed).equals("未知功能"), "removed command rejected: " + removed);
        check(online.snapshot().contains("flag:32\t该全局开关"), "UI receives exact disabled reason");
        check(solo.snapshot().contains("flag:32\t\n"), "returning offline clears disabled reason");
        System.out.println("Extension session access: " + count + " checks passed");
    }
}
