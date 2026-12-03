/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaCaller
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.KahluaThread
 *  zombie.Lua.LuaManager
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 *  zombie.vehicles.BaseVehicle
 */
package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.SessionReadiness;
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

public final class VehicleRemovalTask
implements Callable<Integer> {
    public static final int ABI = 2;
    public static final int DEFERRED = -1;
    public static final int PRIMARY_HAND_REQUIRED = -2;
    public static final int STALE_VEHICLE = -3;
    private final IsoPlayer player;
    private final BaseVehicle vehicle;
    private final UdpConnection connection = GameClient.connection;
    private final IsoWorld world = IsoWorld.instance;
    private final IsoCell cell;
    private final LuaCaller caller;
    private final KahluaThread thread;
    private final KahluaTable environment;

    private VehicleRemovalTask(IsoPlayer isoPlayer, BaseVehicle baseVehicle) {
        this.cell = this.world == null ? null : this.world.currentCell;
        this.caller = LuaManager.caller;
        this.thread = LuaManager.thread;
        this.environment = LuaManager.env;
        this.player = isoPlayer;
        this.vehicle = baseVehicle;
    }

    public static FutureTask<Integer> prepare(IsoPlayer isoPlayer, BaseVehicle baseVehicle) {
        return new FutureTask<Integer>(new VehicleRemovalTask(isoPlayer, baseVehicle));
    }

    @Override
    public Integer call() {
        Object object;
        if (this.caller == null || this.thread == null || this.environment == null || this.caller != LuaManager.caller || this.thread != LuaManager.thread || this.environment != LuaManager.env || this.thread.debugOwnerThread != Thread.currentThread()) {
            return -1;
        }
        if (!SessionReadiness.ready(this.player, this.connection) || this.world != IsoWorld.instance || this.cell != this.world.currentCell || this.player.getCell() == null || !this.player.isExistInTheWorld()) {
            return 0;
        }
        if (this.player.getPrimaryHandItem() == null) {
            return -2;
        }
        if (this.vehicle == null || this.vehicle.isRemovedFromWorld() || !this.player.getCell().getVehicles().contains(this.vehicle)) {
            return -3;
        }
        Object object2 = LuaManager.get((Object)"ISRemoveBurntVehicle");
        Object object3 = LuaManager.getFunctionObject((String)"ISRemoveBurntVehicle.new");
        if (object2 == null || object3 == null) {
            return 0;
        }
        Object[] objectArray = new Object[]{object2, this.player, this.vehicle};
        LuaReturn luaReturn = this.caller.protectedCall(this.thread, object3, objectArray);
        if (!luaReturn.isSuccess() || !((object = luaReturn.getFirst()) instanceof KahluaTable)) {
            return 0;
        }
        KahluaTable kahluaTable = (KahluaTable)object;
        return Byte.toUnsignedInt(ActionManager.getInstance().createNetTimedAction(this.player, kahluaTable));
    }
}

