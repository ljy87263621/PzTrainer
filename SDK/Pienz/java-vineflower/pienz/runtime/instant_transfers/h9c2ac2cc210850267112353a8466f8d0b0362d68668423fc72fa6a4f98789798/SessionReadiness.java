package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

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

   public static boolean ready(IsoPlayer var0, UdpConnection var1) {
      return GameWindow.states.current instanceof IngameState
         && !GameWindow.serverDisconnected
         && GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && GameClient.instance.playerConnectSent
         && var1 != null
         && GameClient.connection == var1
         && var1.isReady()
         && var0 != null
         && var0 == IsoPlayer.getInstance()
         && !var0.isDead()
         && var0.isLocalPlayer()
         && var0.getIndex() == 0
         && IsoPlayer.getPlayer(0) == var0
         && var0.getOnlineID() != -1
         && GameClient.IDToPlayerMap.get(var0.getOnlineID()) == var0
         && IsoWorld.instance != null
         && IsoWorld.instance.currentCell != null
         && var0.getCell() == IsoWorld.instance.currentCell
         && var0.getCurrentSquare() != null;
   }
}
