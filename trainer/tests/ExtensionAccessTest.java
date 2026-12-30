package pztrainer.extensions;

import java.util.HashSet;
import zombie.characters.Capability;
import zombie.characters.Role;

public final class ExtensionAccessTest {
    private static int count;
    private static void check(boolean value, String message) {
        if (!value) throw new AssertionError(message);
        count++;
    }

    private static ExtensionAccess.State state(GameSession mode, boolean inventory, boolean vehicles) {
        return new ExtensionAccess.State(mode, true, inventory, vehicles, true, true, true);
    }

    private static void checkDedicatedRole() {
        Role registered = new Role("server-admin");
        check(!GameSession.dedicatedAdmin(null, null), "missing roles");
        check(!GameSession.dedicatedAdmin(null, registered), "missing connection role");
        check(GameSession.dedicatedAdmin(registered, registered), "registered admin");
        Capability[] required = {Capability.RolesWrite, Capability.ChangeAccessLevel,
            Capability.ChangeAndReloadServerOptions};
        // A newly connected 42.23 client may have only the role received on its connection.
        Role role = new Role("admin");
        check(!GameSession.dedicatedAdmin(role, null), "a role name alone grants nothing");
        role.addCapability(Capability.UseTimedActionInstantCheat);
        role.addCapability(Capability.EditItem);
        check(role.hasAdminPower() && !GameSession.dedicatedAdmin(role, null), "individual tools are not admin");
        for (int bits = 0; bits < 8; ++bits) {
            for (int i = 0; i < required.length; ++i) {
                if ((bits & (1 << i)) != 0) role.addCapability(required[i]);
                else role.removeCapability(required[i]);
            }
            check(GameSession.dedicatedAdmin(role, null) == (bits == 7), "connection authorities " + bits);
            check(!GameSession.dedicatedAdmin(role, registered), "different registered admin " + bits);
        }
        role.setName("server-defined");
        check(GameSession.dedicatedAdmin(role, null), "no dependency on display name");
        role.removeCapability(Capability.RolesWrite);
        check(!GameSession.dedicatedAdmin(role, null), "withdrawn grants must take effect");
    }

