package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import se.krka.kahlua.integration.LuaCaller;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.MainThread;
import zombie.Lua.LuaManager;

public final class CreatorObserver implements Runnable {
   public static final int ABI = 1;
   private final LuaCaller caller;
   private final KahluaThread thread;
   private final Object function;
   private final Object[] arguments;
   private final KahluaTable environment;
   private final CreatorTransfer transfer;
   private boolean queued;
   private boolean paused;
   private boolean stopped;
   private boolean failed;
   private boolean force;
   private Object publication;
   private long acknowledged;

   public CreatorObserver(Object var1, Object var2, KahluaTable var3, CreatorTransfer var4) {
      this.caller = LuaManager.caller;
      this.thread = LuaManager.thread;
      this.force = true;
      if (var1 != null && var2 != null && var3 != null && var4 != null) {
         this.function = var1;
         this.environment = var3;
         this.transfer = var4;
         this.arguments = new Object[]{"observe", var2, null};
      } else {
         throw new IllegalArgumentException("Creator observer context");
      }
   }

   public void request() {
      synchronized (this) {
         if (this.queued || this.paused || this.stopped || !MainThread.isRunning()) {
            return;
         }

         this.queued = true;
      }

      try {
         MainThread.queueInvokeOnMainThread(this);
      } catch (RuntimeException var5) {
         synchronized (this) {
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

   public synchronized void acknowledge(long var1) {
      this.publication = null;
      this.failed = false;
      this.acknowledged = var1;
   }

   public synchronized boolean pause(boolean var1) {
      this.paused = var1;
      if (var1) {
         this.force = true;
      }

      if (var1 && !this.queued) {
         this.publication = null;
         this.failed = false;
      }

      return !this.queued;
   }

   public synchronized boolean stop() {
      this.stopped = this.paused = true;
      if (this.queued) {
         return false;
      }

      this.publication = null;
      this.failed = false;
      return true;
   }

   @Override
   public void run() {
      try {
         try {
            synchronized (this) {
               if (this.paused || this.stopped) {
                  return;
               }
            }

            if (this.thread == null
               || this.caller == null
               || this.thread != LuaManager.thread
               || this.caller != LuaManager.caller
               || this.thread.debugOwnerThread != Thread.currentThread()
               || this.environment != LuaManager.env) {
               return;
            }

            Object[] var1 = this.caller.pcall(this.thread, this.function, this.arguments);
            if (var1.length < 2 || !Boolean.TRUE.equals(var1[0])) {
               throw new IllegalStateException("Creator observation failed");
            }

            long var2;
            boolean var4;
            synchronized (this) {
               if (this.publication != null || this.paused || this.stopped) {
                  return;
               }

               var2 = this.acknowledged;
               var4 = this.force;
            }

            Object var5 = var4 ? this.transfer.capture(var1[1], var2) : this.transfer.captureChanged(var1[1], var2);
            synchronized (this) {
               if (!this.paused && !this.stopped) {
                  this.publication = var5;
                  this.force = false;
                  return;
               }
            }
         } catch (Throwable var33) {
            synchronized (this) {
               this.failed = true;
               this.force = true;
            }
         }
      } finally {
         synchronized (this) {
            this.queued = false;
         }
      }
   }
}
