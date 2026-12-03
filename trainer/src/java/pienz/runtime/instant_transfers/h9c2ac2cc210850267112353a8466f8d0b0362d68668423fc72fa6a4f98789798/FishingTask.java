package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.io.IOException;
import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.lang.invoke.MethodHandles.Lookup;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameTime;
import zombie.MainThread;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.FishingAction;
import zombie.core.NetTimedAction;
import zombie.core.Transaction.TransactionState;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoGridSquare;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.FishingActionPacket;
import zombie.network.packets.SyncItemFieldsPacket;
import zombie.scripting.ScriptManager;
import zombie.scripting.objects.Item;

public final class FishingTask {
   public static final int ABI = 1;
   public static final int IDLE = 0;
   public static final int PENDING = 1;
   public static final int COMPLETE = 2;
   public static final int FAILED = 3;
   public static final int REJECTED = 4;
   public static final int TIMED_OUT = 5;
   public static final int INTERRUPTED = 6;
   public static final int INVALID = 7;
   public static final int PREPARING = 8;
   public static final int CASTING = 9;
   public static final int WAITING_FISH = 10;
   public static final int PICKING_UP = 11;
   private static final int PREPARE = 1;
   private static final int WAIT_ACCEPT = 2;
   private static final int WAIT_CAST = 3;
   private static final int WAIT_ECHO = 4;
   private static final int WAIT_PICKUP = 5;
   private static final long ACCEPT_TIMEOUT = 8000000000L;
   private static final long ECHO_TIMEOUT = 20000000000L;
   private static final long PICKUP_TIMEOUT = 30000000000L;
   private static final long CATALOG_INTERVAL = 10000000000L;
   private static final String SOURCE = "PienZ fishing task";
   private static final String[] LURES = new String[]{"Base.Cricket", "Base.BaitFish", "Base.Worm", "Base.Crayfish", "Base.Dough", "Base.JigLure"};
   private static final Object LOCK = new Object();
   private static final VarHandle ACTIONS = field(ActionManager.class, "actions", ConcurrentLinkedQueue.class, true);
   private static final Class<?> ACTION_CLASS = actionClass();
   private static final VarHandle ACTION_ID = field(ACTION_CLASS, "id", byte.class, false);
   private static final VarHandle ACTION_STATE = field(ACTION_CLASS, "state", TransactionState.class, false);
   private static final VarHandle CURRENT_FISH = field(FishingAction.class, "currentFish", KahluaTable.class, false);
   private static final VarHandle CURRENT_ITEM = field(FishingAction.class, "currentFishItem", InventoryItem.class, false);
   private static final VarHandle CATCH_STARTED = field(FishingAction.class, "catchFishStarted", boolean.class, false);
   private static volatile String[] fishCatalog = new String[0];
   private static volatile int catalogVersion;
   private static IsoPlayer player;
   private static IsoPlayer catalogPlayer;
   private static UdpConnection connection;
   private static UdpConnection catalogConnection;
   private static IsoGridSquare square;
   private static String selectedType;
   private static int lureIndex;
   private static int size;
   private static int phase;
   private static int result;
   private static int fishId;
   private static int updateCount;
   private static byte actionId;
   private static byte pickupId;
   private static Object localAction;
   private static Object pickupAction;
   private static InventoryItem rod;
   private static InventoryItem fishItem;
   private static InventoryItem confirmedItem;
   private static KahluaTable fishState;
   private static KahluaTable environment;
   private static KahluaTable bridge;
   private static Event event;
   private static LuaClosure closure;
   private static LuaClosure originalBobberCallback;
   private static long deadline;
   private static long nextCatalog;
   private static float castUnits;
   private static float retryUnits;
   private static boolean queued;
   private static boolean cancelRequested;
   private static boolean serverEcho;

   private FishingTask() {
   }

