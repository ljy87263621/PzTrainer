package pztrainer.extensions;

// Shared capability keys are also consumed by the native menu. Empty reason means available.
final class ExtensionAccess {
    static final String[] ACTIONS = {
        "buckets", "vehicle_start", "vehicle_repair", "vehicle_fuel", "vehicle_teleport",
        "corpses", "containers_clear", "containers_reroll",
        "pienz_corpses_loaded", "pienz_zombie_useless", "pienz_teleport", "pienz_noclip", "pienz_vehicle_select", "pienz_vehicle_key", "pienz_player_needs", "pienz_vehicle_repair", "pienz_vehicle_remove", "pienz_item_spawn", "pienz_instant_actions", "pienz_instant_transfers", "pienz_container_job", "pienz_fishing", "pienz_fishing_catalog", "pienz_catalog_refresh", "pienz_build_preview", "pienz_build_action", "pienz_player_info_refresh", "pienz_object_scan", "pienz_object_pick", "pienz_entity_snapshot", "pienz_map_geometry", "pienz_refill_fluid", "pienz_equipped_clothes", "pienz_unlimited_ammo",
        "creator_refresh", "creator_spawn", "creator_world", "creator_profession", "creator_trait_add",
        "creator_trait_remove", "creator_points", "creator_skill", "creator_skills_clear", "creator_name",
        "creator_gender", "creator_hair", "creator_beard", "creator_voice", "creator_voice_pitch",
        "creator_clothing", "creator_clothing_texture", "creator_skin", "creator_hair_color",
        "creator_save_profession", "creator_load_profession", "creator_save_appearance", "creator_load_appearance"
    };

    record State(boolean online, boolean connected, boolean playerReady, boolean bodyPermission,
                 boolean invisiblePermission, boolean driver, boolean localPhysics) {
        String reason(String key) {
            boolean known = false;
            for (int flag = 1; flag <= 1024; flag <<= 1) if (key.equals("flag:" + flag)) { known = true; break; }
            if (!known) for (String action : ACTIONS) if (action.equals(key)) { known = true; break; }
            if (!known) return "未知功能";
            if (key.startsWith("creator_")) {
                if (key.equals("creator_world") && online) return "联机世界名称与种子由服务器决定";
                return "";
            }
            if (!connected) return "等待游戏会话连接";
            if (!playerReady) return "等待可操作的存活角色";
            if ((key.equals("pienz_zombie_useless") || key.equals("pienz_teleport")) && !online)
                return "该 PienZ 原生链路需要联机连接，并以服务器结果为准";
            if (key.equals("pienz_noclip") && !online)
                return "PienZ 穿墙状态链路需要联机连接，并以服务器状态包为准";
            if (key.equals("pienz_player_needs") && !online)
                return "PienZ 需求调度需要联机连接，并复用游戏现有 Lua/Java 动作入口";
            if ((key.equals("pienz_vehicle_repair") || key.equals("pienz_vehicle_remove")) && !online)
                return "PienZ 车辆任务链需要联机连接，并以服务器事务结果为准";
            if (key.equals("pienz_item_spawn") && !online)
                return "PienZ 物品生成任务需要联机连接，并以服务器动作结果为准";
            if (key.equals("pienz_instant_transfers") && !online)
                return "PienZ 即时物品转移需要联机连接，并以服务器物品事务结果为准";
            if (key.equals("pienz_container_job") && !online)
                return "PienZ 容器任务需要联机连接，并以服务器容器包结果为准";
            if ((key.equals("pienz_fishing") || key.equals("pienz_fishing_catalog")) && !online)
                return "PienZ 钓鱼任务需要联机连接，并以服务器钓鱼回包为准";
            if ((key.equals("pienz_equipped_clothes") || key.equals("pienz_unlimited_ammo")) && !online)
                return "PienZ 穿戴/无限弹药同步链需要联机连接，并以服务器同步结果为准";
            if (key.equals("pienz_build_preview") && !online)
                return "PienZ 建造预览需要先连接服务器并进入可操作角色";
            if (key.equals("pienz_build_action") && !online)
                return "PienZ 建造动作需要先连接服务器并进入可操作角色；服务器可拒绝或覆盖结果";
            if (online && key.equals("flag:32")) return "该全局开关仅影响本地模拟，联机时不可用；可使用下方的僵尸 AI 控制";
            if (online && key.equals("flag:256") && !invisiblePermission) return "服务器未授予自身隐身权限";
            if (online && key.equals("vehicle_start") && !driver) return "联机启动引擎需要坐在驾驶位";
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
            for (String action : ACTIONS) result.append(action).append('\t').append(reason(action)).append('\n');
            return result.toString();
        }
    }
}
