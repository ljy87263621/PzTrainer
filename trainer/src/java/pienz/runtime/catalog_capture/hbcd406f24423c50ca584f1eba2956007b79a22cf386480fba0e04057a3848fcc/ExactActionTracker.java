package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.lang.invoke.MethodHandle;
import java.lang.invoke.MethodHandles;
import java.lang.invoke.MethodType;
import java.lang.invoke.VarHandle;
import java.util.concurrent.ConcurrentLinkedQueue;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.Transaction.TransactionState;
import zombie.network.fields.character.ConnectionPlayer;

final class ExactActionTracker {
   public static final int ABI = 4;
   private static final Class<?> ACTION_CLASS = actionClass();
   private static final VarHandle ACTIONS = staticField(ActionManager.class, "actions", ConcurrentLinkedQueue.class);
   private static final VarHandle ACTION_ID = field(ACTION_CLASS, "id", byte.class);
   private static final VarHandle ACTION_STATE = field(ACTION_CLASS, "state", TransactionState.class);
   private static final VarHandle ACTION_PLAYER = field(ACTION_CLASS, "player", ConnectionPlayer.class);
   private static final VarHandle ACTION_START = field(ACTION_CLASS, "startTime", long.class);
   private static final VarHandle ACTION_END = field(ACTION_CLASS, "endTime", long.class);
   private static final MethodHandle ACTION_PROGRESS = progressMethod();
   private Object action;
   private IsoPlayer player;

   private static MethodHandle progressMethod() {
      if (ACTION_CLASS == null) {
         return null;
      }

      try {
         return MethodHandles.privateLookupIn(ACTION_CLASS, MethodHandles.lookup())
            .findVirtual(ACTION_CLASS, "getProgress", MethodType.methodType(float.class));
      } catch (ReflectiveOperationException | RuntimeException | Error var1) {
         return null;
      }
   }

   float progress() {
      if (this.action != null && ACTION_PROGRESS != null) {
         try {
            return (float)ACTION_PROGRESS.invoke((Object)this.action);
         } catch (Throwable var2) {
            return 0.0F;
         }
      } else {
         return 0.0F;
      }
   }

   private static Class<?> actionClass() {
      try {
         return Class.forName("zombie.core.Action", false, ActionManager.class.getClassLoader());
      } catch (ClassNotFoundException | RuntimeException | Error var1) {
         return null;
      }
   }

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2) {
      if (var0 == null) {
         return null;
      }

      try {
         return MethodHandles.privateLookupIn(var0, MethodHandles.lookup()).findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException | RuntimeException | Error var4) {
         return null;
      }
   }

   private static VarHandle staticField(Class<?> var0, String var1, Class<?> var2) {
      try {
         return MethodHandles.privateLookupIn(var0, MethodHandles.lookup()).findStaticVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException | RuntimeException | Error var4) {
         return null;
      }
   }

   static boolean available() {
      return ACTIONS != null && ACTION_ID != null && ACTION_STATE != null && ACTION_PLAYER != null && ACTION_START != null && ACTION_END != null;
   }

   private static ConcurrentLinkedQueue<Object> actions() {
      return available() ? (ConcurrentLinkedQueue)ACTIONS.getVolatile() : null;
   }

   boolean track(byte var1, IsoPlayer var2) {
      this.player = var2;
      if (!available()) {
         return false;
      }

      Object var3 = null;

      for (Object var5 : actions()) {
         ConnectionPlayer var6 = (ConnectionPlayer)ACTION_PLAYER.get((Object)var5);
         if ((byte)ACTION_ID.get((Object)var5) == var1 && var6 != null && var6.getPlayer() == var2) {
            var3 = var5;
         }
      }

      this.action = var3;
      return var3 != null;
   }

   byte trackPacket(Object var1, IsoPlayer var2) {
      if (available() && var1 != null && var2 != null && ACTION_CLASS.isInstance(var1) && actions().contains(var1)) {
         ConnectionPlayer var3 = (ConnectionPlayer)ACTION_PLAYER.get((Object)var1);
         if (var3 != null && var3.getPlayer() == var2) {
            this.action = var1;
            this.player = var2;
            return (byte)ACTION_ID.get((Object)var1);
         } else {
            return 0;
         }
      } else {
         return 0;
      }
   }

   static void discardPacket(Object var0) {
      if (available() && var0 != null) {
         actions().remove(var0);
      }
   }

   boolean rejected() {
      if (!available()) {
         return true;
      }

      Object var1 = this.action;
      ConcurrentLinkedQueue var2 = actions();
      return var1 != null && (Object)ACTION_STATE.getVolatile((Object)var1) == TransactionState.Reject;
   }

   boolean done() {
      if (!available()) {
         return false;
      }

      Object var1 = this.action;
      return var1 != null && (Object)ACTION_STATE.getVolatile((Object)var1) == TransactionState.Done;
   }

   boolean accepted() {
      if (!available()) {
         return false;
      }

      Object var1 = this.action;
      return var1 != null && actions().contains(var1) && (Object)ACTION_STATE.getVolatile((Object)var1) == TransactionState.Accept;
   }

   int duration() {
      if (!available()) {
         return -1;
      }

      Object var1 = this.action;
      return var1 == null ? -1 : (int)((long)ACTION_END.get((Object)var1) - (long)ACTION_START.get((Object)var1));
   }

   void remove(byte var1) {
      Object var2 = this.action;
      if (var2 != null && available()) {
         actions().remove(var2);
      } else if (var1 != 0) {
         remove(this.player, var1, false);
      }

      this.action = null;
      this.player = null;
   }

   static void remove(IsoPlayer var0, byte var1, boolean var2) {
      if (var0 != null && var1 != 0) {
         ActionManager.remove(var0, var1);
      }
   }

   void clear() {
      this.action = null;
      this.player = null;
   }

   boolean present() {
      return available() && this.action != null && actions().contains(this.action);
   }

   static boolean idle(IsoPlayer var0) {
      if (!available()) {
         return false;
      }

      for (Object var2 : actions()) {
         ConnectionPlayer var3 = (ConnectionPlayer)ACTION_PLAYER.get((Object)var2);
         if (var3 != null && var3.getPlayer() == var0) {
            TransactionState var4 = (TransactionState)ACTION_STATE.getVolatile((Object)var2);
            if (var4 != TransactionState.Done && var4 != TransactionState.Reject) {
               return false;
            }
         }
      }

      return true;
   }
}
