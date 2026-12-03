package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicInteger;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.MainThread;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.core.Core;
import zombie.core.Core.KeyBinding;
import zombie.core.input.Input;
import zombie.input.GameKeyboard;
import zombie.iso.IsoDirections;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;

public final class BuildGhost {
   public static final int ABI = 6;
   private static final String SOURCE = "PienZ build ghost";
   private static final AtomicInteger ROTATIONS = new AtomicInteger();
   private static volatile BuildPreview preview;
   private static KahluaTable environment;
   private static KahluaTable api;
   private static Event event;
   private static LuaClosure closure;
   private static FutureTask<Boolean> registration;
   private static boolean stopping;
   private static BuildPreview checked;
   private static long nextCheck;
   private static boolean valid;
   private static boolean rotateHeld;
   private static KeyBinding rotateBinding;
   private static String rotateKeyName;

   private BuildGhost() {
   }

   public static synchronized boolean show(long var0, int var2, String var3, String var4, int[] var5, String[] var6, int var7) {
      if (!stopping
         && var4 != null
         && var5 != null
         && var6 != null
         && var6.length != 0
         && var6.length <= 16
         && var5.length != 0
         && var5.length <= 12288
         && var5.length % 3 == 0
         && var7 >= 0
         && var7 <= 3) {
         preview = new BuildPreview(var0, var2, var3, var4, (int[])var5.clone(), (String[])var6.clone(), var7);
         if (registration != null && registration.isDone()) {
            registration = null;
         }

         if (registration == null && (closure == null || environment != LuaManager.env)) {
            registration = new FutureTask<>(BuildGhost::install);

            try {
               MainThread.queueInvokeOnMainThread(registration);
            } catch (RuntimeException var9) {
               registration.cancel(false);
               registration = null;
            }
         }

         return closure != null && environment == LuaManager.env;
      } else {
         return false;
      }
   }

   public static void clear() {
      preview = null;
      ROTATIONS.set(0);
   }

   public static int[] footprint(int var0, String var1, int var2, int var3, int var4, int var5) {
      BuildPreview var6 = preview;
      return var6 != null
            && var6.kind == var0
            && var6.definition.equals(var1)
            && var6.orientation == var5
            && var6.coordinates[0] == var2
            && var6.coordinates[1] == var3
            && var6.coordinates[2] == var4
         ? var6.nativeFootprint
         : null;
   }

   public static int takeRotations() {
      return ROTATIONS.getAndSet(0);
   }

   public static synchronized String rotationKeyName() {
      KeyBinding var0 = Core.getInstance().getKeyBinding("Rotate building");
      if (!var0.equals(rotateBinding)) {
         rotateBinding = var0;
         int var1 = var0.keyValue() != 0 ? var0.keyValue() : var0.altKey();
         rotateKeyName = var1 == 0
            ? "unbound"
            : (var0.ctrl() ? "Ctrl+" : "") + (var0.shift() ? "Shift+" : "") + (var0.alt() ? "Alt+" : "") + Input.getKeyName(var1);
      }

      return rotateKeyName;
   }

   private static synchronized boolean install() {
      if (!stopping
         && LuaManager.env != null
         && LuaManager.thread != null
         && LuaManager.caller != null
         && LuaManager.thread.debugOwnerThread == Thread.currentThread()) {
         try {
            if (event != null && closure != null) {
               event.callbacks.remove(closure);
            }

            event = null;
            closure = null;
            KahluaTable var0 = LuaManager.env;
            KahluaTable var1 = LuaManager.platform.newTable();
            var1.rawset("tick", (JavaFunction)(var0x, var1x) -> {
               tick();
               return 0;
            });
            var0.rawset("PienZBuildGhost", var1);
            LuaClosure var2 = LuaCompiler.loadstring("return function() PienZBuildGhost.tick() end", "PienZ build ghost", var0);
            LuaReturn var3 = LuaManager.caller.protectedCall(LuaManager.thread, var2, new Object[0]);
            if (var3.isSuccess() && var3.getFirst() instanceof LuaClosure var4) {
               ArrayList var9 = new ArrayList();
               HashMap var6 = new HashMap();
               LuaEventManager.getEvents(var9, var6);
               Event var7 = (Event)var6.get("OnPostRender");
               if (var7 == null) {
                  return false;
               }

               var7.callbacks.removeIf(var0x -> "PienZ build ghost".equals(var0x.prototype.filename));
               var7.callbacks.add(var4);
               environment = var0;
               api = var1;
               event = var7;
               closure = var4;
               return true;
            } else {
               return false;
            }
         } catch (IOException | RuntimeException var8) {
            return false;
         }
      } else {
         return false;
      }
   }

