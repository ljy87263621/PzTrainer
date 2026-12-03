package pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035;

import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.KahluaTable;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.ZomboidGlobals;
import zombie.Lua.LuaManager;
import zombie.WorldSoundManager.WorldSound;
import zombie.characterTextures.BloodBodyPartType;
import zombie.characters.CharacterStat;
import zombie.characters.IsoPlayer;
import zombie.characters.Stats;
import zombie.characters.BodyDamage.BodyPartType;
import zombie.core.ActionManager;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.visual.HumanVisual;
import zombie.gameStates.IngameState;
import zombie.inventory.InventoryItem;
import zombie.inventory.InventoryItemFactory;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.iso.IsoGridSquare;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.HumanVisualPacket;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.actions.EatFoodPacket;
import zombie.network.packets.sound.WorldSoundPacket;
import zombie.scripting.objects.CharacterTrait;
import zombie.scripting.objects.ItemBodyLocation;

public final class PlayerNeeds {
   public static final int ABI = 2;
   public static final int CLEAN = 1;
   public static final int TRAITS_KNOWN = 2;
   public static final int SMOKER = 4;
   public static final int DEAF = 8;
   public static final int BOREDOM_UNAVAILABLE = 16;
   public static final int ACTION_LAYOUT_UNAVAILABLE = 32;
   public static final int LUA_UNAVAILABLE = 64;
   public static final int PACKET_FAILURE = 128;
   public static final int SOUND_UNAVAILABLE = 256;
   public static final int ACTION_FAILURE = 512;
   private static final int CLEANUP_FAILURE = 1024;
   private static final int PENDING = 1073741824;
   private static final int NONE = 0;
   private static final int BOREDOM = 1;
   private static final int WASH = 2;
   private static final long MIN_ACTION_TIMEOUT_NS = 15000000000L;
   private static final long MAX_ACTION_TIMEOUT_NS = 300000000000L;
   private static final Runnable UPDATE = PlayerNeeds::updateOnMainThread;
   private static final NeedsSchedule schedule = new NeedsSchedule();
   private static final ExactActionTracker trackedAction = new ExactActionTracker();
   private static final Object[] removeGlassArguments = new Object[5];
   private static final Object[] washArguments = new Object[3];
   private static final WorldSound sourceSound = new WorldSound();
   private static IsoPlayer requestedPlayer;
   private static IsoPlayer player;
   private static UdpConnection connection;
   private static Food cigar;
   private static EatFoodPacket eatPacket;
   private static HumanVisualPacket visualPacket;
   private static WorldSoundPacket soundPacket;
   private static KahluaTable actionEnvironment;
   private static Object removeGlassClass;
   private static Object removeGlassConstructor;
   private static Object washClass;
   private static Object washConstructor;
   private static byte transaction;
   private static int actionKind;
   private static int status = 1;
   private static long actionDeadline;
   private static boolean requestedEnabled;
   private static boolean queued;
   private static boolean temporaryDirt;
   private static boolean clearPanicAfterBoredom;

   private PlayerNeeds() {
   }

   public static synchronized String diagnostics() {
      return "enabled=" + requestedEnabled + "; action=" + (actionKind == 1 ? "boredom" : actionKind == 2 ? "wash" : "none")
         + "; actionId=" + Byte.toUnsignedInt(transaction) + "; queued=" + queued
         + "; temporaryDirt=" + temporaryDirt + "; failures=" + (status & (128 | 512 | 1024))
         + "; availability=" + (status & (16 | 32 | 64 | 256));
   }

   public static int traits(IsoPlayer var0) {
      if (var0 == null) {
         return 0;
      }

      try {
         byte var1 = 2;
         if (var0.hasTrait(CharacterTrait.SMOKER)) {
            var1 |= 4;
         }

         if (var0.hasTrait(CharacterTrait.DEAF)) {
            var1 |= 8;
         }

         if (!var0.hasTrait(CharacterTrait.HEMOPHOBIC) || !var0.hasTrait(CharacterTrait.DESENSITIZED)) {
            var1 |= 16;
         }

         return var1;
      } catch (RuntimeException | LinkageError var2) {
         return 0;
      }
   }

