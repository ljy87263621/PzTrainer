/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.GameWindow
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.WorldSoundManager$WorldSound
 *  zombie.ZomboidGlobals
 *  zombie.characterTextures.BloodBodyPartType
 *  zombie.characters.BodyDamage.BodyPartType
 *  zombie.characters.CharacterStat
 *  zombie.characters.IsoPlayer
 *  zombie.characters.Stats
 *  zombie.core.ActionManager
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.core.skinnedmodel.visual.HumanVisual
 *  zombie.gameStates.IngameState
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.InventoryItemFactory
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.Food
 *  zombie.iso.IsoGridSquare
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.HumanVisualPacket
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.actions.EatFoodPacket
 *  zombie.network.packets.sound.WorldSoundPacket
 *  zombie.scripting.objects.CharacterTrait
 *  zombie.scripting.objects.ItemBodyLocation
 */
package pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035;

import pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035.ExactActionTracker;
import pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035.NeedsSchedule;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.KahluaTable;
import zombie.GameWindow;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.WorldSoundManager;
import zombie.ZomboidGlobals;
import zombie.characterTextures.BloodBodyPartType;
import zombie.characters.BodyDamage.BodyPartType;
import zombie.characters.CharacterStat;
import zombie.characters.IsoPlayer;
import zombie.characters.Stats;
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
import zombie.network.PacketTypes;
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
    private static final int PENDING = 0x40000000;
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
    private static final WorldSoundManager.WorldSound sourceSound = new WorldSoundManager.WorldSound();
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
    private static int status;
    private static long actionDeadline;
    private static boolean requestedEnabled;
    private static boolean queued;
    private static boolean temporaryDirt;
    private static boolean clearPanicAfterBoredom;

    private PlayerNeeds() {
    }

    public static int traits(IsoPlayer isoPlayer) {
        if (isoPlayer == null) {
            return 0;
        }
        try {
            int n = 2;
            if (isoPlayer.hasTrait(CharacterTrait.SMOKER)) {
                n |= 4;
            }
            if (isoPlayer.hasTrait(CharacterTrait.DEAF)) {
                n |= 8;
            }
            if (!isoPlayer.hasTrait(CharacterTrait.HEMOPHOBIC) || !isoPlayer.hasTrait(CharacterTrait.DESENSITIZED)) {
                n |= 0x10;
            }
            return n;
        }
        catch (LinkageError | RuntimeException throwable) {
            return 0;
        }
    }

    public static synchronized int request(IsoPlayer isoPlayer, boolean bl) {
        requestedPlayer = isoPlayer;
        requestedEnabled = bl;
        if (!bl && isoPlayer == null && !queued && PlayerNeeds.clean()) {
            return status | 1;
        }
        if (!queued) {
            if (!MainThread.isRunning()) {
                PlayerNeeds.abandon();
                status = 129;
                return status;
            }
            queued = true;
            try {
                MainThread.queueInvokeOnMainThread((Runnable)UPDATE);
            }
            catch (LinkageError | RuntimeException throwable) {
                queued = false;
                PlayerNeeds.abandon();
                status = (PlayerNeeds.clean() ? 1 : 0) | 0x80;
            }
        }
        return status | (queued ? 0x40000000 : 0);
    }

    private static synchronized void updateOnMainThread() {
        try {
            status = PlayerNeeds.update(requestedPlayer, requestedEnabled);
        }
        catch (LinkageError | RuntimeException throwable) {
            boolean bl;
            try {
                bl = PlayerNeeds.cleanup(true);
            }
            catch (LinkageError | RuntimeException throwable2) {
                PlayerNeeds.abandon();
                bl = true;
            }
            status = (bl ? 1 : 1024) | 0x80;
        }
        finally {
            queued = false;
        }
    }

    private static int update(IsoPlayer isoPlayer, boolean bl) {
        int n;
        if (!PlayerNeeds.luaReady()) {
            return PlayerNeeds.clean() ? 1 : 0;
        }
        if (!bl || isoPlayer == null) {
            return PlayerNeeds.cleanup(true) ? 1 : 1152;
        }
        if (!PlayerNeeds.connected(isoPlayer)) {
            return PlayerNeeds.cleanup(false) ? 1 : 1024;
        }
        int n2 = PlayerNeeds.traits(isoPlayer);
        if ((n2 & 2) == 0) {
            boolean bl2 = PlayerNeeds.cleanup(true);
            return (bl2 ? 1 : 1024) | 0x80;
        }
        if ((n2 & 4) != 0) {
            return n2 | (PlayerNeeds.cleanup(true) ? 1 : 1152);
        }
        if (player != isoPlayer || connection != GameClient.connection) {
            if (!PlayerNeeds.cleanup(true)) {
                return n2 | 0x80 | 0x400;
            }
            player = isoPlayer;
            connection = GameClient.connection;
            schedule.reset();
        }
        Stats stats = player.getStats();
        long l = System.nanoTime();
        if (!ExactActionTracker.available()) {
            n2 |= 0x20;
        }
        boolean bl3 = transaction != 0;
        n2 |= PlayerNeeds.updateOwnedAction(stats, l);
        boolean bl4 = true;
        if (!bl3 && transaction == 0 && temporaryDirt && !(bl4 = PlayerNeeds.cleanTemporaryDirt(true))) {
            n2 |= 0x80;
        }
        if (clearPanicAfterBoredom && stats.get(CharacterStat.BOREDOM) <= 25.0f) {
            stats.reset(CharacterStat.PANIC);
            clearPanicAfterBoredom = false;
        }
        if (schedule.eatDue(stats.get(CharacterStat.HUNGER), stats.get(CharacterStat.FOOD_SICKNESS), l)) {
            if (!PlayerNeeds.sendFood(stats)) {
                n2 |= 0x80;
            }
            schedule.eatAttempted(l);
        }
        if (schedule.drinkDue(l)) {
            if (!PlayerNeeds.sendDrink(stats)) {
                n2 |= 0x80;
            }
            schedule.drinkAttempted(l);
        }
        if ((n2 & 8) == 0 && schedule.stressDue(stats.get(CharacterStat.STRESS), l)) {
            n = PlayerNeeds.sendStress(stats);
            n2 |= n;
            schedule.stressAttempted(l, n == 0);
        }
        if (bl4 && !bl3 && transaction == 0 && ExactActionTracker.available() && ExactActionTracker.idle(player)) {
            int n3 = n = (n2 & 0x10) == 0 && schedule.boredomDue(stats.get(CharacterStat.BOREDOM), l) ? 1 : 0;
            if (n != 0) {
                schedule.boredomStarted();
                n2 |= PlayerNeeds.startAction(1, l);
            } else if (schedule.washing(stats.get(CharacterStat.UNHAPPINESS))) {
                n2 |= PlayerNeeds.startAction(2, l);
            }
        } else {
            schedule.boredomDue(stats.get(CharacterStat.BOREDOM), l);
            schedule.washing(stats.get(CharacterStat.UNHAPPINESS));
        }
        return n2;
    }

    private static boolean luaReady() {
        return Thread.currentThread() == MainThread.mainThread && LuaManager.thread != null && LuaManager.caller != null && LuaManager.env != null && LuaManager.thread.debugOwnerThread == Thread.currentThread();
    }

    private static boolean connected(IsoPlayer isoPlayer) {
        return GameWindow.states.current instanceof IngameState && !GameWindow.serverDisconnected && GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.instance.playerConnectSent && GameClient.connection != null && GameClient.connection.isReady() && isoPlayer != null && isoPlayer == IsoPlayer.getInstance() && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.getOnlineID() != -1 && isoPlayer.getCurrentSquare() != null;
    }

    private static boolean sendFood(Stats stats) {
        if (cigar == null) {
            InventoryItem inventoryItem = InventoryItemFactory.CreateItem((String)"Base.Cigar");
            if (!(inventoryItem instanceof Food)) {
                return false;
            }
            Food food = (Food)inventoryItem;
            food.setID(-1);
            cigar = food;
            eatPacket = new EatFoodPacket();
        }
        cigar.setFoodSicknessChange(-100);
        cigar.setInverseCoughProbability(0);
        cigar.setInverseCoughProbabilitySmoker(0);
        eatPacket.set(player, cigar, 1.0f);
        if (!PlayerNeeds.sendPacket((INetworkPacket)eatPacket, PacketTypes.PacketType.EatFood)) {
            return false;
        }
        if (!player.EatOnClient((InventoryItem)cigar, 1.0f)) {
            return false;
        }
        return stats.get(CharacterStat.HUNGER) >= 0.0f;
    }

    private static boolean sendDrink(Stats stats) {
        if (!PlayerNeeds.connected(player) || GameClient.connection != connection) {
            return false;
        }
        boolean bl = false;
        try {
            ByteBufferWriter byteBufferWriter = connection.startPacket();
            bl = true;
            PacketTypes.PacketType.Drink.doPacket(byteBufferWriter);
            byteBufferWriter.putByte((byte)player.getIndex());
            byteBufferWriter.putFloat(1.0f);
            if (connection.isLimitExceeded(PacketTypes.PacketType.Drink)) {
                connection.cancelPacket();
                return false;
            }
            connection.endPacket(PacketTypes.PacketType.Drink.packetPriority, PacketTypes.PacketType.Drink.packetReliability, PacketTypes.PacketType.Drink.orderingChannel);
            stats.remove(CharacterStat.THIRST, 1.0f);
            return true;
        }
        catch (LinkageError | RuntimeException throwable) {
            if (bl) {
                connection.cancelPacket();
            }
            return false;
        }
    }

    private static int sendStress(Stats stats) {
        double d = ZomboidGlobals.stressFromSoundsMultiplier;
        if (!(d > 0.0) || !Double.isFinite(d)) {
            return 256;
        }
        float f = Math.nextDown((float)(-1.0 / d));
        if (!(f < 0.0f) || !Float.isFinite(f)) {
            return 256;
        }
        IsoGridSquare isoGridSquare = player.getCurrentSquare();
        if (isoGridSquare == null) {
            return 128;
        }
        if (soundPacket == null) {
            soundPacket = new WorldSoundPacket();
        }
        PlayerNeeds.sourceSound.source = player;
        PlayerNeeds.sourceSound.x = isoGridSquare.getX();
        PlayerNeeds.sourceSound.y = isoGridSquare.getY();
        PlayerNeeds.sourceSound.z = isoGridSquare.getZ();
        PlayerNeeds.sourceSound.radius = 1;
        PlayerNeeds.sourceSound.volume = 0;
        PlayerNeeds.sourceSound.stresshumans = true;
        PlayerNeeds.sourceSound.stressAnimals = false;
        PlayerNeeds.sourceSound.stressZombies = false;
        PlayerNeeds.sourceSound.zombieIgnoreDist = 0.0f;
        PlayerNeeds.sourceSound.stressMod = f;
        PlayerNeeds.sourceSound.sourceIsZombie = false;
        PlayerNeeds.sourceSound.repeating = false;
        soundPacket.setData(new Object[]{sourceSound});
        if (!PlayerNeeds.sendPacket((INetworkPacket)soundPacket, PacketTypes.PacketType.WorldSoundPacket)) {
            return 128;
        }
        stats.add(CharacterStat.STRESS, f * (float)d);
        return 0;
    }

    private static boolean sendVisual() {
        if (visualPacket == null) {
            visualPacket = new HumanVisualPacket();
        }
        visualPacket.setData(new Object[]{player});
        return PlayerNeeds.sendPacket((INetworkPacket)visualPacket, PacketTypes.PacketType.HumanVisual, PacketTypes.PacketType.NetTimedAction);
    }

    private static boolean sendPacket(INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType) {
        return PlayerNeeds.sendPacket(iNetworkPacket, packetType, packetType);
    }

    private static boolean sendPacket(INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType, PacketTypes.PacketType packetType2) {
        if (!PlayerNeeds.connected(player) || GameClient.connection != connection) {
            return false;
        }
        boolean bl = false;
        try {
            ByteBufferWriter byteBufferWriter = connection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            iNetworkPacket.write(byteBufferWriter);
            if (connection.isLimitExceeded(packetType)) {
                connection.cancelPacket();
                return false;
            }
            connection.endPacket(packetType2.packetPriority, packetType2.packetReliability, packetType2.orderingChannel);
            return true;
        }
        catch (LinkageError | RuntimeException throwable) {
            if (bl) {
                connection.cancelPacket();
            }
            return false;
        }
    }

    private static int updateOwnedAction(Stats stats, long l) {
        if (transaction == 0) {
            return 0;
        }
        if (trackedAction.rejected()) {
            return PlayerNeeds.finishAction(false, stats, l);
        }
        if (trackedAction.done()) {
            return PlayerNeeds.finishAction(true, stats, l);
        }
        if (!trackedAction.present() || l - actionDeadline > 0L) {
            if (PlayerNeeds.connected(player) && GameClient.connection == connection) {
                ExactActionTracker.remove(player, transaction, true);
            }
            return PlayerNeeds.finishAction(false, stats, l);
        }
        return 0;
    }

    private static int finishAction(boolean bl, Stats stats, long l) {
        trackedAction.remove(transaction);
        transaction = 0;
        int n = actionKind;
        actionKind = 0;
        actionDeadline = 0L;
        int n2 = 0;
        if (n == 2) {
            if (bl) {
                stats.remove(CharacterStat.UNHAPPINESS, 2.0f);
                PlayerNeeds.removeMakeup();
            }
            if (!PlayerNeeds.cleanTemporaryDirt(true)) {
                n2 |= 0x80;
            }
        }
        if (bl && n == 1) {
            clearPanicAfterBoredom = true;
        }
        if (!bl) {
            schedule.actionFailed(l);
            n2 |= 0x200;
        }
        return n2;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static int startAction(int n, long l) {
        int n2;
        byte by;
        Object[] objectArray;
        block16: {
            KahluaTable kahluaTable;
            block15: {
                Object object;
                Object object2;
                if (!PlayerNeeds.resolveAction(n)) {
                    schedule.actionFailed(l);
                    return 64;
                }
                if (n == 2) {
                    objectArray = player.getHumanVisual();
                    objectArray.setBlood(BloodBodyPartType.Hand_L, 0.0f);
                    objectArray.setDirt(BloodBodyPartType.Hand_L, 1.0f);
                    temporaryDirt = true;
                    if (!PlayerNeeds.sendVisual()) {
                        PlayerNeeds.cleanTemporaryDirt(false);
                        schedule.actionFailed(l);
                        return 128;
                    }
                }
                Object[] objectArray2 = objectArray = n == 1 ? removeGlassArguments : washArguments;
                if (n == 1) {
                    object2 = removeGlassConstructor;
                    objectArray[0] = removeGlassClass;
                    objectArray[1] = player;
                    objectArray[2] = player;
                    objectArray[3] = player.getBodyDamage().getBodyPart(BodyPartType.Hand_R);
                    objectArray[4] = Boolean.FALSE;
                } else {
                    object2 = washConstructor;
                    objectArray[0] = washClass;
                    objectArray[1] = player;
                    objectArray[2] = player;
                }
                LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, object2, objectArray);
                if (luaReturn.isSuccess() && (object = luaReturn.getFirst()) instanceof KahluaTable) {
                    kahluaTable = (KahluaTable)object;
                    break block15;
                }
                int n3 = PlayerNeeds.failedStart(l, 64);
                for (int i = 0; i < objectArray.length; ++i) {
                    objectArray[i] = null;
                }
                return n3;
            }
            by = ActionManager.getInstance().createNetTimedAction(player, kahluaTable);
            if (by != 0 && trackedAction.track(by, player)) break block16;
            if (by != 0) {
                ExactActionTracker.remove(player, by, true);
            }
            int n4 = PlayerNeeds.failedStart(l, 512);
            for (int i = 0; i < objectArray.length; ++i) {
                objectArray[i] = null;
            }
            return n4;
        }
        try {
            transaction = by;
            actionKind = n;
            long l2 = Math.max(0, trackedAction.duration());
            long l3 = Math.clamp(l2 * 1000000L + 15000000000L, 15000000000L, 300000000000L);
            actionDeadline = PlayerNeeds.after(l, l3);
            n2 = 0;
        }
        catch (Throwable throwable) {
            for (int i = 0; i < objectArray.length; ++i) {
                objectArray[i] = null;
            }
            throw throwable;
        }
        for (int i = 0; i < objectArray.length; ++i) {
            objectArray[i] = null;
        }
        return n2;
    }

    private static int failedStart(long l, int n) {
        if (temporaryDirt && !PlayerNeeds.cleanTemporaryDirt(true)) {
            n |= 0x80;
        }
        schedule.actionFailed(l);
        return n;
    }

    private static boolean resolveAction(int n) {
        KahluaTable kahluaTable = LuaManager.env;
        if (kahluaTable != actionEnvironment) {
            actionEnvironment = kahluaTable;
            washConstructor = null;
            washClass = null;
            removeGlassConstructor = null;
            removeGlassClass = null;
        }
        if (kahluaTable == null) {
            return false;
        }
        if (n == 1) {
            if (removeGlassClass == null) {
                removeGlassClass = LuaManager.get((Object)"ISRemoveGlass");
            }
            if (removeGlassConstructor == null) {
                removeGlassConstructor = LuaManager.getFunctionObject((String)"ISRemoveGlass.new");
            }
            return removeGlassClass != null && removeGlassConstructor != null;
        }
        if (washClass == null) {
            washClass = LuaManager.get((Object)"ISWashYourself");
        }
        if (washConstructor == null) {
            washConstructor = LuaManager.getFunctionObject((String)"ISWashYourself.new");
        }
        return washClass != null && washConstructor != null;
    }

    private static boolean cleanTemporaryDirt(boolean bl) {
        if (!temporaryDirt || player == null) {
            return true;
        }
        HumanVisual humanVisual = player.getHumanVisual();
        humanVisual.setBlood(BloodBodyPartType.Hand_L, 0.0f);
        humanVisual.setDirt(BloodBodyPartType.Hand_L, 0.0f);
        if (bl && !PlayerNeeds.sendVisual()) {
            return false;
        }
        temporaryDirt = false;
        return true;
    }

    private static void removeMakeup() {
        PlayerNeeds.removeMakeup(ItemBodyLocation.MAKE_UP_FULL_FACE);
        PlayerNeeds.removeMakeup(ItemBodyLocation.MAKE_UP_EYES);
        PlayerNeeds.removeMakeup(ItemBodyLocation.MAKE_UP_EYES_SHADOW);
        PlayerNeeds.removeMakeup(ItemBodyLocation.MAKE_UP_LIPS);
    }

    private static void removeMakeup(ItemBodyLocation itemBodyLocation) {
        InventoryItem inventoryItem = player.getWornItem(itemBodyLocation);
        if (inventoryItem == null) {
            return;
        }
        player.removeWornItem(inventoryItem);
        player.getInventory().Remove(inventoryItem);
    }

    private static boolean cleanup(boolean bl) {
        if (transaction != 0) {
            if (bl && PlayerNeeds.connected(player) && GameClient.connection == connection) {
                ExactActionTracker.remove(player, transaction, true);
            } else {
                trackedAction.remove(transaction);
            }
        }
        trackedAction.clear();
        transaction = 0;
        actionKind = 0;
        actionDeadline = 0L;
        if (!PlayerNeeds.cleanTemporaryDirt(PlayerNeeds.connected(player) && GameClient.connection == connection)) {
            return false;
        }
        if (!PlayerNeeds.discardFabricatedFood()) {
            return false;
        }
        PlayerNeeds.releaseSession();
        return true;
    }

    private static boolean discardFabricatedFood() {
        Food food = cigar;
        if (food == null) {
            eatPacket = null;
            return true;
        }
        try {
            ItemContainer itemContainer = food.getContainer();
            if (itemContainer != null) {
                itemContainer.Remove((InventoryItem)food);
                if (itemContainer.contains((InventoryItem)food)) {
                    return false;
                }
            } else if (player != null) {
                player.removeFromHands((InventoryItem)food);
            }
            cigar = null;
            eatPacket = null;
            return true;
        }
        catch (LinkageError | RuntimeException throwable) {
            return false;
        }
    }

    private static void abandon() {
        trackedAction.clear();
        transaction = 0;
        actionKind = 0;
        temporaryDirt = false;
        PlayerNeeds.releaseSession();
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
        PlayerNeeds.sourceSound.source = null;
        actionEnvironment = null;
        washConstructor = null;
        washClass = null;
        removeGlassConstructor = null;
        removeGlassClass = null;
        clearPanicAfterBoredom = false;
        temporaryDirt = false;
    }

    private static boolean clean() {
        return requestedPlayer == null && player == null && connection == null && cigar == null && eatPacket == null && visualPacket == null && soundPacket == null && transaction == 0 && !temporaryDirt;
    }

    private static long after(long l, long l2) {
        return l > Long.MAX_VALUE - l2 ? Long.MAX_VALUE : l + l2;
    }

    static {
        status = 1;
    }
}

