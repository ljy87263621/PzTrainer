package pienz.runtime.context_menu.h0cd53ad19aa4b11590423a507d3986b2161ed58e0e46a9afb7b16c46f198dc7d;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.IdentityHashMap;
import java.util.Map.Entry;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicInteger;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugLog;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoObject;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.vehicles.BaseVehicle;

public final class ContextMenuBridge {
   public static final int ABI = 6;
   private static final Object GATE = new Object();
   private static final long AUDIT_NANOS = 1000000000L;
   private static final String SOURCE_NAME = "PienZ context menu";
   private static final Object[] NO_ARGUMENTS = new Object[0];
   private static String source;
   private static String compiledSource;
   private static int nativeActionCount;
   private static volatile KahluaTable api;
   private static volatile KahluaTable environment;
   private static LuaClosure worldClosure;
   private static LuaClosure disableClosure;
   private static volatile LuaClosure inventoryClosure;
   private static Event worldEvent;
   private static Event inventoryEvent;
   private static volatile boolean active;
   private static volatile boolean enabled;
   private static boolean queued;
   private static volatile long generation;
   private static long nextAudit;
   private static String lastDiagnostic;

   private ContextMenuBridge() {
   }

   private static void diagnostic(String var0) {
      if (!var0.equals(lastDiagnostic)) {
         lastDiagnostic = var0;
         DebugLog.log("[PienZ] Context menu: " + var0);
      }
   }

   private static native Object[][] nativeAvailable(int var0, int var1, KahluaTable var2, Object var3, Object var4, boolean var5);

   private static native void nativeBegin(int var0, int var1, int var2, KahluaTable var3, Object var4, Object var5, boolean var6, Object var7);

   private static native void nativeInvoke(int var0, int var1, int var2, KahluaTable var3, Object var4, Object var5, boolean var6, String var7);

   public static void configure(String var0, int var1) {
      synchronized (GATE) {
         source = var0;
         nativeActionCount = var1;
         if (api != null) {
            api.rawset("nativeActionCount", (double)var1);
         }
      }
   }

   public static void sync(boolean var0) {
      synchronized (GATE) {
         if (enabled != var0) {
            enabled = var0;
            active = false;
            queued = false;
            generation++;
            nextAudit = 0L;
         }

         long var2 = System.nanoTime();
         if (!queued && source != null && var2 >= nextAudit && MainThread.isRunning()) {
            if (enabled || worldEvent != null || inventoryEvent != null) {
               nextAudit = var2 + 1000000000L;
               queued = true;
               long var4 = generation;
               String var6 = source;
               KahluaTable var7 = LuaManager.env;

               try {
                  MainThread.queueInvokeOnMainThread(() -> install(var6, var7, var4));
               } catch (RuntimeException var10) {
                  queued = false;
                  diagnostic("install queue failed: " + var10);
               }
            }
         }
      }
   }

   public static void shutdown() {
      synchronized (GATE) {
         enabled = false;
         active = false;
         queued = false;
         generation++;
      }
   }

   private static void install(String var0, KahluaTable var1, long var2) {
      synchronized (GATE) {
         try {
            if (var2 != generation) {
               return;
            }

            if (!enabled) {
               if (disableClosure != null
                  && environment == LuaManager.env
                  && LuaManager.thread != null
                  && LuaManager.caller != null
                  && LuaManager.thread.debugOwnerThread == Thread.currentThread()) {
                  LuaManager.caller.protectedCall(LuaManager.thread, disableClosure, NO_ARGUMENTS);
               }

               remove(worldEvent, worldClosure);
               remove(inventoryEvent, inventoryClosure);
               inventoryEvent = null;
               worldEvent = null;
               return;
            }

            if (var1 == null || var1 != LuaManager.env) {
               active = false;
               diagnostic("waiting for the current Lua environment");
               return;
            }

            if (LuaManager.thread == null || LuaManager.caller == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
               active = false;
               diagnostic("waiting for the Lua runtime");
               return;
            }

            boolean var5 = api == null || environment != var1 || !(api.rawget("enabled") instanceof JavaFunction);
            if (var5) {
               api = makeApi();
            }

            boolean var6 = var5 || !var0.equals(compiledSource) || worldClosure == null || inventoryClosure == null;
            if (!var6 || compile(var0, var1)) {
               if (worldClosure != null && inventoryClosure != null) {
                  ArrayList var7 = new ArrayList();
                  HashMap var8 = new HashMap();
                  LuaEventManager.getEvents(var7, var8);
                  Event var9 = (Event)var8.get("OnFillWorldObjectContextMenu");
                  Event var10 = (Event)var8.get("OnFillInventoryObjectContextMenu");
                  if (var6) {
                     removeOldVersion(var9);
                     if (var10 != var9) {
                        removeOldVersion(var10);
                     }
                  }

                  boolean var11 = attach(var9, true);
                  var11 |= attach(var10, false);
                  active = var10 != null;
                  if (var11 || !active) {
                     diagnostic("bridge " + (active ? "active" : "inactive") + " (world=" + (var9 != null) + ", inventory=" + (var10 != null) + ")");
                  }

                  return;
               }

               active = false;
               return;
            }

            active = false;
         } catch (RuntimeException var17) {
            active = false;
            diagnostic("bridge installation failed: " + var17);
            return;
         } finally {
            if (var2 == generation) {
               queued = false;
            }
         }
      }
   }