   public static synchronized int request(IsoPlayer var0, boolean var1) {
      requestedPlayer = var0;
      requestedEnabled = var1;
      if (!var1 && var0 == null && !queued && clean()) {
         return status | 1;
      }

      if (!queued) {
         if (!MainThread.isRunning()) {
            abandon();
            status = 129;
            return status;
         }

         queued = true;

         try {
            MainThread.queueInvokeOnMainThread(UPDATE);
         } catch (RuntimeException | LinkageError var3) {
            queued = false;
            abandon();
            status = (clean() ? 1 : 0) | 128;
         }
      }

      return status | (queued ? 1073741824 : 0);
   }

   private static synchronized void updateOnMainThread() {
      try {
         status = update(requestedPlayer, requestedEnabled);
      } catch (RuntimeException | LinkageError var8) {
         boolean var1;
         try {
            var1 = cleanup(true);
         } catch (RuntimeException | LinkageError var7) {
            abandon();
            var1 = true;
         }

         status = (var1 ? 1 : 1024) | 128;
      } finally {
         queued = false;
      }
   }

   private static int update(IsoPlayer var0, boolean var1) {
      if (!luaReady()) {
         return clean() ? 1 : 0;
      }

      if (!var1 || var0 == null) {
         return cleanup(true) ? 1 : 1152;
      }

      if (!connected(var0)) {
         return cleanup(false) ? 1 : 1024;
      }

      int var2 = traits(var0);
      if ((var2 & 2) == 0) {
         boolean var10 = cleanup(true);
         return (var10 ? 1 : 1024) | 128;
      }

      if ((var2 & 4) != 0) {
         return var2 | (cleanup(true) ? 1 : 1152);
      }

      if (player != var0 || connection != GameClient.connection) {
         if (!cleanup(true)) {
            return var2 | 128 | 1024;
         }

         player = var0;
         connection = GameClient.connection;
         schedule.reset();
      }

      Stats var3 = player.getStats();
      long var4 = System.nanoTime();
      if (!ExactActionTracker.available()) {
         var2 |= 32;
      }

      boolean var6 = transaction != 0;
      var2 |= updateOwnedAction(var3, var4);
      boolean var7 = true;
      if (!var6 && transaction == 0 && temporaryDirt) {
         var7 = cleanTemporaryDirt(true);
         if (!var7) {
            var2 |= 128;
         }
      }

      if (clearPanicAfterBoredom && var3.get(CharacterStat.BOREDOM) <= 25.0F) {
         var3.reset(CharacterStat.PANIC);
         clearPanicAfterBoredom = false;
      }

      if (schedule.eatDue(var3.get(CharacterStat.HUNGER), var3.get(CharacterStat.FOOD_SICKNESS), var4)) {
         if (!sendFood(var3)) {
            var2 |= 128;
         }

         schedule.eatAttempted(var4);
      }

      if (schedule.drinkDue(var4)) {
         if (!sendDrink(var3)) {
            var2 |= 128;
         }

         schedule.drinkAttempted(var4);
      }

      if ((var2 & 8) == 0 && schedule.stressDue(var3.get(CharacterStat.STRESS), var4)) {
         int var8 = sendStress(var3);
         var2 |= var8;
         schedule.stressAttempted(var4, var8 == 0);
      }

      if (var7 && !var6 && transaction == 0 && ExactActionTracker.available() && ExactActionTracker.idle(player)) {
         boolean var11 = (var2 & 16) == 0 && schedule.boredomDue(var3.get(CharacterStat.BOREDOM), var4);
         if (var11) {
            schedule.boredomStarted();
            var2 |= startAction(1, var4);
         } else if (schedule.washing(var3.get(CharacterStat.UNHAPPINESS))) {
            var2 |= startAction(2, var4);
         }
      } else {
         schedule.boredomDue(var3.get(CharacterStat.BOREDOM), var4);
         schedule.washing(var3.get(CharacterStat.UNHAPPINESS));
      }

      return var2;
   }

   private static boolean luaReady() {
      return Thread.currentThread() == MainThread.mainThread
         && LuaManager.thread != null
         && LuaManager.caller != null
         && LuaManager.env != null
         && LuaManager.thread.debugOwnerThread == Thread.currentThread();
   }

