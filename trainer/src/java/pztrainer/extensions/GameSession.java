package pztrainer.extensions;

import zombie.characters.Capability;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.characters.Roles;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.GameServer;

/** Session identity follows the game's isCoopHost / isAdmin, never a local role label. */
public enum GameSession {
    SOLO("solo", "单机"), COOP("coop", "本机主持"), ADMIN("admin", "独立服管理员"),
    CLIENT("client", "普通联机客户端"), UNAVAILABLE("unavailable", "等待游戏会话");

    public final String id;
    final String label;

    GameSession(String id, String label) {
        this.id = id;
        this.label = label;
    }

    static GameSession classify(boolean server, boolean client, boolean connectionPresent,
                                boolean connected, boolean coopHost, boolean admin) {
        if (server) return UNAVAILABLE;
        if (!client) return connectionPresent ? UNAVAILABLE : SOLO;
        if (!connectionPresent || !connected) return UNAVAILABLE;
        if (coopHost) return COOP;
        return admin ? ADMIN : CLIENT;
    }

    public static GameSession current() {
        var connection = GameClient.connection;
        boolean connected = GameClient.client && connection != null &&
            GameClient.instance != null && GameClient.instance.connected;
        Role role = connected ? connection.getRole() : null;
        return classify(GameServer.server, GameClient.client, connection != null, connected,
            connected && connection.isCoopHost, role != null && role == Roles.getDefaultForAdmin());
    }

    // The active camera/instance alone is not proof of local ownership during a player switch.
    static boolean activeLocalPlayer(IsoPlayer player) {
        return player != null && player == IsoPlayer.getInstance() && player.isLocalPlayer() &&
            !player.isDead() && IsoWorld.instance != null && player.getCell() != null;
    }

    boolean host() { return this == ADMIN || this == COOP; }
    boolean supported() { return this == SOLO || host(); }

    String nativeOptionRestriction(boolean timed, boolean debug, boolean instantPermission) {
        if (this == SOLO)
            return debug ? "" : (timed ? "原版瞬间定时动作" : "原版免费建造") + "需要游戏原生调试模式（-debug）";
        if (!host()) return "需要单机、本机主持或服务器管理员身份";
        if (!timed) return "联机建造请使用游戏管理菜单";
        return instantPermission ? "" : "当前连接未获瞬间定时动作权限";
    }

    boolean permits(Capability capability) {
        if (this == SOLO) return true;
        var connection = GameClient.connection;
        if (!host() || connection == null) return false;
        Role role = connection.getRole();
        return role != null && role.hasCapability(capability);
    }
}
