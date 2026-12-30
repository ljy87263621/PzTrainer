package pztrainer.extensions;

import zombie.characters.IsoPlayer;
import zombie.network.GameClient;

final class NetworkTools {
    static boolean connected() {
        return GameClient.instance != null && GameClient.instance.connected && GameClient.connection != null;
    }

    static void command(IsoPlayer player, String module, String action, Object... values) {
        var mode = GameSession.current();
        if (!mode.host() || !connected() || !mode.permits(zombie.characters.Capability.UseMechanicsCheat))
            throw new IllegalStateException("需要主持或管理员身份及机械调试权限");
        GameClient.instance.sendClientCommandV(player, module, action, values);
    }
}