   private static boolean connected(IsoPlayer var0) {
      return GameWindow.states.current instanceof IngameState
         && !GameWindow.serverDisconnected
         && GameClient.client
         && GameClient.instance != null
         && GameClient.instance.connected
         && GameClient.instance.playerConnectSent
         && GameClient.connection != null
         && GameClient.connection.isReady()
         && var0 != null
         && var0 == IsoPlayer.getInstance()
         && var0.isLocalPlayer()
         && !var0.isDead()
         && var0.getOnlineID() != -1
         && var0.getCurrentSquare() != null;
   }

   private static boolean sendFood(Stats var0) {
      if (cigar == null) {
         if (!(InventoryItemFactory.CreateItem("Base.Cigar") instanceof Food var2)) {
            return false;
         }

         var2.setID(-1);
         cigar = var2;
         eatPacket = new EatFoodPacket();
      }

      cigar.setFoodSicknessChange(-100);
      cigar.setInverseCoughProbability(0);
      cigar.setInverseCoughProbabilitySmoker(0);
      eatPacket.set(player, cigar, 1.0F);
      if (!sendPacket(eatPacket, PacketType.EatFood)) {
         return false;
      } else {
         return !player.EatOnClient(cigar, 1.0F) ? false : var0.get(CharacterStat.HUNGER) >= 0.0F;
      }
   }

   private static boolean sendDrink(Stats var0) {
      if (connected(player) && GameClient.connection == connection) {
         boolean var1 = false;

         try {
            ByteBufferWriter var2 = connection.startPacket();
            var1 = true;
            PacketType.Drink.doPacket(var2);
            var2.putByte((byte)player.getIndex());
            var2.putFloat(1.0F);
            if (connection.isLimitExceeded(PacketType.Drink)) {
               connection.cancelPacket();
               return false;
            } else {
               connection.endPacket(PacketType.Drink.packetPriority, PacketType.Drink.packetReliability, PacketType.Drink.orderingChannel);
               var0.remove(CharacterStat.THIRST, 1.0F);
               return true;
            }
         } catch (RuntimeException | LinkageError var3) {
            if (var1) {
               connection.cancelPacket();
            }

            return false;
         }
      } else {
         return false;
      }
   }

   private static int sendStress(Stats var0) {
      double var1 = ZomboidGlobals.stressFromSoundsMultiplier;
      if (var1 > 0.0 && Double.isFinite(var1)) {
         float var3 = Math.nextDown((float)(-1.0 / var1));
         if (var3 < 0.0F && Float.isFinite(var3)) {
            IsoGridSquare var4 = player.getCurrentSquare();
            if (var4 == null) {
               return 128;
            }

            if (soundPacket == null) {
               soundPacket = new WorldSoundPacket();
            }

            sourceSound.source = player;
            sourceSound.x = var4.getX();
            sourceSound.y = var4.getY();
            sourceSound.z = var4.getZ();
            sourceSound.radius = 1;
            sourceSound.volume = 0;
            sourceSound.stresshumans = true;
            sourceSound.stressAnimals = false;
            sourceSound.stressZombies = false;
            sourceSound.zombieIgnoreDist = 0.0F;
            sourceSound.stressMod = var3;
            sourceSound.sourceIsZombie = false;
            sourceSound.repeating = false;
            soundPacket.setData(new Object[]{sourceSound});
            if (!sendPacket(soundPacket, PacketType.WorldSoundPacket)) {
               return 128;
            }

            var0.add(CharacterStat.STRESS, var3 * (float)var1);
            return 0;
         } else {
            return 256;
         }
      } else {
         return 256;
      }
   }

   private static boolean sendVisual() {
      if (visualPacket == null) {
         visualPacket = new HumanVisualPacket();
      }

      visualPacket.setData(new Object[]{player});
      return sendPacket(visualPacket, PacketType.HumanVisual, PacketType.NetTimedAction);
   }

   private static boolean sendPacket(INetworkPacket var0, PacketType var1) {
      return sendPacket(var0, var1, var1);
   }