   private static boolean compile(String var0, KahluaTable var1) {
      remove(worldEvent, worldClosure);
      remove(inventoryEvent, inventoryClosure);
      inventoryEvent = null;
      worldEvent = null;
      inventoryClosure = null;
      worldClosure = null;
      disableClosure = null;
      environment = null;
      var1.rawset("PienZContextMenu", api);

      LuaClosure var2;
      try {
         var2 = LuaCompiler.loadstring(var0, "PienZ context menu", var1);
      } catch (IOException var8) {
         diagnostic("Lua compilation failed: " + var8);
         return false;
      }

      LuaReturn var3 = LuaManager.caller.protectedCall(LuaManager.thread, var2, NO_ARGUMENTS);
      if (var3.isSuccess() && var3.getFirst() instanceof KahluaTable var4) {
         Object var9 = var4.rawget("world");
         Object var6 = var4.rawget("inventory");
         Object var7 = var4.rawget("disable");
         if (var9 instanceof LuaClosure && var6 instanceof LuaClosure && var7 instanceof LuaClosure) {
            worldClosure = (LuaClosure)var9;
            inventoryClosure = (LuaClosure)var6;
            disableClosure = (LuaClosure)var7;
            environment = var1;
            compiledSource = var0;
            return true;
         } else {
            diagnostic("Lua initialization returned invalid callbacks");
            return false;
         }
      } else {
         diagnostic("Lua initialization failed");
         return false;
      }
   }

   private static boolean attach(Event var0, boolean var1) {
      if (var1) {
         if (worldEvent != null && worldEvent != var0) {
            remove(worldEvent, worldClosure);
         }

         worldEvent = var0;
      } else {
         if (inventoryEvent != null && inventoryEvent != var0) {
            remove(inventoryEvent, inventoryClosure);
         }

         inventoryEvent = var0;
      }

      if (var0 == null) {
         return false;
      }

      LuaClosure var2 = var1 ? worldClosure : inventoryClosure;
      if (var2 == null) {
         return false;
      }

      int var3 = var0.callbacks.indexOf(var2);
      if (var3 == 0) {
         return false;
      }

      if (var3 > 0) {
         var0.callbacks.remove(var3);
      }

      var0.callbacks.add(0, var2);
      return true;
   }

   private static void remove(Event var0, LuaClosure var1) {
      if (var0 != null && var1 != null) {
         var0.callbacks.remove(var1);
      }
   }

   private static void removeOldVersion(Event var0) {
      if (var0 != null) {
         for (int var1 = var0.callbacks.size() - 1; var1 >= 0; var1--) {
            LuaClosure var2 = (LuaClosure)var0.callbacks.get(var1);
            if ("PienZ context menu".equals(var2.prototype.filename)) {
               var0.callbacks.remove(var1);
            }
         }
      }
   }

   private static int depth(ItemContainer var0) {
      int var1;
      for (var1 = 0; var0 != null && var0.getContainingItem() != null && var1 < 64; var1++) {
         var0 = var0.getContainingItem().getContainer();
      }

      return var1;
   }

   private static boolean connected() {
      return GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.connection != null;
   }

