package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import se.krka.kahlua.integration.LuaCaller;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaThread;
import zombie.Lua.LuaManager;
import zombie.network.GameClient;

public final class CreatorTask implements Callable<Object[]> {
   public static final int ABI = 3;
   private static final Object[] DEFERRED = new Object[0];
   private final LuaCaller caller;
   private final KahluaThread thread;
   private final Object function;
   private final Object[] arguments;
   private final KahluaTable environment;
   private final boolean requireConnection;
   private final CreatorTransfer transfer;
   private final int kind;
   private final long acknowledged;

   private CreatorTask(Object var1, Object[] var2, KahluaTable var3, boolean var4, CreatorTransfer var5, int var6, long var7) {
      this.caller = LuaManager.caller;
      this.thread = LuaManager.thread;
      this.function = var1;
      this.arguments = var2;
      this.environment = var3;
      this.requireConnection = var4;
      this.transfer = var5;
      this.kind = var6;
      this.acknowledged = var7;
   }

   public static FutureTask<Object[]> prepare(Object var0, Object[] var1, KahluaTable var2, boolean var3, CreatorTransfer var4, int var5, long var6) {
      if (var4 != null && var5 >= 0 && var5 <= 3) {
         return new FutureTask<>(new CreatorTask(var0, var1, var2, var3, var4, var5, var6));
      } else {
         throw new IllegalArgumentException("Creator task transfer");
      }
   }

   public Object[] call() throws Exception {
      if (this.thread == null
         || this.caller == null
         || this.thread != LuaManager.thread
         || this.caller != LuaManager.caller
         || this.thread.debugOwnerThread != Thread.currentThread()) {
         return DEFERRED;
      }

      if (this.environment != null && this.environment != LuaManager.env) {
         return null;
      }

      if (this.requireConnection && GameClient.client && GameClient.connection == null) {
         return DEFERRED;
      }

      Object[] var1 = this.arguments;
      if (this.kind == 2) {
         var1 = (Object[])this.arguments.clone();
         var1[2] = this.transfer.payload(var1[2]);
      }

      Object[] var2 = this.caller.pcall(this.thread, this.function, var1);
      return this.kind != 0 && var2.length >= 2 && Boolean.TRUE.equals(var2[0])
         ? new Object[]{Boolean.TRUE, this.kind == 3 ? CreatorTransfer.cancellation(var2[1]) : this.transfer.capture(var2[1], this.acknowledged)}
         : var2;
   }
}
