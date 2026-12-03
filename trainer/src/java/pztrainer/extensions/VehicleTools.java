package pztrainer.extensions;

import zombie.characters.IsoPlayer;
import zombie.vehicles.BaseVehicle;
import zombie.network.GameClient;

final class VehicleTools {
    private static long nextStart;
    private static BaseVehicle selected;

    static String select(IsoPlayer player) {
        BaseVehicle vehicle = resolveNearest(player);
        selected = vehicle;
        return "PienZ 已锁定车辆目标：ID=" + vehicle.getId();
    }

    static void reset() { selected = null; }

    static String selectedStatus(IsoPlayer player) {
        BaseVehicle vehicle = validSelected(player) ? selected : null;
        return vehicle == null ? "PienZ 车辆目标：未锁定" : "PienZ 车辆目标：ID=" + vehicle.getId();
    }

    static String spawnKey(IsoPlayer player) {
        if (GameClient.client) {
            throw new IllegalStateException("PienZ 车辆钥匙生成的联机事务链尚未迁移；当前只允许单机执行");
        }
        BaseVehicle vehicle = target(player);
        if (player.getInventory() == null) throw new IllegalStateException("当前角色背包不可用");
        var key = vehicle.createVehicleKey();
        if (key == null || key.getKeyId() != vehicle.getKeyId())
            throw new IllegalStateException("目标车辆未提供可生成的钥匙身份");
        player.getInventory().AddItem(key);
        return "已生成目标车辆钥匙：车辆 ID=" + vehicle.getId() + "，钥匙 ID=" + key.getKeyId();
    }

    static BaseVehicle target(IsoPlayer player) {
        if (validSelected(player)) return selected;
        if (player.getVehicle() != null) {
            selected = player.getVehicle();
            return selected;
        }
        selected = resolveNearest(player);
        return selected;
    }

    private static BaseVehicle resolveNearest(IsoPlayer player) {
        BaseVehicle nearest = null;
        double best = 400;
        for (BaseVehicle vehicle : player.getCell().getVehicles()) {
            double dx = vehicle.getX() - player.getX(), dy = vehicle.getY() - player.getY();
            double distance = dx * dx + dy * dy;
            if (Math.abs(vehicle.getZ() - player.getZ()) < 1 && distance < best) { best = distance; nearest = vehicle; }
        }
        if (nearest == null) throw new IllegalStateException("20 格内没有已加载车辆");
        return nearest;
    }

    private static boolean validSelected(IsoPlayer player) {
        return selected != null && player != null && player.getCell() != null
            && !selected.isRemovedFromWorld() && player.getCell().getVehicles().contains(selected);
    }

    static String execute(IsoPlayer player, String action) {
        BaseVehicle vehicle = target(player);
        if (GameClient.client && !action.equals("vehicle_teleport")) return executeOnline(player, vehicle, action);
        switch (action) {
            case "vehicle_repair": vehicle.repair(); return "车辆已修复";
            case "vehicle_fuel": {
                int count = 0;
                var parts = vehicle.getParts();
                for (int i = 0; i < parts.size(); i++) {
                    var part = parts.get(i);
                    if ("Gasoline".equals(part.getContainerContentType())) {
                        part.setContainerContentAmount(part.getContainerCapacity()); count++;
                    }
                }
                return "已加满汽油容器：" + count;
            }
            case "vehicle_start": vehicle.engineDoRunning(); return "已启动目标车辆引擎";
            case "vehicle_teleport": {
                if (player.getVehicle() != null) throw new IllegalStateException("请先下车");
                var cell = player.getCell();
                for (int dy = -2; dy <= 2; dy++) for (int dx = -2; dx <= 2; dx++) {
                    var square = cell.getGridSquare((int)vehicle.getX() + dx, (int)vehicle.getY() + dy, (int)vehicle.getZ());
                    if (square != null && square.isFree(false)) {
                        player.setX(square.getX() + 0.5f); player.setY(square.getY() + 0.5f); player.setZ(square.getZ());
                        player.setLastX(player.getX()); player.setLastY(player.getY()); player.setLastZ(player.getZ());
                        player.setCurrentSquareFromPosition();
                        if (GameClient.client) GameClient.instance.sendPlayer(player);
                        return "已传送至车辆旁空地";
                    }
                }
                throw new IllegalStateException("车辆旁没有可站立的已加载格子");
            }
            default: throw new IllegalArgumentException("未知车辆操作");
        }
    }

    static void update(IsoPlayer player, int flags) {
        if ((flags & 512) == 0 || player.getVehicle() == null || !player.getVehicle().isDriver(player) || player.getVehicle().isEngineRunning()) return;
        if (GameClient.client) {
            long now = System.nanoTime();
            if (now < nextStart) return;
            nextStart = now + 1_000_000_000L;
            NetworkTools.command(player, "vehicle", "startEngine", "haveKey", true);
        } else player.getVehicle().engineDoRunning();
    }

    private static String executeOnline(IsoPlayer player, BaseVehicle vehicle, String action) {
        if (action.equals("vehicle_start")) {
            if (!vehicle.isDriver(player)) throw new IllegalStateException("请先坐到驾驶位");
            NetworkTools.command(player, "vehicle", "startEngine", "haveKey", true);
            return "已请求服务器启动引擎";
        }
        int count = 0;
        var parts = vehicle.getParts();
        for (int i = 0; i < parts.size(); i++) {
            var part = parts.get(i);
            if (part.isInventoryItemUninstalled()) continue;
            if (action.equals("vehicle_repair")) {
                if (part.getInventoryItem() != null && part.getCondition() < 100) {
                    NetworkTools.command(player, "vehicle", "fixPart", "vehicle", (double)vehicle.getId(),
                        "part", part.getId(), "condition", 100.0, "haveBeenRepaired", 0.0);
                    count++;
                }
                if (part.getWheelIndex() >= 0 && part.getContainerContentAmount() < part.getContainerCapacity()) {
                    NetworkTools.command(player, "vehicle", "setTirePressure", "vehicle", (double)vehicle.getId(),
                        "part", part.getId(), "psi", (double)part.getContainerCapacity());
                    count++;
                }
            } else if (action.equals("vehicle_fuel") && "Gasoline".equals(part.getContainerContentType())) {
                NetworkTools.command(player, "vehicle", "setContainerContentAmount", "vehicle", (double)vehicle.getId(),
                    "part", part.getId(), "amount", (double)part.getContainerCapacity());
                count++;
            }
        }
        return "已提交车辆部件请求：" + count + "；等待服务器同步（不会补装缺失部件）";
    }
}
