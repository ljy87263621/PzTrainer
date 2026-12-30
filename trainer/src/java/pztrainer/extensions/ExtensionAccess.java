package pztrainer.extensions;

// Shared capability keys are also consumed by the native menu. Empty reason means available.
final class ExtensionAccess {
    static final String[] ACTIONS = {
        "buckets", "vehicle_start", "vehicle_repair", "vehicle_fuel", "vehicle_teleport",
        "corpses", "containers_clear", "containers_reroll",
        "pienz_corpses_loaded", "pienz_vehicle_select", "pienz_vehicle_key",
        "pienz_instant_actions", "pienz_catalog_refresh", "pienz_build_preview",
        "pienz_player_info_refresh", "pienz_object_scan", "pienz_object_pick",
        "pienz_entity_snapshot", "pienz_map_geometry", "pienz_refill_fluid",
        "creator_refresh", "creator_spawn", "creator_world", "creator_profession", "creator_trait_add",
        "creator_trait_remove", "creator_points", "creator_skill", "creator_skills_clear", "creator_name",
        "creator_gender", "creator_hair", "creator_beard", "creator_voice", "creator_voice_pitch",
        "creator_clothing", "creator_clothing_texture", "creator_skin", "creator_hair_color",
        "creator_save_profession", "creator_load_profession", "creator_save_appearance", "creator_load_appearance"
    };

    static boolean known(String key) {
        if (key == null) return false;
        for (int flag = 1; flag <= 1024; flag <<= 1) if (key.equals("flag:" + flag)) return true;
        for (String action : ACTIONS) if (action.equals(key)) return true;
        return false;
    }

    record State(GameSession session, boolean playerReady, boolean inventoryPermission,
                 boolean vehiclePermission, boolean driver, boolean localPhysics, boolean debug) {
        String reason(String key) {
            if ("item_esp".equals(key)) {
                if (!session.supported()) return "需要单机、本机主持或服务器管理员身份";
                return playerReady ? "" : "等待可操作的存活角色";
            }
            if (!known(key)) return "未知功能";
            if (session == GameSession.UNAVAILABLE) return "等待游戏会话连接";
            if (session == GameSession.CLIENT) return "需要本机主持或服务器管理员身份";
            if (key.startsWith("creator_")) {
                if (key.equals("creator_world") && session != GameSession.SOLO)
                    return "联机世界名称与种子由服务器决定";
                return "";
            }
            if (!playerReady) return "等待可操作的存活角色";
            if (session != GameSession.SOLO) {
                switch (key) {
                    case "pienz_vehicle_select", "pienz_catalog_refresh", "pienz_build_preview",
                         "pienz_object_scan", "pienz_object_pick", "pienz_map_geometry",
                         "pienz_player_info_refresh", "pienz_entity_snapshot":
                        return "";
                    case "buckets", "pienz_refill_fluid", "flag:4", "flag:8":
                        return session.host() && inventoryPermission ? "" : "需要主持或管理员身份及物品编辑权限";
                    case "vehicle_repair", "vehicle_fuel":
                        return session.host() && vehiclePermission ? "" : "需要主持或管理员身份及机械调试权限";
                    default:
                        return "仅支持单机存档，联机请使用游戏管理菜单";
                }
            }
            if (key.equals("flag:256") && !debug) return "隐身需要游戏原生调试模式（-debug）";
            if (key.equals("flag:512") && !driver) return "需要坐在驾驶位";
            if (key.equals("flag:1024") && !localPhysics) return "需要驾驶引擎已启动、由本机模拟且没有拖挂的车辆";
            return "";
        }

        int filter(int requested) {
            int allowed = 0;
            for (int flag = 1; flag <= 1024; flag <<= 1)
                if ((requested & flag) != 0 && reason("flag:" + flag).isEmpty()) allowed |= flag;
            return allowed;
        }

        String snapshot() {
            StringBuilder result = new StringBuilder();
            for (int flag = 1; flag <= 1024; flag <<= 1)
                result.append("flag:").append(flag).append('\t').append(reason("flag:" + flag)).append('\n');
            result.append("item_esp\t").append(reason("item_esp")).append('\n');
            for (String action : ACTIONS) result.append(action).append('\t').append(reason(action)).append('\n');
            return result.toString();
        }
    }
}
