/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaCaller
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.KahluaThread
 *  zombie.Lua.LuaManager
 *  zombie.network.GameClient
 */
package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0.CreatorTransfer;
import se.krka.kahlua.integration.LuaCaller;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.Lua.LuaManager;
import zombie.network.GameClient;

public final class CreatorTask
implements Callable<Object[]> {
    public static final int ABI = 3;
    private static final Object[] DEFERRED = new Object[0];
    private final LuaCaller caller = LuaManager.caller;
    private final KahluaThread thread = LuaManager.thread;
    private final Object function;
    private final Object[] arguments;
    private final KahluaTable environment;
    private final boolean requireConnection;
    private final CreatorTransfer transfer;
    private final int kind;
    private final long acknowledged;

    private CreatorTask(Object object, Object[] objectArray, KahluaTable kahluaTable, boolean bl, CreatorTransfer creatorTransfer, int n, long l) {
        this.function = object;
        this.arguments = objectArray;
        this.environment = kahluaTable;
        this.requireConnection = bl;
        this.transfer = creatorTransfer;
        this.kind = n;
        this.acknowledged = l;
    }

    public static FutureTask<Object[]> prepare(Object object, Object[] objectArray, KahluaTable kahluaTable, boolean bl, CreatorTransfer creatorTransfer, int n, long l) {
        if (creatorTransfer == null || n < 0 || n > 3) {
            throw new IllegalArgumentException("Creator task transfer");
        }
        return new FutureTask<Object[]>(new CreatorTask(object, objectArray, kahluaTable, bl, creatorTransfer, n, l));
    }

    @Override
    public Object[] call() throws Exception {
        if (this.thread == null || this.caller == null || this.thread != LuaManager.thread || this.caller != LuaManager.caller || this.thread.debugOwnerThread != Thread.currentThread()) {
            return DEFERRED;
        }
        if (this.environment != null && this.environment != LuaManager.env) {
            return null;
        }
        if (this.requireConnection && GameClient.client && GameClient.connection == null) {
            return DEFERRED;
        }
        Object[] objectArray = this.arguments;
        if (this.kind == 2) {
            objectArray = (Object[])this.arguments.clone();
            objectArray[2] = this.transfer.payload(objectArray[2]);
        }
        Object[] objectArray2 = this.caller.pcall(this.thread, this.function, objectArray);
        if (this.kind == 0 || objectArray2.length < 2 || !Boolean.TRUE.equals(objectArray2[0])) {
            return objectArray2;
        }
        return new Object[]{Boolean.TRUE, this.kind == 3 ? CreatorTransfer.cancellation(objectArray2[1]) : this.transfer.capture(objectArray2[1], this.acknowledged)};
    }
}