   private static Class<?> actionClass() {
      try {
         return Class.forName("zombie.core.Action");
      } catch (ClassNotFoundException var1) {
         throw new ExceptionInInitializerError(var1);
      }
   }

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2, boolean var3) {
      try {
         Lookup var4 = MethodHandles.privateLookupIn(var0, MethodHandles.lookup());
         return var3 ? var4.findStaticVarHandle(var0, var1, var2) : var4.findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException var5) {
         throw new ExceptionInInitializerError(var5);
      }
   }

   public static boolean available(IsoPlayer var0) {
      if (var0 == null) {
         return false;
      }

      InventoryItem var1 = var0.getPrimaryHandItem();
      return var1 != null
         && var1.getScriptItem() != null
         && var1.getScriptItem().getWeaponSprite() != null
         && !var1.getScriptItem().getWeaponSprite().isBlank();
   }

   public static boolean begin(IsoPlayer var0, IsoGridSquare var1, String var2, int var3, int var4) {
      synchronized (LOCK) {
         if (phase == 0
            && MainThread.isRunning()
            && available(var0)
            && var1 != null
            && var2 != null
            && var3 >= 0
            && var3 < LURES.length
            && var4 >= 0
            && var4 <= 100
            && SessionReadiness.ready(var0, GameClient.connection)) {
            player = var0;
            connection = GameClient.connection;
            square = var1;
            selectedType = var2;
            lureIndex = var3;
            size = var4;
            result = 1;
            phase = 1;
            schedule();
            return true;
         } else {
            return false;
         }
      }
   }

   public static int poll(IsoPlayer var0) {
      synchronized (LOCK) {
         if (phase != 0 && (var0 != player || !SessionReadiness.ready(player, connection))) {
            finish(6);
         }

         if (phase != 0) {
            schedule();
         }
         int var2 = switch (phase) {
            case 0 -> result;
            case 1 -> 8;
            case 2, 3 -> 9;
            case 4 -> 10;
            case 5 -> 11;
            default -> 1;
         };
         if (phase == 0) {
            result = 0;
         }

         return var2;
      }
   }

   public static void cancel() {
      synchronized (LOCK) {
         cancelRequested = true;
         if (MainThread.isRunning()) {
            schedule();
         } else {
            phase = 0;
            result = 6;
            clearTask();
            cancelRequested = false;
         }
      }
   }

   public static int catalogVersion() {
      synchronized (LOCK) {
         if (MainThread.isRunning() && System.nanoTime() >= nextCatalog) {
            schedule();
         }
      }

      return catalogVersion;
   }

   public static String[] catalog() {
      return fishCatalog;
   }

   private static void schedule() {
      if (!queued) {
         if (Thread.currentThread() == MainThread.mainThread) {
            advance();
         } else if (MainThread.isRunning()) {
            queued = true;

            try {
               MainThread.queueInvokeOnMainThread(FishingTask::advance);
            } catch (RuntimeException | Error var1) {
               queued = false;
               if (phase != 0) {
                  finish(3);
               }
            }
         }
      }
   }

   private static void advance() {
      synchronized (LOCK) {
         queued = false;

         try {
            if (cancelRequested) {
               if (phase != 0) {
                  finish(6);
               }

               detach();
               fishCatalog = new String[0];
               catalogVersion++;
               catalogPlayer = null;
               catalogConnection = null;
               nextCatalog = 0L;
               cancelRequested = false;
               return;
            }

            if (phase != 0 && !SessionReadiness.ready(player, connection)) {
               finish(6);
               return;
            }

            refreshCatalog();
            switch (phase) {
               case 1:
                  prepare();
                  break;
               case 2:
                  awaitAccept();
                  break;
               case 3:
                  awaitCast();
                  break;
               case 4:
                  awaitEcho();
                  break;
               case 5:
                  awaitPickup();
            }
         } catch (RuntimeException | Error var3) {
            var3.printStackTrace();
            if (phase != 0) {
               finish(3);
            }
         }
      }
   }

   private static void refreshCatalog() {
      IsoPlayer var0 = IsoPlayer.getInstance();
      UdpConnection var1 = GameClient.connection;
      if (SessionReadiness.ready(var0, var1) && LuaManager.env != null && LuaManager.thread != null && LuaManager.caller != null) {
         long var2 = System.nanoTime();
         if (var0 != catalogPlayer || var1 != catalogConnection || var2 >= nextCatalog) {
            catalogPlayer = var0;
            catalogConnection = var1;
            nextCatalog = var2 + 10000000000L;
            KahluaTable var4 = fishingTable();
            if (var4 != null && var4.rawget("fishes") instanceof KahluaTable var5) {
               ArrayList<String> var11 = new ArrayList<>();

               for (int var7 = 1; var7 <= var5.len(); var7++) {
                  if (var5.rawget((double)var7) instanceof KahluaTable var8 && var8.rawget("itemType") instanceof String var9) {
                     Item var13 = ScriptManager.instance.FindItem(var9);
                     if (var13 != null && var13.getDisplayName() != null) {
                        var11.add(var9);
                        var11.add(var13.getDisplayName());
                     }
                  }
               }

               fishCatalog = var11.toArray(String[]::new);
               catalogVersion++;
            }
         }
      }
   }

   private static KahluaTable fishingTable() {
      return LuaManager.env != null && LuaManager.env.rawget("Fishing") instanceof KahluaTable var0 ? var0 : null;
   }

   private static KahluaTable selectedConfig() {
      KahluaTable var0 = fishingTable();
      if (var0 != null && var0.rawget("fishes") instanceof KahluaTable var1) {
         for (int var3 = 1; var3 <= var1.len(); var3++) {
            if (var1.rawget((double)var3) instanceof KahluaTable var5 && selectedType.equals(var5.rawget("itemType"))) {
               return var5;
            }
         }

         return null;
      } else {
         return null;
      }
   }

   private static boolean install() {
      if (environment == LuaManager.env && closure != null && event != null && event.callbacks.contains(closure)) {
         return true;
      }

      detach();
      if (LuaManager.env != null && LuaManager.thread != null && LuaManager.caller != null) {
         try {
            KahluaTable var0 = LuaManager.env;
            KahluaTable var1 = fishingTable();
            if (var1 != null && var1.rawget("Bobber") instanceof KahluaTable var2 && var2.rawget("onFishingActionMPUpdate") instanceof LuaClosure var3) {
               ArrayList var17 = new ArrayList();
               HashMap var5 = new HashMap();
               LuaEventManager.getEvents(var17, var5);
               Event var6 = (Event)var5.get("OnFishingActionMPUpdate");
               if (var6 == null) {
                  return false;
               }

               var6.callbacks.removeIf(var0x -> "PienZ fishing task".equals(var0x.prototype.filename));
               int var7 = var6.callbacks.indexOf(var3);
               if (var7 < 0) {
                  return false;
               }

               KahluaTable var8 = LuaManager.platform.newTable();
               var8.rawset("onUpdate", (JavaFunction)(var0x, var1x) -> {
                  var0x.push(var1x > 0 && var0x.get(0) instanceof KahluaTable var2x && onUpdate(var2x));
                  return 1;
               });
               var0.rawset("PienZFishingTask", var8);
               environment = var0;
               bridge = var8;
               LuaClosure var9 = LuaCompiler.loadstring(
                  "return function(original) return function(data) if PienZFishingTask.onUpdate(data) then return end local managers = Fishing.ManagerInstances local manager = managers and managers[data.player:getUsername()] if manager == nil or manager.fishingRod == nil or type(manager.fishingRod.bobber) ~= 'table' then return end original(data) end end",
                  "PienZ fishing task",
                  var0
               );
               LuaReturn var10 = LuaManager.caller.protectedCall(LuaManager.thread, var9, new Object[0]);
               if (var10.isSuccess() && var10.getFirst() instanceof LuaClosure var11) {
                  LuaReturn var18 = LuaManager.caller.protectedCall(LuaManager.thread, var11, new Object[]{var3});
                  if (var18.isSuccess() && var18.getFirst() instanceof LuaClosure var13) {
                     var6.callbacks.set(var7, var13);
                     event = var6;
                     closure = var13;
                     originalBobberCallback = var3;
                     return true;
                  } else {
                     detach();
                     return false;
                  }
               } else {
                  detach();
                  return false;
               }
            } else {
               return false;
            }
         } catch (IOException | RuntimeException var15) {
            detach();
            return false;
         }
      } else {
         return false;
      }
   }

   private static void detach() {
      if (event != null && closure != null) {
         int var0 = event.callbacks.indexOf(closure);
         if (var0 >= 0) {
            event.callbacks.set(var0, originalBobberCallback);
         }
      }

      if (environment != null && environment.rawget("PienZFishingTask") == bridge) {
         environment.rawset("PienZFishingTask", null);
      }

      environment = null;
      bridge = null;
      event = null;
      closure = null;
      originalBobberCallback = null;
   }

   private static boolean onUpdate(KahluaTable var0) {
      synchronized (LOCK) {
         if (phase >= 2 && phase <= 5 && var0.rawget("player") == player) {
            if (phase == 4
               && Boolean.TRUE.equals(var0.rawget("UpdateFish"))
               && var0.rawget("fishItem") instanceof InventoryItem var2
               && var2.getID() == fishId
               && selectedType.equals(var2.getFullType())) {
               confirmedItem = var2;
               serverEcho = true;
            }

            return true;
         } else {
            return false;
         }
      }
   }

   private static void prepare() {
      if (available(player) && player.getCell().getGridSquare(square.x, square.y, square.z) == square && selectedConfig() != null) {
         rod = player.getPrimaryHandItem();
         ItemContainer var0 = rod.getContainer();
         if (var0 != null && var0.getItemWithID(rod.getID()) == rod && install()) {
            KahluaTable var1 = rod.getModData();
            Object var2 = var1.rawget("fishing_HookType");
            Object var3 = var1.rawget("fishing_Lure");
            var1.rawset("fishing_HookType", "Base.FishingHook");
            var1.rawset("fishing_Lure", LURES[lureIndex]);
            SyncItemFieldsPacket var4 = new SyncItemFieldsPacket();
            var4.setData(new Object[]{player, rod});
            if (!InstantTransfers.sendPacket(connection, PacketType.SyncItemFields, var4, PacketType.FishingAction)) {
               var1.rawset("fishing_HookType", var2);
               var1.rawset("fishing_Lure", var3);
               finish(3);
            } else {
               KahluaTable var5 = LuaManager.platform.newTable();
               var5.rawset("catchFishStarted", Boolean.FALSE);
               actionId = ActionManager.getInstance().createFishingAction(player, rod, square, var5);
               if (actionId == 0) {
                  finish(3);
               } else {
                  phase = 2;
                  deadline = System.nanoTime() + 8000000000L;

                  for (Object var7 : (ConcurrentLinkedQueue)ACTIONS.get()) {
                     if (var7 instanceof FishingActionPacket && (byte)ACTION_ID.get((Object)var7) == actionId) {
                        localAction = var7;
                        break;
                     }
                  }

                  if (localAction == null) {
                     finish(3);
                  }
               }
            }
         } else {
            finish(3);
         }
      } else {
         finish(7);
      }
   }

   private static void awaitAccept() {
      if (player.getPrimaryHandItem() != rod) {
         finish(6);
      } else if (localAction == null) {
         finish(3);
      } else {
         TransactionState var0 = (TransactionState)ACTION_STATE.get((Object)localAction);
         if (var0 == TransactionState.Reject) {
            finish(4);
         } else {
            if (var0 == TransactionState.Accept) {
               phase = 3;
               castUnits = 0.0F;
               deadline = System.nanoTime() + 20000000000L;
            } else if (System.nanoTime() >= deadline) {
               finish(5);
            }
         }
      }
   }

   private static float tickUnits() {
      return Math.max(0.0F, GameTime.getInstance().getMultiplier());
   }

   private static void awaitCast() {
      if (player.getPrimaryHandItem() != rod) {
         finish(6);
      } else if ((TransactionState)ACTION_STATE.get((Object)localAction) == TransactionState.Reject) {
         finish(4);
      } else {
         castUnits = castUnits + tickUnits();
         if (castUnits >= 100.0F) {
            if (!makeFish() || !sendFishUpdate()) {
               finish(3);
               return;
            }

            phase = 4;
            updateCount = 0;
            retryUnits = 0.0F;
         } else if (System.nanoTime() >= deadline) {
            finish(5);
         }
      }
   }

   private static boolean makeFish() {
      KahluaTable var0 = fishingTable();
      KahluaTable var1 = selectedConfig();
      if (var0 != null && var1 != null && var0.rawget("Fish") instanceof KahluaTable var2) {
         LuaReturn var8 = LuaManager.caller
            .protectedCall(
               LuaManager.thread, var2.rawget("new"), new Object[]{var2, player, LURES[lureIndex], Boolean.TRUE, (double)square.x, (double)square.y}
            );
         if (var8.isSuccess() && var8.getFirst() instanceof KahluaTable var4) {
            LuaReturn var9 = LuaManager.caller.protectedCall(LuaManager.thread, var4.rawget("createFish"), new Object[]{var4, var1});
            if (var9.isSuccess() && var9.getFirst() instanceof InventoryItem var6) {
               var6.getModData().rawset("fishing_FishSize", (double)size);
               var4.rawset("fishItem", var6);
               var4.rawset("fishSizeLen", (double)size);
               var4.rawset("fishSize", size / 20.0);
               fishState = var4;
               fishItem = var6;
               fishId = var6.getID();
               return true;
            } else {
               return false;
            }
         } else {
            return false;
         }
      } else {
         return false;
      }
   }

   private static boolean sendFishUpdate() {
      if (fishState != null && fishItem != null && SessionReadiness.ready(player, connection)) {
         FishingActionPacket var0 = new FishingActionPacket();
         var0.setStartFishing(player, rod, square, LuaManager.platform.newTable());
         ACTION_ID.set((FishingActionPacket)var0, (byte)actionId);
         var0.setState(TransactionState.Accept);
         var0.contentFlag = (byte)(FishingAction.flagUpdateFish | FishingAction.flagUpdateBobberParameters);
         CURRENT_FISH.set((FishingActionPacket)var0, (KahluaTable)fishState);
         CURRENT_ITEM.set((FishingActionPacket)var0, (InventoryItem)fishItem);
         CATCH_STARTED.set((FishingActionPacket)var0, (boolean)true);
         return InstantTransfers.sendPacket(connection, PacketType.FishingAction, var0, PacketType.FishingAction);
      } else {
         return false;
      }
   }

   private static void awaitEcho() {
      if (player.getPrimaryHandItem() != rod) {
         finish(6);
      } else if (serverEcho) {
         if (!queuePickup()) {
            finish(3);
         } else {
            phase = 5;
            deadline = System.nanoTime() + 30000000000L;
         }
      } else if ((TransactionState)ACTION_STATE.get((Object)localAction) == TransactionState.Reject) {
         finish(4);
      } else if (System.nanoTime() >= deadline) {
         finish(5);
      } else {
         retryUnits = retryUnits + tickUnits();
         if (retryUnits >= 60.0F && updateCount < 3) {
            retryUnits = 0.0F;
            if (!sendFishUpdate()) {
               finish(3);
               return;
            }

            updateCount++;
         }
      }
   }

   private static boolean queuePickup() {
      if (confirmedItem != null && rod != null && player.getPrimaryHandItem() == rod && LuaManager.env != null) {
         if (!(LuaManager.env.rawget("ISPickupFishAction") instanceof KahluaTable var0)) {
            return false;
         } else {
            LuaReturn var5 = LuaManager.caller.protectedCall(LuaManager.thread, var0.rawget("new"), new Object[]{var0, player, rod, confirmedItem});
            if (var5.isSuccess() && var5.getFirst() instanceof KahluaTable var2) {
               if (var2.rawget("name") == null) {
                  var2.rawset("name", "PickupFish");
               }

               pickupId = ActionManager.getInstance().createNetTimedAction(player, var2);
               if (pickupId == 0) {
                  return false;
               }

               for (Object var4 : (ConcurrentLinkedQueue)ACTIONS.get()) {
                  if (var4 instanceof NetTimedAction && (byte)ACTION_ID.get((Object)var4) == pickupId) {
                     pickupAction = var4;
                     break;
                  }
               }

               return pickupAction != null;
            } else {
               return false;
            }
         }
      } else {
         return false;
      }
   }

   private static void awaitPickup() {
      ItemContainer var0 = player.getInventory();
      InventoryItem var1 = var0 == null ? null : var0.getItemWithID(fishId);
      if (var1 != null && selectedType.equals(var1.getFullType())) {
         finish(2);
      } else if (pickupAction != null && (TransactionState)ACTION_STATE.get((Object)pickupAction) == TransactionState.Reject) {
         finish(4);
      } else {
         if (System.nanoTime() >= deadline) {
            finish(5);
         }
      }
   }

   private static void finish(int var0) {
      if (phase > 1 && player != null && Thread.currentThread() == MainThread.mainThread && SessionReadiness.ready(player, connection)) {
         try {
            PlayerID var1 = new PlayerID();
            var1.set(player);
            if (actionId != 0) {
               ActionManager.remove(player, actionId);
            }

            if (pickupId != 0) {
               ActionManager.remove(player, pickupId);
            }
         } catch (RuntimeException var2) {
            var2.printStackTrace();
         }
      }

      result = var0;
      phase = 0;
      clearTask();
   }

   private static void clearTask() {
      player = null;
      connection = null;
      square = null;
      selectedType = null;
      rod = null;
      fishItem = null;
      confirmedItem = null;
      fishState = null;
      localAction = null;
      pickupAction = null;
      actionId = 0;
      pickupId = 0;
      fishId = 0;
      updateCount = 0;
      deadline = 0L;
      castUnits = 0.0F;
      retryUnits = 0.0F;
      serverEcho = false;
   }
}
