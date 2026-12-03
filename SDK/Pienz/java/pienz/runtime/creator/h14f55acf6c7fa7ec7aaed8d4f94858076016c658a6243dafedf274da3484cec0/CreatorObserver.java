/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaCaller
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.KahluaThread
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 */
package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0.CreatorTransfer;
import se.krka.kahlua.integration.LuaCaller;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.Lua.LuaManager;
import zombie.MainThread;

public final class CreatorObserver
implements Runnable {
    public static final int ABI = 1;
    private final LuaCaller caller = LuaManager.caller;
    private final KahluaThread thread = LuaManager.thread;
    private final Object function;
    private final Object[] arguments;
    private final KahluaTable environment;
    private final CreatorTransfer transfer;
    private boolean queued;
    private boolean paused;
    private boolean stopped;
    private boolean failed;
    private boolean force = true;
    private Object publication;
    private long acknowledged;

    public CreatorObserver(Object object, Object object2, KahluaTable kahluaTable, CreatorTransfer creatorTransfer) {
        if (object == null || object2 == null || kahluaTable == null || creatorTransfer == null) {
            throw new IllegalArgumentException("Creator observer context");
        }
        this.function = object;
        this.environment = kahluaTable;
        this.transfer = creatorTransfer;
        this.arguments = new Object[]{"observe", object2, null};
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public void request() {
        CreatorObserver creatorObserver = this;
        synchronized (creatorObserver) {
            if (this.queued || this.paused || this.stopped || !MainThread.isRunning()) {
                return;
            }
            this.queued = true;
        }
        try {
            MainThread.queueInvokeOnMainThread((Runnable)this);
        }
        catch (RuntimeException runtimeException) {
            CreatorObserver creatorObserver2 = this;
            synchronized (creatorObserver2) {
                this.queued = false;
                this.failed = true;
                this.force = true;
            }
        }
    }

    public synchronized int status() {
        return this.failed ? -1 : (this.publication != null ? 2 : (this.queued ? 1 : 0));
    }

    public synchronized Object peek() {
        return this.publication;
    }

    public synchronized void acknowledge(long l) {
        this.publication = null;
        this.failed = false;
        this.acknowledged = l;
    }

    public synchronized boolean pause(boolean bl) {
        this.paused = bl;
        if (bl) {
            this.force = true;
        }
        if (bl && !this.queued) {
            this.publication = null;
            this.failed = false;
        }
        return !this.queued;
    }

    public synchronized boolean stop() {
        this.paused = true;
        this.stopped = true;
        if (this.queued) {
            return false;
        }
        this.publication = null;
        this.failed = false;
        return true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Enabled force condition propagation
     * Lifted jumps to return sites
     */
    @Override
    public void run() {
        try {
            Object[] objectArray = this;
            synchronized (this) {
                block43: {
                    if (!this.paused && !this.stopped) break block43;
                    // ** MonitorExit[var1_1] (shouldn't be in output)
                    return;
                }
                // ** MonitorExit[var1_1] (shouldn't be in output)
                if (this.thread == null || this.caller == null || this.thread != LuaManager.thread || this.caller != LuaManager.caller || this.thread.debugOwnerThread != Thread.currentThread() || this.environment != LuaManager.env) {
                    return;
                }
                objectArray = this.caller.pcall(this.thread, this.function, this.arguments);
                if (objectArray.length < 2 || !Boolean.TRUE.equals(objectArray[0])) {
                    throw new IllegalStateException("Creator observation failed");
                }
                Object object = this;
                synchronized (this) {
                    block44: {
                        if (this.publication == null && !this.paused && !this.stopped) break block44;
                        // ** MonitorExit[var5_11 /* !! */ ] (shouldn't be in output)
                        return;
                    }
                    long l = this.acknowledged;
                    boolean bl = this.force;
                    // ** MonitorExit[var5_11 /* !! */ ] (shouldn't be in output)
                    object = bl ? this.transfer.capture(objectArray[1], l) : this.transfer.captureChanged(objectArray[1], l);
                    Object[] objectArray2 = this;
                    synchronized (this) {
                        if (this.paused || this.stopped) return;
                        this.publication = object;
                        this.force = false;
                        // ** MonitorExit[var6_13] (shouldn't be in output)
                        return;
                    }
                }
            }
        }
        catch (Throwable throwable) {
            Object[] objectArray = this;
            synchronized (this) {
                this.failed = true;
                this.force = true;
                // ** MonitorExit[var2_6] (shouldn't be in output)
                return;
            }
        }
        finally {
            Object[] objectArray = this;
            synchronized (this) {
                this.queued = false;
                // ** MonitorExit[var2_4] (shouldn't be in output)
            }
        }
    }
}