   private static boolean sendPacket(INetworkPacket var0, PacketType var1, PacketType var2) {
      if (connected(player) && GameClient.connection == connection) {
         boolean var3 = false;

         try {
            ByteBufferWriter var4 = connection.startPacket();
            var3 = true;
            var1.doPacket(var4);
            var0.write(var4);
            if (connection.isLimitExceeded(var1)) {
               connection.cancelPacket();
               return false;
            } else {
               connection.endPacket(var2.packetPriority, var2.packetReliability, var2.orderingChannel);
               return true;
            }
         } catch (RuntimeException | LinkageError var5) {
            if (var3) {
               connection.cancelPacket();
            }

            return false;
         }
      } else {
         return false;
      }
   }

   private static int updateOwnedAction(Stats var0, long var1) {
      if (transaction == 0) {
         return 0;
      }

      if (trackedAction.rejected()) {
         return finishAction(false, var0, var1);
      }

      if (trackedAction.done()) {
         return finishAction(true, var0, var1);
      }

      if (trackedAction.present() && var1 - actionDeadline <= 0L) {
         return 0;
      }

      if (connected(player) && GameClient.connection == connection) {
         ExactActionTracker.remove(player, transaction, true);
      }

      return finishAction(false, var0, var1);
   }

   private static int finishAction(boolean var0, Stats var1, long var2) {
      trackedAction.remove(transaction);
      transaction = 0;
      int var4 = actionKind;
      actionKind = 0;
      actionDeadline = 0L;
      short var5 = 0;
      if (var4 == 2) {
         if (var0) {
            var1.remove(CharacterStat.UNHAPPINESS, 2.0F);
            removeMakeup();
         }

         if (!cleanTemporaryDirt(true)) {
            var5 |= 128;
         }
      }

      if (var0 && var4 == 1) {
         clearPanicAfterBoredom = true;
      }

      if (!var0) {
         schedule.actionFailed(var2);
         var5 |= 512;
      }

      return var5;
   }

   private static int startAction(int var0, long var1) {
      if (!resolveAction(var0)) {
         schedule.actionFailed(var1);
         return 64;
      }

      if (var0 == 2) {
         HumanVisual var3 = player.getHumanVisual();
         var3.setBlood(BloodBodyPartType.Hand_L, 0.0F);
         var3.setDirt(BloodBodyPartType.Hand_L, 1.0F);
         temporaryDirt = true;
         if (!sendVisual()) {
            cleanTemporaryDirt(false);
            schedule.actionFailed(var1);
            return 128;
         }
      }

      Object[] var18 = var0 == 1 ? removeGlassArguments : washArguments;
      Object var4;
      if (var0 == 1) {
         var4 = removeGlassConstructor;
         var18[0] = removeGlassClass;
         var18[1] = player;
         var18[2] = player;
         var18[3] = player.getBodyDamage().getBodyPart(BodyPartType.Hand_R);
         var18[4] = Boolean.FALSE;
      } else {
         var4 = washConstructor;
         var18[0] = washClass;
         var18[1] = player;
         var18[2] = player;
      }

      try {
         LuaReturn var5 = LuaManager.caller.protectedCall(LuaManager.thread, var4, var18);
         if (var5.isSuccess() && var5.getFirst() instanceof KahluaTable var6) {
            byte var19 = ActionManager.getInstance().createNetTimedAction(player, var6);
            if (var19 != 0 && trackedAction.track(var19, player)) {
               transaction = var19;
               actionKind = var0;
               long var8 = Math.max(0, trackedAction.duration());
               long var10 = Math.clamp(var8 * 1000000L + 15000000000L, 15000000000L, 300000000000L);
               actionDeadline = after(var1, var10);
               return 0;
            }

            if (var19 != 0) {
               ExactActionTracker.remove(player, var19, true);
            }

            return failedStart(var1, 512);
         } else {
            return failedStart(var1, 64);
         }
      } finally {
         for (int var15 = 0; var15 < var18.length; var15++) {
            var18[var15] = null;
         }
      }
   }

   private static int failedStart(long var0, int var2) {
      if (temporaryDirt && !cleanTemporaryDirt(true)) {
         var2 |= 128;
      }

      schedule.actionFailed(var0);
      return var2;
   }