   private static boolean deletable(InventoryItem var0) {
      ItemContainer var1 = var0.getContainer();
      if (var1 != null && var1.getItemWithID(var0.getID()) == var0) {
         ItemContainer var2 = var1.getOutermostContainer();
         if (var2 != null && !"floor".equals(var2.getType())) {
            IsoObject var3 = var2.getParent();
            if (var3 == null || var3.getSquare() == null) {
               return false;
            } else {
               return var1.getContainingItem() == null
                  ? true
                  : var3 instanceof IsoPlayer || var3 instanceof BaseVehicle && var1.getContainingItem().getContainer() == var2;
            }
         } else {
            return false;
         }
      } else {
         return false;
      }
   }

   private static boolean canDelete(KahluaTable var0) {
      if (var0 == null) {
         diagnostic("Delete hidden: inventory selection is null");
         return false;
      }

      if (!connected()) {
         diagnostic(
            "Delete hidden: client connection is not ready (client="
               + GameClient.client
               + ", instance="
               + (GameClient.instance != null)
               + ", connected="
               + (GameClient.instance != null && GameClient.instance.connected)
               + ", connection="
               + (GameClient.connection != null)
               + ")"
         );
         return false;
      }

      int var2 = 1;

      for (int var3 = var0.len(); var2 <= var3; var2++) {
         if (var0.rawget(var2) instanceof InventoryItem var1 && deletable(var1)) {
            return true;
         }
      }

      diagnostic("Delete hidden: none of " + var0.len() + " selected items resolve to a server container");
      return false;
   }

   private static boolean sendRemoval(UdpConnection var0, ItemContainer var1, ArrayList<InventoryItem> var2) {
      PacketType var3 = PacketType.RemoveInventoryItemFromContainer;
      if (connected() && GameClient.connection == var0 && !var0.isLimitExceeded(var3)) {
         RemoveInventoryItemFromContainerPacket var4 = new RemoveInventoryItemFromContainerPacket();
         var4.setData(new Object[]{var1, var2});
         ByteBufferWriter var5 = var0.startPacket();

         try {
            var3.doPacket(var5);
            var4.write(var5);
            var0.endPacket(var3.packetPriority, var3.packetReliability, var3.orderingChannel);
         } catch (RuntimeException | Error var7) {
            var0.cancelPacket();
            throw var7;
         }

         var4.processClient(null);
         return true;
      } else {
         return false;
      }
   }

   private static void deleteItems(KahluaTable var0) {
      UdpConnection var1 = GameClient.connection;
      if (var0 != null && connected()) {
         IdentityHashMap<ItemContainer, ArrayList<InventoryItem>> var2 = new IdentityHashMap<>();
         IdentityHashMap var3 = new IdentityHashMap();
         int var4 = 1;

         for (int var5 = var0.len(); var4 <= var5; var4++) {
            if (var0.rawget(var4) instanceof InventoryItem var6 && var3.put(var6, Boolean.TRUE) == null && deletable(var6)) {
               var2.computeIfAbsent(var6.getContainer(), var0x -> new ArrayList<>()).add(var6);
            }
         }

         ArrayList<Entry<ItemContainer, ArrayList<InventoryItem>>> var12 = new ArrayList<>(var2.entrySet());
         var12.sort((var0x, var1x) -> Integer.compare(depth((ItemContainer)var1x.getKey()), depth((ItemContainer)var0x.getKey())));

         try {
            for (Entry<ItemContainer, ArrayList<InventoryItem>> var14 : var12) {
               ItemContainer var15 = (ItemContainer)var14.getKey();
               ArrayList var8 = new ArrayList(128);

               for (InventoryItem var10 : var14.getValue()) {
                  if (var10.getContainer() == var15 && deletable(var10)) {
                     var8.add(var10);
                     if (var8.size() == 128) {
                        if (!sendRemoval(var1, var15, var8)) {
                           DebugLog.log("[PienZ] Delete: send unavailable");
                           return;
                        }

                        var8.clear();
                     }
                  }
               }

               if (!var8.isEmpty() && !sendRemoval(var1, var15, var8)) {
                  DebugLog.log("[PienZ] Delete: send unavailable");
                  return;
               }
            }
         } catch (RuntimeException | Error var11) {
            DebugLog.log("[PienZ] Delete: sync failed: " + var11);
         }
      }
   }

