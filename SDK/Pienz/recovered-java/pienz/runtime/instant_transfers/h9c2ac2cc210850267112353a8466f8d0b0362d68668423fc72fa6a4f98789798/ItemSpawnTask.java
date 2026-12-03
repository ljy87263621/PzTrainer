package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import se.krka.kahlua.integration.LuaCaller;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;

public final class ItemSpawnTask implements Callable<Integer> {
   public static final int ABI = 4;
   public static final int DEFERRED = -1;
   private final IsoPlayer player;
   private final UdpConnection connection;
   private final IsoWorld world = IsoWorld.instance;
   private final IsoCell cell = this.world == null ? null : this.world.currentCell;
   private final String itemType;
   private final int amount;
   private final LuaCaller caller;
   private final KahluaThread thread;
   private final KahluaTable environment;

   private ItemSpawnTask(IsoPlayer var1, String var2, int var3) {
      this.caller = LuaManager.caller;
      this.thread = LuaManager.thread;
      this.environment = LuaManager.env;
      this.player = var1;
      this.connection = GameClient.connection;
      this.itemType = var2;
      this.amount = var3;
   }

   public static FutureTask<Integer> prepare(IsoPlayer var0, String var1, int var2) {
      return new FutureTask<>(new ItemSpawnTask(var0, var1, var2));
   }

   private boolean connected() {
      return SessionReadiness.ready(this.player, this.connection) && this.world == IsoWorld.instance && this.cell == this.world.currentCell;
   }

   public Integer call() {
      if (this.caller == null
         || this.thread == null
         || this.environment == null
         || this.caller != LuaManager.caller
         || this.thread != LuaManager.thread
         || this.environment != LuaManager.env
         || this.thread.debugOwnerThread != Thread.currentThread()) {
         return -1;
      }

      if (this.player != null
         && this.itemType != null
         && !this.itemType.isBlank()
         && this.amount >= 1
         && this.amount <= 100
         && this.connected()
         && this.player.getSquare() != null
         && this.player.isExistInTheWorld()) {
         Object var1 = LuaManager.get("ISTakeBricks");
         Object var2 = LuaManager.getFunctionObject("ISTakeBricks.new");
         if (var1 != null && var2 != null) {
            Object[] var3 = new Object[]{var1, this.player, this.player, this.player.getSquare(), null, this.itemType, (double)this.amount};
            LuaReturn var4 = this.caller.protectedCall(this.thread, var2, var3);
            return var4.isSuccess() && var4.getFirst() instanceof KahluaTable var5
               ? Byte.toUnsignedInt(ActionManager.getInstance().createNetTimedAction(this.player, var5))
               : 0;
         } else {
            return 0;
         }
      } else {
         return 0;
      }
   }
}