   private static boolean resolveAction(int var0) {
      KahluaTable var1 = LuaManager.env;
      if (var1 != actionEnvironment) {
         actionEnvironment = var1;
         washConstructor = null;
         washClass = null;
         removeGlassConstructor = null;
         removeGlassClass = null;
      }

      if (var1 == null) {
         return false;
      }

      if (var0 == 1) {
         if (removeGlassClass == null) {
            removeGlassClass = LuaManager.get("ISRemoveGlass");
         }

         if (removeGlassConstructor == null) {
            removeGlassConstructor = LuaManager.getFunctionObject("ISRemoveGlass.new");
         }

         return removeGlassClass != null && removeGlassConstructor != null;
      } else {
         if (washClass == null) {
            washClass = LuaManager.get("ISWashYourself");
         }

         if (washConstructor == null) {
            washConstructor = LuaManager.getFunctionObject("ISWashYourself.new");
         }

         return washClass != null && washConstructor != null;
      }
   }

   private static boolean cleanTemporaryDirt(boolean var0) {
      if (temporaryDirt && player != null) {
         HumanVisual var1 = player.getHumanVisual();
         var1.setBlood(BloodBodyPartType.Hand_L, 0.0F);
         var1.setDirt(BloodBodyPartType.Hand_L, 0.0F);
         if (var0 && !sendVisual()) {
            return false;
         }

         temporaryDirt = false;
         return true;
      } else {
         return true;
      }
   }

   private static void removeMakeup() {
      removeMakeup(ItemBodyLocation.MAKE_UP_FULL_FACE);
      removeMakeup(ItemBodyLocation.MAKE_UP_EYES);
      removeMakeup(ItemBodyLocation.MAKE_UP_EYES_SHADOW);
      removeMakeup(ItemBodyLocation.MAKE_UP_LIPS);
   }

   private static void removeMakeup(ItemBodyLocation var0) {
      InventoryItem var1 = player.getWornItem(var0);
      if (var1 != null) {
         player.removeWornItem(var1);
         player.getInventory().Remove(var1);
      }
   }

   private static boolean cleanup(boolean var0) {
      if (transaction != 0) {
         if (var0 && connected(player) && GameClient.connection == connection) {
            ExactActionTracker.remove(player, transaction, true);
         } else {
            trackedAction.remove(transaction);
         }
      }

      trackedAction.clear();
      transaction = 0;
      actionKind = 0;
      actionDeadline = 0L;
      if (!cleanTemporaryDirt(connected(player) && GameClient.connection == connection)) {
         return false;
      }

      if (!discardFabricatedFood()) {
         return false;
      }

      releaseSession();
      return true;
   }

   private static boolean discardFabricatedFood() {
      Food var0 = cigar;
      if (var0 == null) {
         eatPacket = null;
         return true;
      }

      try {
         ItemContainer var1 = var0.getContainer();
         if (var1 != null) {
            var1.Remove(var0);
            if (var1.contains(var0)) {
               return false;
            }
         } else if (player != null) {
            player.removeFromHands(var0);
         }

         cigar = null;
         eatPacket = null;
         return true;
      } catch (RuntimeException | LinkageError var2) {
         return false;
      }
   }

   private static void abandon() {
      trackedAction.clear();
      transaction = 0;
      actionKind = 0;
      temporaryDirt = false;
      releaseSession();
   }

   private static void releaseSession() {
      schedule.reset();
      requestedPlayer = null;
      requestedEnabled = false;
      player = null;
      connection = null;
      cigar = null;
      eatPacket = null;
      visualPacket = null;
      soundPacket = null;
      sourceSound.source = null;
      actionEnvironment = null;
      washConstructor = null;
      washClass = null;
      removeGlassConstructor = null;
      removeGlassClass = null;
      clearPanicAfterBoredom = false;
      temporaryDirt = false;
   }

   private static boolean clean() {
      return requestedPlayer == null
         && player == null
         && connection == null
         && cigar == null
         && eatPacket == null
         && visualPacket == null
         && soundPacket == null
         && transaction == 0
         && !temporaryDirt;
   }

   private static long after(long var0, long var2) {
      return var0 > Long.MAX_VALUE - var2 ? Long.MAX_VALUE : var0 + var2;
   }
}