   private static boolean liveApi(KahluaTable var0) {
      return Thread.currentThread() == MainThread.mainThread
         && enabled
         && active
         && api == var0
         && environment != null
         && environment == LuaManager.env
         && environment.rawget("PienZContextMenu") == var0;
   }

   private static boolean callbackReady(int var0, IsoPlayer var1, UdpConnection var2) {
      return GameWindow.isIngameState()
         && !GameWindow.serverDisconnected
         && connected()
         && GameClient.connection == var2
         && var2.isReady()
         && GameClient.instance.playerConnectSent
         && var1 != null
         && var1 == IsoPlayer.getPlayer(var0)
         && var1.isLocalPlayer()
         && !var1.isDead()
         && var1.getOnlineID() != -1
         && var1.getCurrentSquare() != null;
   }

   private static KahluaTable captureCallback(KahluaTable var0, int var1) {
      IsoPlayer var2 = IsoPlayer.getPlayer(var1);
      UdpConnection var3 = GameClient.connection;
      if (liveApi(var0) && callbackReady(var1, var2, var3)) {
         KahluaTable var4 = LuaManager.platform.newTable();
         var4.rawset(1, var0);
         var4.rawset(2, environment);
         var4.rawset(3, (Object)generation);
         var4.rawset(4, var2);
         var4.rawset(5, var3);
         var4.rawset(6, inventoryClosure);
         return var4;
      } else {
         return null;
      }
   }

   private static boolean validCallback(KahluaTable var0, Object var1, int var2) {
      return liveApi(var0)
         && var1 instanceof KahluaTable var6
         && var6.rawget(1) == var0
         && var6.rawget(2) == environment
         && var6.rawget(3) instanceof Long var5
         && var5 == generation
         && var6.rawget(6) == inventoryClosure
         && var6.rawget(4) instanceof IsoPlayer var4
         && var6.rawget(5) instanceof UdpConnection var3
         && callbackReady(var2, var4, var3);
   }

   private static Object[] invocation(int var0, int var1, int var2, KahluaTable var3, Object var4, Object var5, boolean var6, KahluaTable var7) {
      if (var1 == 1) {
         if (!(var4 instanceof KahluaTable var8)) {
            return null;
         }

         int var9 = var8.len();
         if (var9 < 1 || var9 > 4096) {
            return null;
         }

         KahluaTable var10 = LuaManager.platform.newTable();
         IdentityHashMap var11 = new IdentityHashMap();

         for (int var13 = 1; var13 <= var9; var13++) {
            if (var8.rawget(var13) instanceof InventoryItem var12 && var11.put(var12, Boolean.TRUE) == null) {
               var10.rawset(var10.len() + 1, var12);
            }
         }

         if (var10.len() == 0) {
            return null;
         }

         var4 = var10;
      }

      Object[] var15 = new Object[6];

      for (int var16 = 0; var16 < var15.length; var16++) {
         var15[var16] = var7.rawget(var16 + 1);
      }

      return new Object[]{var0, var1, var2, var3, var4, var5, var6, var15, new AtomicInteger()};
   }

   public static boolean choiceLive(Object var0) {
      return var0 instanceof Object[] var2 && var2.length == 9 && var2[8] instanceof AtomicInteger var1 && var1.get() == 0 && ticketLive(var2);
   }

   private static boolean ticketLive(Object[] var0) {
      return var0[7] instanceof Object[] var1 && var1.length == 6
         ? enabled
            && active
            && MainThread.isRunning()
            && var1[0] == api
            && var1[1] == environment
            && environment != null
            && environment == LuaManager.env
            && var1[2] instanceof Long var4
            && var4 == generation
            && var1[5] == inventoryClosure
            && var1[3] instanceof IsoPlayer var3
            && var1[4] instanceof UdpConnection var6
            && callbackReady(number(var0[2]), var3, var6)
         : false;
   }

   public static FutureTask<Boolean> prepareChoice(Object var0, String var1) {
      if (!choiceLive(var0)) {
         return null;
      }

      Object[] var2 = (Object[])var0;
      AtomicInteger var3 = (AtomicInteger)var2[8];
      FutureTask var4 = new FutureTask<>(() -> {
         synchronized (GATE) {
            if (!var3.compareAndSet(1, 2)) {
               return false;
            }

            Boolean var4x;
            try {
               if (ticketLive(var2) && liveApi(api) && LuaManager.thread != null && LuaManager.thread.debugOwnerThread == Thread.currentThread()) {
                  nativeInvoke(number(var2[0]), number(var2[1]), number(var2[2]), (KahluaTable)var2[3], var2[4], var2[5], Boolean.TRUE.equals(var2[6]), var1);
                  return true;
               }

               var4x = false;
            } finally {
               var3.set(3);
            }

            return var4x;
         }
      });
      return var3.compareAndSet(0, 1) ? var4 : null;
   }

