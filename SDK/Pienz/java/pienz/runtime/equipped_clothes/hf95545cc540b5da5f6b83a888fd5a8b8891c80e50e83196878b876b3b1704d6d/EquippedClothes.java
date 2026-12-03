/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.GameWindow
 *  zombie.MainThread
 *  zombie.characterTextures.BloodBodyPartType
 *  zombie.characters.IsoPlayer
 *  zombie.characters.WornItems.WornItems
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.core.skinnedmodel.visual.ItemVisual
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.types.Clothing
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.SyncVisualsPacket
 */
package pienz.runtime.equipped_clothes.hf95545cc540b5da5f6b83a888fd5a8b8891c80e50e83196878b876b3b1704d6d;

import zombie.GameWindow;
import zombie.MainThread;
import zombie.characterTextures.BloodBodyPartType;
import zombie.characters.IsoPlayer;
import zombie.characters.WornItems.WornItems;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.visual.ItemVisual;
import zombie.inventory.InventoryItem;
import zombie.inventory.types.Clothing;
import zombie.network.GameClient;
import zombie.network.PacketTypes;
import zombie.network.packets.SyncVisualsPacket;

public final class EquippedClothes {
    public static final int ABI = 1;
    private static final int SUCCESS = 1;
    private static final int HAS_STATE = 2;
    private static final int PENDING = 4;
    private static final Runnable UPDATE = EquippedClothes::updateOnMainThread;
    private static IsoPlayer requestedPlayer;
    private static IsoPlayer player;
    private static UdpConnection connection;
    private static SyncVisualsPacket packet;
    private static int status;
    private static boolean requestedEnabled;
    private static boolean queued;
    private static boolean pendingPublication;

    private EquippedClothes() {
    }

    public static synchronized int request(IsoPlayer isoPlayer, boolean bl) {
        if (requestedPlayer != isoPlayer || requestedEnabled != bl) {
            status = 1;
        }
        requestedPlayer = isoPlayer;
        requestedEnabled = bl;
        if (!(bl || isoPlayer != null || queued || EquippedClothes.hasRetainedState())) {
            status = 1;
            return status;
        }
        if (!queued) {
            if (!MainThread.isRunning()) {
                EquippedClothes.abandon();
                status = bl ? 0 : 1;
                return status;
            }
            queued = true;
            try {
                MainThread.queueInvokeOnMainThread((Runnable)UPDATE);
            }
            catch (LinkageError | RuntimeException throwable) {
                queued = false;
                EquippedClothes.abandon();
                status = bl ? 0 : 1;
            }
        }
        return status | (EquippedClothes.hasRetainedState() ? 2 : 0) | (queued ? 4 : 0);
    }

    private static synchronized void updateOnMainThread() {
        try {
            status = EquippedClothes.update(requestedPlayer, requestedEnabled) ? 1 : 0;
        }
        catch (LinkageError | RuntimeException throwable) {
            status = 0;
        }
        finally {
            queued = false;
        }
    }

    private static boolean update(IsoPlayer isoPlayer, boolean bl) {
        if (!bl || isoPlayer == null) {
            EquippedClothes.releaseSession();
            return true;
        }
        if (!EquippedClothes.connected(isoPlayer)) {
            EquippedClothes.releaseSession();
            return true;
        }
        UdpConnection udpConnection = GameClient.connection;
        if (player != isoPlayer || connection != udpConnection) {
            EquippedClothes.releaseSession();
            player = isoPlayer;
            connection = udpConnection;
        }
        boolean bl2 = true;
        boolean bl3 = false;
        WornItems wornItems = player.getWornItems();
        for (int i = 0; i < wornItems.size(); ++i) {
            InventoryItem inventoryItem = wornItems.getItemByIndex(i);
            if (!(inventoryItem instanceof Clothing)) continue;
            Clothing clothing = (Clothing)inventoryItem;
            try {
                if (!EquippedClothes.needsRestore(clothing)) continue;
                bl3 = true;
                pendingPublication = true;
                EquippedClothes.restore(clothing);
                continue;
            }
            catch (LinkageError | RuntimeException throwable) {
                bl2 = false;
            }
        }
        if (bl3) {
            player.resetModelNextFrame();
        }
        if (pendingPublication && !EquippedClothes.publish()) {
            return false;
        }
        return bl2;
    }

    private static boolean needsRestore(Clothing clothing) {
        if (clothing.getCondition() != clothing.getConditionMax() || clothing.getDirtiness() != 0.0f || clothing.getBloodLevel() != 0.0f || clothing.getPatchesNumber() != 0) {
            return true;
        }
        ItemVisual itemVisual = clothing.getVisual();
        if (itemVisual == null) {
            return false;
        }
        for (int i = 0; i < BloodBodyPartType.MAX.index(); ++i) {
            BloodBodyPartType bloodBodyPartType = BloodBodyPartType.FromIndex((int)i);
            if (itemVisual.getBasicPatch(bloodBodyPartType) == 0.0f && itemVisual.getDenimPatch(bloodBodyPartType) == 0.0f && itemVisual.getLeatherPatch(bloodBodyPartType) == 0.0f && itemVisual.getHole(bloodBodyPartType) == 0.0f && itemVisual.getDirt(bloodBodyPartType) == 0.0f && itemVisual.getBlood(bloodBodyPartType) == 0.0f) continue;
            return true;
        }
        return false;
    }

    private static void restore(Clothing clothing) {
        clothing.setConditionNoSound(clothing.getConditionMax());
        clothing.setDirtiness(0.0f);
        clothing.setBloodLevel(0.0f);
        clothing.removeAllPatches();
        ItemVisual itemVisual = clothing.getVisual();
        if (itemVisual == null) {
            return;
        }
        for (int i = 0; i < BloodBodyPartType.MAX.index(); ++i) {
            itemVisual.removePatch(i);
            itemVisual.removeHole(i);
        }
        itemVisual.removeBlood();
        itemVisual.removeDirt();
    }

    private static boolean publish() {
        if (!EquippedClothes.connected(player) || GameClient.connection != connection) {
            return false;
        }
        if (packet == null) {
            packet = new SyncVisualsPacket();
        }
        packet.set(player);
        PacketTypes.PacketType packetType = PacketTypes.PacketType.SyncVisuals;
        boolean bl = false;
        try {
            ByteBufferWriter byteBufferWriter = connection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            packet.write(byteBufferWriter);
            if (connection.isLimitExceeded(packetType)) {
                connection.cancelPacket();
                return false;
            }
            connection.endPacket(packetType.packetPriority, packetType.packetReliability, packetType.orderingChannel);
            pendingPublication = false;
            return true;
        }
        catch (LinkageError | RuntimeException throwable) {
            if (bl) {
                connection.cancelPacket();
            }
            return false;
        }
    }

    private static boolean connected(IsoPlayer isoPlayer) {
        return !GameWindow.serverDisconnected && isoPlayer != null && isoPlayer == IsoPlayer.getInstance() && GameClient.client && GameClient.instance != null && GameClient.instance.connected && GameClient.connection != null;
    }

    private static boolean hasRetainedState() {
        return requestedEnabled || requestedPlayer != null || player != null || connection != null || packet != null || pendingPublication;
    }

    private static void releaseSession() {
        player = null;
        connection = null;
        packet = null;
        pendingPublication = false;
    }

    private static void abandon() {
        requestedPlayer = null;
        requestedEnabled = false;
        EquippedClothes.releaseSession();
    }

    static {
        status = 1;
    }
}

