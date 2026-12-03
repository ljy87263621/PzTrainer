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
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.SessionReadiness;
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

public final class ItemSpawnTask
implements Callable<Integer> {
    public static final int ABI = 4;
    public static final int DEFERRED = -1;
    private final IsoPlayer player;
    private final UdpConnection connection;
    private final IsoWorld world = IsoWorld.instance;
    private final IsoCell cell;
    private final String itemType;
    private final int amount;
    private final LuaCaller caller;
    private final KahluaThread thread;
    private final KahluaTable environment;

    private ItemSpawnTask(IsoPlayer isoPlayer, String string, int n) {
        this.cell = this.world == null ? null : this.world.currentCell;
        this.caller = LuaManager.caller;
        this.thread = LuaManager.thread;
        this.environment = LuaManager.env;
        this.player = isoPlayer;
        this.connection = GameClient.connection;
        this.itemType = string;
        this.amount = n;
    }

    public static FutureTask<Integer> prepare(IsoPlayer isoPlayer, String string, int n) {
        return new FutureTask<Integer>(new ItemSpawnTask(isoPlayer, string, n));
    }

    private boolean connected() {
        return SessionReadiness.ready(this.player, this.connection) && this.world == IsoWorld.instance && this.cell == this.world.currentCell;
    }

    @Override
    public Integer call() {
        Object object;
        if (this.caller == null || this.thread == null || this.environment == null || this.caller != LuaManager.caller || this.thread != LuaManager.thread || this.environment != LuaManager.env || this.thread.debugOwnerThread != Thread.currentThread()) {
            return -1;
        }
        if (this.player == null || this.itemType == null || this.itemType.isBlank() || this.amount < 1 || this.amount > 100 || !this.connected() || this.player.getSquare() == null || !this.player.isExistInTheWorld()) {
            return 0;
        }
        Object object2 = LuaManager.get((Object)"ISTakeBricks");
        Object object3 = LuaManager.getFunctionObject((String)"ISTakeBricks.new");
        if (object2 == null || object3 == null) {
            return 0;
        }
        Object[] objectArray = new Object[]{object2, this.player, this.player, this.player.getSquare(), null, this.itemType, (double)this.amount};
        LuaReturn luaReturn = this.caller.protectedCall(this.thread, object3, objectArray);
        if (!luaReturn.isSuccess() || !((object = luaReturn.getFirst()) instanceof KahluaTable)) {
            return 0;
        }
        KahluaTable kahluaTable = (KahluaTable)object;
        return Byte.toUnsignedInt(ActionManager.getInstance().createNetTimedAction(this.player, kahluaTable));
    }
}