   public static void cancelChoice(Object var0, FutureTask<Boolean> var1) {
      synchronized (GATE) {
         if (var0 instanceof Object[] var3 && var3.length == 9 && var3[8] instanceof AtomicInteger var4) {
            var4.compareAndSet(1, 3);
         }

         if (var1 != null) {
            var1.cancel(false);
         }
      }
   }

   private static KahluaTable makeApi() {
      KahluaTable var0 = LuaManager.platform.newTable();
      var0.rawset("WORLD", 0.0);
      var0.rawset("INVENTORY", 1.0);
      var0.rawset("SINGLE", 0.0);
      var0.rawset("EXPLICIT_BATCH", 1.0);
      var0.rawset("TARGET_INDEPENDENT", 2.0);
      var0.rawset("nativeActionCount", (double)nativeActionCount);
      var0.rawset("enabled", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            var1.push(liveApi(var0));
            return 1;
         }
      });
      var0.rawset("capture", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            var1.push(var2 >= 1 ? captureCallback(var0, number(var1.get(0))) : null);
            return 1;
         }
      });
      var0.rawset("valid", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            var1.push(var2 >= 2 && validCallback(var0, var1.get(0), number(var1.get(1))));
            return 1;
         }
      });
      var0.rawset("available", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            KahluaTable var4 = LuaManager.platform.newTable();
            if (var2 >= 7 && validCallback(var0, var1.get(6), number(var1.get(1))) && var1.get(2) instanceof KahluaTable var5) {
               Object[][] var13 = nativeAvailable(number(var1.get(0)), number(var1.get(1)), var5, var1.get(3), var1.get(4), Boolean.TRUE.equals(var1.get(5)));
               if (var13 != null) {
                  for (int var7 = 0; var7 < var13.length; var7++) {
                     Object[] var8 = var13[var7];
                     if (var8 != null && var8.length >= 3 && var8[1] instanceof String var9) {
                        KahluaTable var14 = LuaManager.platform.newTable();
                        var14.rawset("id", var8[0]);
                        var14.rawset("label", var9);
                        var14.rawset("selection", var8[2]);
                        var4.rawset(var4.len() + 1, var14);
                     }
                  }
               }

               var1.push(var4);
               return 1;
            } else {
               var1.push(var4);
               return 1;
            }
         }
      });
      var0.rawset(
         "invoke",
         (JavaFunction)(var1, var2) -> {
            synchronized (GATE) {
               if (var2 >= 9 && var1.get(7) == null && validCallback(var0, var1.get(8), number(var1.get(2))) && var1.get(3) instanceof KahluaTable var4) {
                  Object[] var8 = invocation(
                     number(var1.get(0)),
                     number(var1.get(1)),
                     number(var1.get(2)),
                     var4,
                     var1.get(4),
                     var1.get(5),
                     Boolean.TRUE.equals(var1.get(6)),
                     (KahluaTable)var1.get(8)
                  );
                  if (var8 != null) {
                     nativeBegin(number(var8[0]), number(var8[1]), number(var8[2]), var4, var8[4], var8[5], Boolean.TRUE.equals(var8[6]), var8);
                  }
               }

               return 0;
            }
         }
      );
      var0.rawset("canDelete", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            var1.push(liveApi(var0) && var2 >= 1 && var1.get(0) instanceof KahluaTable var4 && canDelete(var4));
            return 1;
         }
      });
      var0.rawset("delete", (JavaFunction)(var1, var2) -> {
         synchronized (GATE) {
            if (var2 >= 3 && validCallback(var0, var1.get(2), number(var1.get(1))) && var1.get(0) instanceof KahluaTable var4) {
               deleteItems(var4);
            }

            return 0;
         }
      });
      return var0;
   }

   private static int number(Object var0) {
      return var0 instanceof Number var1 ? var1.intValue() : -1;
   }
}
