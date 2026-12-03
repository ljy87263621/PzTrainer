package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.types.HandWeapon;
import zombie.network.GameClient;

final class UnlimitedAmmoDirect implements JavaFunction {
   public static final int ABI = 1;
   private static final String KEY = "BeginAutomaticReload";
   private static final long REFRESH = 1000000000L;
   private static final UnlimitedAmmoDirect HOOK = new UnlimitedAmmoDirect();
   private static volatile IsoPlayer requested;
   private static long nextRefresh;
   private static KahluaTable environment;
   private static KahluaTable reloadClass;
   private static Object original;
   private static IsoPlayer owner;
   private static volatile DirectReloadAction active;

   private UnlimitedAmmoDirect() {
   }

   static synchronized void request(IsoPlayer var0, boolean var1) {
      InventoryPackets.requireGameThread();
      IsoPlayer var2 = var1 ? var0 : null;
      if (requested != var2) {
         requested = var2;
         nextRefresh = 0L;
      }

      if ((var2 != null || reloadClass != null || active != null) && System.nanoTime() >= nextRefresh) {
         tick();
      }
   }

   static synchronized boolean drained() {
      return requested == null && reloadClass == null && active == null;
   }

   static boolean connected(UdpConnection var0) {
      return GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && var0 != null
         && var0.isReady()
         && GameClient.connection == var0;
   }

   static boolean owns(DirectReloadAction var0) {
      return active == var0 && requested == var0.chr && connected(var0.connection());
   }

   static void finished(DirectReloadAction var0) {
      if (active == var0) {
         active = null;
      }
   }

   static void setReloadSpeed(IsoPlayer var0) {
      Object var1 = LuaManager.getFunctionObject("ISReloadWeaponAction.setReloadSpeed");
      if (var1 != null && LuaManager.caller != null && LuaManager.thread != null) {
         LuaReturn var2 = LuaManager.caller.protectedCall(LuaManager.thread, var1, new Object[]{var0, false});
         if (var2.isSuccess()) {
            return;
         }
      }

      var0.setVariable("ReloadSpeed", 1.0F);
   }

   private static void cancel() {
      DirectReloadAction var0 = active;
      if (var0 != null) {
         if (!var0.closed() && var0.chr.getCharacterActions().contains(var0)) {
            if (var0.chr.getCharacterActions().get(0) == var0) {
               var0.chr.StopAllActionQueue();
            } else {
               var0.forceStop();
            }
         }

         if (var0.closed() || !var0.chr.getCharacterActions().contains(var0)) {
            active = null;
         }
      }
   }

   private static void unhook() {
      if (reloadClass != null && reloadClass.rawget("BeginAutomaticReload") == HOOK) {
         reloadClass.rawset("BeginAutomaticReload", original);
      }

      reloadClass = null;
      environment = null;
      original = null;
      owner = null;
   }

   private static void install(IsoPlayer var0) {
      KahluaTable var1 = LuaManager.env;
      Object var2 = LuaManager.get("ISReloadWeaponAction");
      if (environment != var1 || owner != var0 || reloadClass != var2) {
         cancel();
         unhook();
      }

      if (var2 instanceof KahluaTable var3 && var1 != null) {
         Object var4 = var3.rawget("BeginAutomaticReload");
         if (var4 != HOOK) {
            if (var4 != null) {
               environment = var1;
               reloadClass = var3;
               owner = var0;
               original = var4;
               var3.rawset("BeginAutomaticReload", HOOK);
            }
         }
      }
   }

   private static synchronized void tick() {
      try {
         IsoPlayer var0 = requested;
         if (var0 != null && var0.isLocalPlayer() && !var0.isDead() && connected(GameClient.connection)) {
            if (active != null && (active.closed() || !active.chr.getCharacterActions().contains(active))) {
               active = null;
            }

            install(var0);
            return;
         }

         cancel();
         unhook();
      } catch (RuntimeException | Error var4) {
         DebugType.General.error("[PienZ] Unlimited Ammo: hook failed: " + var4);
         cancel();
         unhook();
         return;
      } finally {
         nextRefresh = System.nanoTime() + 1000000000L;
      }
   }

   private static void begin(IsoPlayer var0, HandWeapon var1) {
      if (active == null
         && var0.getCharacterActions().isEmpty()
         && var1.getContainer() != null
         && var1.getContainer().getItemWithID(var1.getID()) == var1
         && connected(GameClient.connection)) {
         DirectReloadAction var2 = new DirectReloadAction(var0, var1, GameClient.connection);
         active = var2;

         try {
            if (var2.valid()) {
               var0.StartAction(var2);
            } else {
               active = null;
            }
         } catch (RuntimeException | Error var4) {
            DebugType.General.error("[PienZ] Unlimited Ammo: reload start failed: " + var4);
            cancel();
         }
      }
   }

   private static int vanilla(LuaCallFrame var0, int var1) {
      if (original != null && LuaManager.caller != null && LuaManager.thread != null) {
         Object[] var2 = new Object[var1];

         for (int var3 = 0; var3 < var1; var3++) {
            var2[var3] = var0.get(var3);
         }

         LuaReturn var5 = LuaManager.caller.protectedCall(LuaManager.thread, original, var2);
         if (!var5.isSuccess()) {
            return 0;
         }

         for (int var4 = 0; var4 < var5.size(); var4++) {
            var0.push(var5.get(var4));
         }

         return var5.size();
      } else {
         return 0;
      }
   }

   public int call(LuaCallFrame var1, int var2) {
      if (var1 != null
         && var2 >= 2
         && var1.get(0) == owner
         && owner == requested
         && var1.get(1) instanceof HandWeapon var3
         && var3.isRanged()
         && var3.getAmmoType() != null
         && (var3.getMagazineType() == null || var3.getMagazineType().isEmpty())) {
         if (!var3.isJammed() && var3.getMaxAmmo() > 0 && var3.getCurrentAmmoCount() >= 0 && var3.getCurrentAmmoCount() < var3.getMaxAmmo()) {
            begin(owner, var3);
         }

         return 0;
      } else {
         return vanilla(var1, var2);
      }
   }
}
