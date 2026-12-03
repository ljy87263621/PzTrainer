/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.GameWindow
 *  zombie.MainThread
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.debug.DebugType
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.ItemStatsPacket
 *  zombie.network.packets.SyncHandWeaponFieldsPacket
 *  zombie.network.packets.SyncItemFieldsPacket
 *  zombie.network.statistics.data.NetworkStatistic
 */
package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import java.nio.ByteBuffer;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.UnlimitedAmmoDirect;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.network.PacketTypes;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.SyncHandWeaponFieldsPacket;
import zombie.network.packets.SyncItemFieldsPacket;
import zombie.network.statistics.data.NetworkStatistic;

final class InventoryPackets {
    public static final int ABI = 1;
    private SyncItemFieldsPacket itemFields;
    private SyncHandWeaponFieldsPacket weaponFields;
    private ItemStatsPacket itemStats;
    private final Object[] arguments = new Object[2];

    InventoryPackets() {
    }

    static void requireGameThread() {
        if (Thread.currentThread() != MainThread.mainThread) {
            throw new IllegalStateException("Inventory: game thread required");
        }
    }

    static void validate(UdpConnection udpConnection, InventoryItem inventoryItem) {
        InventoryPackets.requireGameThread();
        if (GameWindow.serverDisconnected || !UnlimitedAmmoDirect.connected(udpConnection)) {
            throw new IllegalStateException("Inventory: disconnected");
        }
        if (inventoryItem == null || inventoryItem.getContainer() == null || inventoryItem.getContainer().getItemWithID(inventoryItem.getID()) != inventoryItem) {
            throw new IllegalStateException("Inventory: stale item");
        }
    }

    void send(UdpConnection udpConnection, PacketTypes.PacketType packetType, Object object, InventoryItem inventoryItem, PacketTypes.PacketType packetType2) {
        SyncItemFieldsPacket syncItemFieldsPacket;
        InventoryPackets.validate(udpConnection, inventoryItem);
        ItemContainer itemContainer = inventoryItem.getContainer();
        if (packetType == PacketTypes.PacketType.ItemStats && object != itemContainer) {
            throw new IllegalStateException("Inventory: stale packet owner");
        }
        if (packetType == PacketTypes.PacketType.SyncItemFields) {
            if (this.itemFields == null) {
                this.itemFields = new SyncItemFieldsPacket();
            }
            syncItemFieldsPacket = this.itemFields;
        } else if (packetType == PacketTypes.PacketType.SyncHandWeaponFields) {
            if (this.weaponFields == null) {
                this.weaponFields = new SyncHandWeaponFieldsPacket();
            }
            syncItemFieldsPacket = this.weaponFields;
        } else if (packetType == PacketTypes.PacketType.ItemStats) {
            if (this.itemStats == null) {
                this.itemStats = new ItemStatsPacket();
            }
            syncItemFieldsPacket = this.itemStats;
        } else {
            throw new IllegalArgumentException("Unsupported inventory payload: " + String.valueOf(packetType));
        }
        boolean bl = false;
        this.arguments[0] = object;
        this.arguments[1] = inventoryItem;
        try {
            syncItemFieldsPacket.setData(this.arguments);
            if (udpConnection.isLimitExceeded(packetType)) {
                throw new IllegalStateException("Inventory: packet limit: " + String.valueOf(packetType));
            }
            ByteBufferWriter byteBufferWriter = udpConnection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            syncItemFieldsPacket.write(byteBufferWriter);
            InventoryPackets.validate(udpConnection, inventoryItem);
            if (inventoryItem.getContainer() != itemContainer) {
                throw new IllegalStateException("Inventory: container replaced during preparation");
            }
            ByteBuffer byteBuffer = byteBufferWriter.bb;
            int n = byteBuffer.position();
            byteBuffer.position(1);
            NetworkStatistic.getInstance().addOutcomePacket(byteBuffer.getShort(), n, udpConnection);
            byteBuffer.position(n);
            byteBuffer.flip();
            if (udpConnection.getPeer().Send(byteBuffer, packetType2.packetPriority, packetType2.packetReliability, packetType2.orderingChannel, udpConnection.getConnectedGUID(), false) == 0) {
                throw new IllegalStateException("Inventory: send rejected: " + String.valueOf(packetType));
            }
            udpConnection.cancelPacket();
            bl = false;
        }
        catch (Error | RuntimeException throwable) {
            if (bl) {
                udpConnection.cancelPacket();
            }
            throw throwable;
        }
        finally {
            this.arguments[1] = null;
            this.arguments[0] = null;
        }
        if (packetType.isLogEnabled()) {
            try {
                DebugType.Packet.debugln("%s %s", new Object[]{udpConnection.getDescription(), syncItemFieldsPacket.getDescription()});
            }
            catch (Error | RuntimeException throwable) {
                // empty catch block
            }
        }
    }

    void release() {
        this.itemFields = null;
        this.weaponFields = null;
        this.itemStats = null;
    }
}

