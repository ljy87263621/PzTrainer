package pztrainer.extensions;

import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.Map;
import zombie.characters.IsoPlayer;
import zombie.network.GameClient;
import pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082.PlayerInfo;

/** Main-thread-only collection, immutable publication to the renderer. */
final class PlayerRoster {
    private record Position(float x, float y, float z, String source, long age) {}
    private static final Map<String, ObservationAge> ages = new HashMap<>();
    private static volatile String published = "";
    private static Object connection;
    private static IsoPlayer localIdentity;
    private static final float[] auxiliary = new float[4096];
    static String snapshot() { return published; }
    static void reset() { published = ""; ages.clear(); connection = null; localIdentity = null; }

    static void update(IsoPlayer local) {
        if (local == null) { reset(); return; }
        if (connection != GameClient.connection || localIdentity != local) {
            reset(); connection = GameClient.connection; localIdentity = local;
        }
        long now = System.nanoTime() / 1_000_000L;
        Map<Integer, IsoPlayer> players = new LinkedHashMap<>();
        Map<Integer, Position> positions = new HashMap<>();
        Map<String, Boolean> present = new HashMap<>();
        if (GameClient.client) {
            for (var entry : GameClient.IDToPlayerMap.entrySet()) {
                if (players.size() >= 512) break;
                if (entry.getValue() != null) players.put((int)entry.getKey(), entry.getValue());
            }
            int count = PlayerInfo.positions(auxiliary);
            for (int i = 0; i + 3 < Math.min(count, auxiliary.length); i += 4) {
                int id = (int)auxiliary[i];
                float x = auxiliary[i + 1], y = auxiliary[i + 2];
                if (!Float.isFinite(x) || !Float.isFinite(y)) continue;
                boolean map = auxiliary[i + 3] == 2;
                String key = id + (map ? ":map" : ":radio");
                present.put(key, true);
                // Map records expose identity. Radio payloads do not expose a receive timestamp;
                // keep the original observation age while coordinates remain unchanged.
                Object identity = map ? GameClient.positions.get((short)id) : connection;
                long age = ages.computeIfAbsent(key, ignored -> new ObservationAge()).observe(identity, x, y, now);
                if (map || !positions.containsKey(id))
                    positions.put(id, new Position(x, y, Float.NaN, map ? "地图/保守时效" : "无线电/保守时效", age));
                if (players.size() < 512) players.putIfAbsent(id, null);
            }
        }
        players.put((int)local.getOnlineID(), local);
        ages.keySet().retainAll(present.keySet());
        StringBuilder out = new StringBuilder();
        for (var entry : players.entrySet()) {
            IsoPlayer player = entry.getValue();
            Position position = positions.get(entry.getKey());
            String name = "#" + entry.getKey(), role = "未知";
            boolean admin = false;
            if (player != null) {
                name = player.getUsername();
                String[] metadata = new String[2];
                admin = (PlayerInfo.read(player, metadata) & 2L) != 0;
                role = metadata[0];
                // A loaded entity is a current local sample, not a claimed server acknowledgement.
                if (player == local || player.getCurrentSquare() != null)
                    position = new Position(player.getX(), player.getY(), player.getZ(), "实体采样", 0);
            }
            boolean valid = position != null && Float.isFinite(position.x) && Float.isFinite(position.y);
            float dx = valid ? position.x - local.getX() : 0;
            float dy = valid ? position.y - local.getY() : 0;
            out.append(entry.getKey()).append('\t').append(ObservationAge.field(name)).append('\t')
                .append(ObservationAge.field(role)).append('\t').append(admin ? 1 : 0).append('\t')
                .append(valid ? 1 : 0).append('\t').append(valid ? position.x : 0).append('\t')
                .append(valid ? position.y : 0).append('\t').append(valid && Float.isFinite(position.z) ? position.z : 0).append('\t')
                .append(Math.hypot(dx, dy)).append('\t').append(dx).append('\t').append(dy).append('\t')
                .append(valid ? position.source : "无已接收位置").append('\t')
                .append(valid ? position.age : 0).append('\t').append(!valid || position.age > 10_000 ? 1 : 0).append('\n');
        }
        published = out.toString();
    }
}