    public static void main(String[] args) {
        checkDedicatedRole();
        // A pending or stale connection must never turn into a single-player session.
        for (int bits = 0; bits < 64; ++bits) {
            boolean server = (bits & 1) != 0, client = (bits & 2) != 0, connection = (bits & 4) != 0;
            boolean connected = (bits & 8) != 0, owner = (bits & 16) != 0, admin = (bits & 32) != 0;
            var mode = GameSession.classify(server, client, connection, connected, owner, admin);
            if (!server && !client && !connection) check(mode == GameSession.SOLO, "solo " + bits);
            else if (!server && client && connection && connected) {
                check(mode == (owner ? GameSession.COOP : admin ? GameSession.ADMIN : GameSession.CLIENT),
                    "connected identity " + bits);
            } else check(mode == GameSession.UNAVAILABLE, "transitional identity " + bits);
        }

        for (GameSession mode : GameSession.values()) {
            for (boolean debug : new boolean[]{false, true}) for (boolean allowed : new boolean[]{false, true}) {
                boolean local = mode == GameSession.SOLO && debug;
                boolean permittedHost = (mode == GameSession.ADMIN || mode == GameSession.COOP) && allowed;
                check(mode.nativeOptionRestriction(false, debug, allowed).isEmpty() == local, "build " + mode);
                check(mode.nativeOptionRestriction(true, debug, allowed).isEmpty() == (local || permittedHost),
                    "instant timed actions " + mode);
            }
        }
        var solo = state(GameSession.SOLO, false, false);
        var walking = new ExtensionAccess.State(GameSession.SOLO, true, true, true, false, false, false);
        var guest = state(GameSession.CLIENT, true, true);
        ItemEspRuntime.configure(71, 10, 80, 1, 1, 1, 1, "");
        ItemEspRuntime.update(null, GameSession.CLIENT);
        check(ItemEspRuntime.status().equals(guest.reason("item_esp")), "client restriction, not a loading hint");
        ItemEspRuntime.configure(0, 10, 80, 1, 1, 1, 1, "");
        ItemEspRuntime.update(null, GameSession.CLIENT);
        var disconnected = state(GameSession.UNAVAILABLE, true, true);
        var menu = new ExtensionAccess.State(GameSession.SOLO, false, true, true, true, true, true);
        check(solo.filter(-1) == 2047, "solo flags mask unknown bits");
        check(walking.filter(2047) == 255, "debug, driver and local vehicle physics gates");
        check(state(GameSession.SOLO, true, true).reason("flag:256").isEmpty(), "native debug");
        check(new ExtensionAccess.State(GameSession.SOLO, true, true, true, true, false, true)
            .filter(1536) == 512, "towed or remote physics");
        check(guest.filter(-1) == 0 && disconnected.filter(-1) == 0 && menu.filter(-1) == 0, "inactive flags");
        var unique = new HashSet<String>();
        for (String action : ExtensionAccess.ACTIONS) {
            check(unique.add(action), "duplicate action " + action);
            check(solo.reason(action).isEmpty(), "missing solo action " + action);
            check(!guest.reason(action).isEmpty(), "ordinary client " + action);
            check(!disconnected.reason(action).isEmpty(), "disconnected " + action);
            check(menu.reason(action).isEmpty() == action.startsWith("creator_"), "creation stage " + action);
        }
        for (var mode : new GameSession[]{GameSession.COOP, GameSession.ADMIN}) {
            var host = state(mode, false, false);
            var items = state(mode, true, false);
            var mechanic = state(mode, false, true);
            var full = state(mode, true, true);
            check(host.filter(-1) == 0 && mechanic.filter(-1) == 0, "no item permission " + mode);
            check(items.filter(-1) == 12 && full.filter(-1) == 12, "item flags " + mode);
            for (String action : new String[]{"buckets", "pienz_refill_fluid"}) {
                check(items.reason(action).isEmpty() && !mechanic.reason(action).isEmpty(), "item " + action);
            }
            for (String action : new String[]{"vehicle_repair", "vehicle_fuel"}) {
                check(mechanic.reason(action).isEmpty() && !items.reason(action).isEmpty(), "mechanic " + action);
            }
            for (String action : new String[]{"creator_world", "vehicle_start", "vehicle_teleport",
                    "containers_clear", "containers_reroll", "corpses", "pienz_corpses_loaded",
                    "pienz_vehicle_key", "pienz_instant_actions"})
                check(!full.reason(action).isEmpty(), "offline only " + action);
            for (String action : new String[]{"creator_refresh", "creator_name", "pienz_player_info_refresh",
                    "pienz_vehicle_select", "pienz_catalog_refresh", "pienz_entity_snapshot",
                    "pienz_object_scan", "pienz_object_pick", "pienz_map_geometry", "pienz_build_preview", "item_esp"})
                check(host.reason(action).isEmpty(), "host display " + action);
        }
        for (String key : new String[]{null, "", "unknown", "flag:2048", "flag:3", "tile_inspect",
                "tile_toggle", "tile_unlock", "tile_remove", "tile_glass", "tile_fire", "tile_throwable",
                "animal_remove", "animal_rename", "sound", "pienz_zombie_useless", "pienz_teleport",
                "pienz_noclip", "pienz_player_needs", "pienz_vehicle_repair", "pienz_vehicle_remove",
                "pienz_item_spawn", "pienz_instant_transfers", "pienz_container_job", "pienz_fishing",
                "pienz_fishing_catalog", "pienz_build_action", "pienz_equipped_clothes", "pienz_unlimited_ammo"}) {
            check(!ExtensionAccess.known(key) && !solo.reason(key).isEmpty(), "unknown action " + key);
            check(!ExtensionRuntime.command(key, "", 1), "retired command queued " + key);
        }
        check(!ExtensionRuntime.command("item_esp", "", 1), "item ESP is a setting");
        check(!ExtensionRuntime.command("flag:1", "", 1), "flags are settings");
        check(!guest.reason("item_esp").isEmpty() && !menu.reason("item_esp").isEmpty(), "ESP access");
        check(solo.snapshot().contains("item_esp\t\n"), "native status enabled");
        check(guest.snapshot().contains("item_esp\t" + guest.reason("item_esp") + "\n"), "native disabled reason");
        System.out.println("Extension session access: " + count + " checks passed");
    }
}
