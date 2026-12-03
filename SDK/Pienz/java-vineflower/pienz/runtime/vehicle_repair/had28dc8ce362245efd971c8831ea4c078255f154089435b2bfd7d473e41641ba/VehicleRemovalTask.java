package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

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
import zombie.vehicles.BaseVehicle;

public final class VehicleRemovalTask implements Callable<Integer> {
   public static final int ABI = 2;
   public static final int DEFERRED = -1;
   public static final int PRIMARY_HAND_REQUIRED = -2;
   public static final int STALE_VEHICLE = -3;
   private final IsoPlayer player;
   private final BaseVehicle vehicle;
   private final UdpConnection connection;
   private final IsoWorld world;
   private final IsoCell cell;
   private final LuaCaller caller;
   private final KahluaThread thread;
   private final KahluaTable environment;

   private VehicleRemovalTask(IsoPlayer var1, BaseVehicle var2) {
      this.connection = GameClient.connection;
      this.world = IsoWorld.instance;
      this.cell = this.world == null ? null : this.world.currentCell;
      this.caller = LuaManager.caller;
      this.thread = LuaManager.thread;
      this.environment = LuaManager.env;
      this.player = var1;
      this.vehicle = var2;
   }

   public static FutureTask<Integer> prepare(IsoPlayer var0, BaseVehicle var1) {
      return new FutureTask<>(new VehicleRemovalTask(var0, var1));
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

      if (!SessionReadiness.ready(this.player, this.connection)
         || this.world != IsoWorld.instance
         || this.cell != this.world.currentCell
         || this.player.getCell() == null
         || !this.player.isExistInTheWorld()) {
         return 0;
      }

      if (this.player.getPrimaryHandItem() == null) {
         return -2;
      }

      if (this.vehicle != null && !this.vehicle.isRemovedFromWorld() && this.player.getCell().getVehicles().contains(this.vehicle)) {
         Object var1 = LuaManager.get("ISRemoveBurntVehicle");
         Object var2 = LuaManager.getFunctionObject("ISRemoveBurntVehicle.new");
         if (var1 != null && var2 != null) {
            Object[] var3 = new Object[]{var1, this.player, this.vehicle};
            LuaReturn var4 = this.caller.protectedCall(this.thread, var2, var3);
            return var4.isSuccess() && var4.getFirst() instanceof KahluaTable var5
               ? Byte.toUnsignedInt(ActionManager.getInstance().createNetTimedAction(this.player, var5))
               : 0;
         } else {
            return 0;
         }
      } else {
         return -3;
      }
   }
}
