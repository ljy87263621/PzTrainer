package pztrainer.lua;

import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.core.raknet.VoiceManagerData;
import zombie.network.GameClient;
import zombie.network.GameServer;
import zombie.worldMap.WorldMapRemotePlayers;

/** Narrow adapters for APIs not exposed to game Lua; orchestration stays in Lua. */
public final class CompatibilityApi implements JavaFunction {
    private static final CompatibilityApi INSTANCE = new CompatibilityApi();
    private CompatibilityApi() {}

    public static void install(KahluaTable environment) {
        if (environment == null) return;
        Object existing = environment.rawget("PZSA_COMPAT");
        if (existing != null && existing != INSTANCE) throw new IllegalStateException("PZSA_COMPAT is already owned");
        environment.rawset("PZSA_COMPAT", INSTANCE);
    }

    private static KahluaTable table() { return J2SEPlatform.getInstance().newTable(); }

    private static Object capacity(String operation,Object argument) throws ReflectiveOperationException {
        // Native carry initialization appends the player-only JAR to the system loader.
        // Resolve lazily so loading Lua before that initialization remains recoverable.
        ClassLoader loader=ClassLoader.getSystemClassLoader();
        Class<?> type=Class.forName("pztrainer.player.ContainerCapacities",true,loader);
        Class<?> ticket=Class.forName("pztrainer.player.ContainerCapacities$Ticket",true,loader);
        if (operation.equals("capacity_close")) { type.getMethod("close",ticket).invoke(null,argument);return true; }
        KahluaTable args=(KahluaTable)argument;
        if (operation.equals("capacity_open")) return type.getMethod("open",zombie.characters.IsoPlayer.class,Object.class)
            .invoke(null,args.rawget("player"),args.rawget("owner"));
        double factor=((Number)args.rawget("multiplier")).doubleValue(), maximum=((Number)args.rawget("maximum")).doubleValue();
        if (!Double.isFinite(maximum) || maximum<1 || maximum>Integer.MAX_VALUE || maximum!=Math.rint(maximum))
            throw new IllegalArgumentException("Invalid capacity maximum");
        return type.getMethod("configure",ticket,zombie.inventory.ItemContainer.class,double.class,int.class)
            .invoke(null,args.rawget("ticket"),args.rawget("container"),factor,(int)maximum);
    }

    @Override public int call(LuaCallFrame frame, int count) {
        if (count < 1 || count > 2 || !(frame.get(0) instanceof String command)) throw new IllegalArgumentException("Expected compatibility operation");
        Object argument=count==2 ? frame.get(1) : null;
        try { return frame.push(switch (command) {
            case "clock" -> System.nanoTime() / 1_000_000.0;
            case "connection" -> GameClient.client && GameClient.instance!=null && GameClient.instance.connected ? GameClient.connection : null;
            case "players" -> players();
            case "fish_link" -> FishingPacketAdapter.link((KahluaTable)argument);
            case "fish_status" -> FishingPacketAdapter.status((FishingPacketAdapter.Ticket)argument);
            case "fish_send" -> {
                KahluaTable args=(KahluaTable)argument;
                yield FishingPacketAdapter.send((FishingPacketAdapter.Ticket)args.rawget("ticket"),args);
            }
            case "fish_close" -> { FishingPacketAdapter.close((FishingPacketAdapter.Ticket)argument);yield true; }
            case "capacity_open", "capacity_set", "capacity_close" -> capacity(command,argument);
            default -> throw new IllegalArgumentException("Unknown compatibility operation");
        }); } catch (ReflectiveOperationException error) { throw new IllegalStateException("Compatibility API unavailable",error); }
    }

    private static KahluaTable players() {
        KahluaTable rows = table();
        if (GameServer.server || !GameClient.client || GameClient.instance == null || !GameClient.instance.connected) return rows;
        int index = 0;
        for (var entry : GameClient.positions.entrySet()) {
            if (index >= 512) break;
            var position = entry.getValue();
            if (position == null || entry.getKey() < 0) continue;
            var remote = WorldMapRemotePlayers.instance.getPlayerByID(entry.getKey());
            Object subject = GameClient.IDToPlayerMap.get(entry.getKey());
            if (subject == null) subject = remote != null ? remote : position;
            String label = remote != null ? remote.getUsername() : "#" + entry.getKey();
            rows.rawset((double)++index, row(entry.getKey(), subject, position, label, "MAP", position.x, position.y));
        }
        int visited=0;
        for (var voice : VoiceManagerData.data) {
            if (index >= 1024 || ++visited>512) break;
            if (voice == null || voice.index < 0) continue;
            synchronized (voice.radioData) {
                if (voice.radioData.isEmpty()) continue;
                var radio = voice.radioData.getFirst();
                if (radio.freq != 0) continue;
                Object subject = GameClient.IDToPlayerMap.get(voice.index);
                var remote = WorldMapRemotePlayers.instance.getPlayerByID(voice.index);
                if (subject == null) subject = remote != null ? remote : GameClient.positions.get(voice.index);
                if (subject == null) subject = voice;
                rows.rawset((double)++index, row(voice.index, subject, radio,
                    remote != null ? remote.getUsername() : "#" + voice.index, "RADIO", radio.x, radio.y));
            }
        }
        return rows;
    }

    private static KahluaTable row(int id, Object subject, Object record, String name, String source, float x, float y) {
        KahluaTable result = table();
        result.rawset("id", (double)id); result.rawset("subject", subject); result.rawset("record", record);
        result.rawset("name", name); result.rawset("source", source); result.rawset("x", (double)x); result.rawset("y", (double)y);
        return result;
    }
}
