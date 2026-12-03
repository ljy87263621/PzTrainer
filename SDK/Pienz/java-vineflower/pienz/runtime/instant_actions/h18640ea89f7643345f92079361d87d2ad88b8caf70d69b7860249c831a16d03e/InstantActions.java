package pienz.runtime.instant_actions.h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e;

import java.util.Set;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.MainThread;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;

public final class InstantActions implements JavaFunction {
   public static final int ABI = 2;
   private static final int ACTIVE = 1;
   private static final int PENDING = 2;
   private static final int FAILED = 4;
   private static final long RETRY_NANOS = 100000000L;
   private static final double INSTANT_MAX_TIME = 0.01;
   private static final Set<String> TIMED_ACTIONS = Set.of(
      "ISCurePlantAction",
      "ISCutHair",
      "ISEquipWeaponAction",
      "ISFertilizeAction",
      "ISHarvestPlantAction",
      "ISInstallVehiclePart",
      "ISLightFromPetrol",
      "ISRemoveCampfireAction",
      "ISRepairEngine",
      "ISRepairLightbar",
      "ISShovelAction",
      "ISTakeEngineParts",
      "ISUnequipAction",
      "ISWaterPlantAction"
   );
   private static final Object LOCK = new Object();
   private static final InstantActions INTERCEPTOR = new InstantActions();
   private static volatile IsoPlayer requested;
   private static IsoPlayer target;
   private static KahluaTable hookEnvironment;
   private static KahluaTable baseClass;
   private static Object originalBegin;
   private static boolean queued;
   private static boolean blocked;
   private static long retryAt;

   private InstantActions() {
   }

   private static boolean usable(IsoPlayer var0) {
      return var0 != null && var0.isLocalPlayer() && !var0.isDead() && var0.isExistInTheWorld();
   }

   private static int status(boolean var0, boolean var1) {
      return (requested == null ? 0 : 1) | (var0 ? 2 : 0) | (var1 ? 4 : 0);
   }

   private static boolean installed() {
      return baseClass != null && originalBegin != null && baseClass.rawget("begin") == INTERCEPTOR;
   }

   public static int request(IsoPlayer var0, boolean var1) {
      synchronized (LOCK) {
         IsoPlayer var3 = var1 && usable(var0) ? var0 : null;
         if (requested != var3 || hookEnvironment != null && hookEnvironment != LuaManager.env) {
            requested = var3;
            blocked = false;
            retryAt = 0L;
         }

         if (var3 == null && originalBegin == null) {
            target = null;
            hookEnvironment = null;
            return 0;
         }

         if (var3 != null && target == var3 && hookEnvironment == LuaManager.env && installed()) {
            return 1;
         }

         if (blocked) {
            return status(true, true);
         }

         if (MainThread.isRunning() && !queued && System.nanoTime() >= retryAt) {
            queued = true;

            try {
               MainThread.queueInvokeOnMainThread(InstantActions::reconcile);
            } catch (RuntimeException | Error var6) {
               queued = false;
               blocked = true;
               return status(true, true);
            }

            return status(true, false);
         } else {
            return status(true, false);
         }
      }
   }

   private static void restore() {
      if (installed()) {
         baseClass.rawset("begin", originalBegin);
      }

      hookEnvironment = null;
      baseClass = null;
      originalBegin = null;
      target = null;
   }

   private static boolean install(KahluaTable var0) {
      if (var0.rawget("ISBaseTimedAction") instanceof KahluaTable var2) {
         if (baseClass != null && baseClass != var2) {
            return false;
         }

         Object var3 = var2.rawget("begin");
         if (var3 == INTERCEPTOR) {
            return installed();
         }

         if (var3 == null) {
            return true;
         }

         if (originalBegin != null && var3 != originalBegin) {
            return false;
         }

         baseClass = var2;
         originalBegin = var3;
         var2.rawset("begin", INTERCEPTOR);
         return installed();
      } else {
         return true;
      }
   }

   private static void reconcile() {
      synchronized (LOCK) {
         try {
            IsoPlayer var1 = requested;
            KahluaTable var2 = LuaManager.env;
            if (hookEnvironment != var2) {
               restore();
            }

            if (var1 == null || !usable(var1)) {
               restore();
               blocked = false;
               retryAt = 0L;
               return;
            }

            if (var2 == null) {
               retryAt = System.nanoTime() + 100000000L;
               return;
            }

            hookEnvironment = var2;
            if (install(var2)) {
               target = var1;
               blocked = false;
               retryAt = installed() ? 0L : System.nanoTime() + 100000000L;
               return;
            }

            restore();
            blocked = true;
         } catch (RuntimeException | Error var8) {
            restore();
            blocked = requested != null;
            retryAt = 0L;
            return;
         } finally {
            queued = false;
         }
      }
   }

   private static void makeInstant(KahluaTable var0) {
      if (target != null && target == requested && var0.rawget("character") == target) {
         KahluaTable var1 = var0.getMetatable();
         String var2 = var1 == null ? null : var1.getString("Type");
         if (var2 != null) {
            if ("ISWashClothing".equals(var2)) {
               var0.rawset("bloodAmount", Double.NaN);
               var0.rawset("maxTime", Double.NaN);
            } else if (TIMED_ACTIONS.contains(var2)) {
               var0.rawset("maxTimeInit", 0.01);
               var0.rawset("maxTime", 0.01);
               if ("ISUnequipAction".equals(var2) || "ISEquipWeaponAction".equals(var2) && var0.rawget("item") != null) {
                  var0.rawset("animSpeed", 1.0);
               }
            }
         }
      }
   }

   public int call(LuaCallFrame var1, int var2) {
      synchronized (LOCK) {
         if (originalBegin != null && LuaManager.caller != null && LuaManager.thread != null) {
            if (var1 != null && var2 > 0 && var1.get(0) instanceof KahluaTable var4) {
               makeInstant(var4);
            }

            Object[] var9 = new Object[var2];

            for (int var10 = 0; var10 < var2; var10++) {
               var9[var10] = var1.get(var10);
            }

            LuaReturn var11 = LuaManager.caller.protectedCall(LuaManager.thread, originalBegin, var9);
            if (!var11.isSuccess()) {
               return 0;
            }

            for (int var6 = 0; var6 < var11.size(); var6++) {
               var1.push(var11.get(var6));
            }

            return var11.size();
         } else {
            return 0;
         }
      }
   }
}
