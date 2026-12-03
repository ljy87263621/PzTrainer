/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.GameWindow
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.gameStates.IngameState
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 */
package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import zombie.GameWindow;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.gameStates.IngameState;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;

public final class SessionReadiness {
    public static final int ABI = 1;

    private SessionReadiness() {
    }

    public static boolean ready(IsoPlayer isoPlayer, UdpConnection udpConnection) {
        return GameWindow.states.current instanceof IngameState && !GameWindow.serverDisconnected && GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.instance.playerConnectSent && udpConnection != null && GameClient.connection == udpConnection && udpConnection.isReady() && isoPlayer != null && isoPlayer == IsoPlayer.getInstance() && !isoPlayer.isDead() && isoPlayer.isLocalPlayer() && isoPlayer.getIndex() == 0 && IsoPlayer.getPlayer((int)0) == isoPlayer && isoPlayer.getOnlineID() != -1 && GameClient.IDToPlayerMap.get(isoPlayer.getOnlineID()) == isoPlayer && IsoWorld.instance != null && IsoWorld.instance.currentCell != null && isoPlayer.getCell() == IsoWorld.instance.currentCell && isoPlayer.getCurrentSquare() != null;
    }
}