   private static void tick() {
      BuildPreview var0 = preview;
      boolean var1 = GameKeyboard.isKeyDown("Rotate building");
      if (var0 != null && environment == LuaManager.env && CatalogEpoch.stamp() == var0.stamp && var1 && !rotateHeld) {
         ROTATIONS.incrementAndGet();
      }

      rotateHeld = var1;
      if (var0 != null && environment == LuaManager.env && CatalogEpoch.stamp() == var0.stamp) {
         if (var0.kind == 10) {
            try {
               KahluaTable var13 = BuildNative.item(var0.kind, var0.definition, var0.orientation);
               if (var13 == null) {
                  return;
               }

               int var3 = var0.coordinates[0];
               int var14 = var0.coordinates[1];
               int var15 = var0.coordinates[2];
               if (var0.nativeFootprint == null
                  && BuildNative.call("parts", var13, (double)var3, (double)var14, (double)var15) instanceof KahluaTable var16
                  && var16.len() > 0
                  && var16.len() <= 4096) {
                  int[] var18 = new int[var16.len() * 3];

                  for (int var8 = 1; var8 <= var16.len(); var8++) {
                     KahluaTable var9 = (KahluaTable)var16.rawget((double)var8);

                     for (int var10 = 1; var10 <= 3; var10++) {
                        var18[(var8 - 1) * 3 + var10 - 1] = ((Number)var9.rawget((double)var10)).intValue();
                     }
                  }

                  var0.nativeFootprint = var18;
               }

               BuildNative.call("render", var13, (double)var3, (double)var14, (double)var15);
            } catch (RuntimeException var12) {
               var0.nativeFootprint = null;
            }
         } else {
            long var2 = System.nanoTime();
            if (checked != var0 || var2 >= nextCheck) {
               try {
                  valid = BuildPlacementRules.prepare(
                        var0.stamp, var0.kind, var0.label, "", var0.variants, var0.coordinates[0], var0.coordinates[1], var0.coordinates[2], var0.north
                     )
                     != null;
               } catch (RuntimeException var11) {
                  valid = false;
               }

               checked = var0;
               nextCheck = var2 + 150000000L;
            }

            byte var10000;
            if (var0.north) {
               switch (var0.kind) {
                  case 1:
                     var10000 = 0;
                     break;
                  case 2:
                  case 3:
                  case 4:
                  case 5:
                  case 7:
                  default:
                     var10000 = 1;
                     break;
                  case 6:
                     var10000 = 2;
                     break;
                  case 8:
                     var10000 = 3;
                     break;
                  case 9:
                     var10000 = 4;
               }
            } else {
               var10000 = 0;
            }

            byte var4 = var10000;

            for (int var5 = 0; var5 < var0.coordinates.length / 3; var5++) {
               String var6 = var0.variants[var4 + var5];
               IsoSprite var7 = (IsoSprite)IsoSpriteManager.instance.namedMap.get(var6);
               if (var7 != null && var7.getTextureForCurrentFrame(IsoDirections.N) != null) {
                  var7.RenderGhostTileColor(
                     var0.coordinates[var5 * 3],
                     var0.coordinates[var5 * 3 + 1],
                     var0.coordinates[var5 * 3 + 2],
                     valid ? 0.3F : 0.9F,
                     valid ? 0.9F : 0.2F,
                     0.2F,
                     0.55F
                  );
               }
            }
         }
      }
   }

   private static void detach() {
      if (event != null && closure != null) {
         event.callbacks.remove(closure);
      }

      if (environment != null && environment.rawget("PienZBuildGhost") == api) {
         environment.rawset("PienZBuildGhost", null);
      }

      event = null;
      closure = null;
      environment = null;
      api = null;
      BuildNative.reset();
   }

   public static synchronized boolean rearm() {
      if (registration != null && !registration.isDone()) {
         return false;
      } else {
         registration = null;
         if (event == null && closure == null && environment == null && api == null) {
            clear();
            checked = null;
            nextCheck = 0L;
            valid = false;
            rotateHeld = false;
            rotateBinding = null;
            rotateKeyName = null;
            stopping = false;
            return true;
         } else {
            return false;
         }
      }
   }

   public static synchronized boolean stop() {
      stopping = true;
      clear();
      if (!MainThread.isRunning()) {
         if (registration != null) {
            registration.cancel(false);
         }

         registration = null;
         detach();
         return true;
      } else {
         if (registration != null && !registration.isDone()) {
            return false;
         }

         if (registration != null) {
            registration = null;
         }

         if (event == null && environment == null) {
            return true;
         }

         registration = new FutureTask<>(() -> {
            synchronized (BuildGhost.class) {
               detach();
            }

            return true;
         });

         try {
            MainThread.queueInvokeOnMainThread(registration);
            return false;
         } catch (RuntimeException var1) {
            registration.cancel(false);
            return false;
         }
      }
   }

   public static synchronized boolean drained() {
      if (registration != null && !registration.isDone()) {
         return false;
      }

      registration = null;
      return event == null && closure == null;
   }
}
