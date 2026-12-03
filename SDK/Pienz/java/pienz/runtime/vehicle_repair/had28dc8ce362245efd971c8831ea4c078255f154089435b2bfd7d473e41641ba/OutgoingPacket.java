/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.packets.INetworkPacket
 */
package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.network.PacketTypes;
import zombie.network.packets.INetworkPacket;

final class OutgoingPacket {
    public static final int ABI = 1;

    private OutgoingPacket() {
    }

    static boolean send(UdpConnection udpConnection, PacketTypes.PacketType packetType, INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType2) {
        boolean bl = false;
        try {
            ByteBufferWriter byteBufferWriter = udpConnection.startPacket();
            bl = true;
            packetType.doPacket(byteBufferWriter);
            iNetworkPacket.write(byteBufferWriter);
            udpConnection.endPacket(packetType2.packetPriority, packetType2.packetReliability, packetType2.orderingChannel);
            bl = false;
            return true;
        }
        catch (Error | RuntimeException throwable) {
            if (bl) {
                udpConnection.cancelPacket();
            }
            return false;
        }
    }
}

