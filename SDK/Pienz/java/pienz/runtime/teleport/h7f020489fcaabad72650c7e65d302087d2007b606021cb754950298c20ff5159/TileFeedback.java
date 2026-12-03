/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.core.network.ByteBufferReader
 *  zombie.core.raknet.UdpConnection
 *  zombie.network.IConnection
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.PacketsCache
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.service.TimeSyncPacket
 */
package pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.HashMap;
import zombie.core.network.ByteBufferReader;
import zombie.core.raknet.UdpConnection;
import zombie.network.IConnection;
import zombie.network.PacketTypes;
import zombie.network.PacketsCache;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.service.TimeSyncPacket;

public final class TileFeedback
extends TimeSyncPacket {
    public static final int ABI = 1;
    private static final VarHandle PACKETS = TileFeedback.field(PacketsCache.class, "packets", HashMap.class);
    private static final VarHandle CLIENT_TIME = TileFeedback.field(TimeSyncPacket.class, "clientTime", Long.TYPE);
    private static final VarHandle SERVER_TIME = TileFeedback.field(TimeSyncPacket.class, "serverTime", Long.TYPE);
    private final TimeSyncPacket original;
    private long expected;
    private boolean received;

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2) {
        try {
            return MethodHandles.privateLookupIn(clazz, MethodHandles.lookup()).findVarHandle(clazz, string, clazz2);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    private TileFeedback(TimeSyncPacket timeSyncPacket) {
        this.original = timeSyncPacket;
        TileFeedback.copy(timeSyncPacket, this);
    }

    private static void copy(TimeSyncPacket timeSyncPacket, TimeSyncPacket timeSyncPacket2) {
        CLIENT_TIME.set(timeSyncPacket2, CLIENT_TIME.get(timeSyncPacket));
        SERVER_TIME.set(timeSyncPacket2, SERVER_TIME.get(timeSyncPacket));
    }

    private static HashMap<PacketTypes.PacketType, INetworkPacket> packets(UdpConnection udpConnection) {
        return PACKETS.get(udpConnection);
    }

    public static TileFeedback install(UdpConnection udpConnection) {
        INetworkPacket iNetworkPacket = udpConnection.getPacket(PacketTypes.PacketType.TimeSync);
        if (iNetworkPacket == null || iNetworkPacket.getClass() != TimeSyncPacket.class) {
            return null;
        }
        TileFeedback tileFeedback = new TileFeedback((TimeSyncPacket)iNetworkPacket);
        return TileFeedback.packets(udpConnection).replace(PacketTypes.PacketType.TimeSync, iNetworkPacket, (INetworkPacket)tileFeedback) ? tileFeedback : null;
    }

    public boolean attached(UdpConnection udpConnection) {
        return udpConnection.getPacket(PacketTypes.PacketType.TimeSync) == this;
    }

    public void restore(UdpConnection udpConnection) {
        if (this.attached(udpConnection)) {
            TileFeedback.copy(this, this.original);
            TileFeedback.packets(udpConnection).replace(PacketTypes.PacketType.TimeSync, (INetworkPacket)this, (INetworkPacket)this.original);
        }
    }

    public long await(TimeSyncPacket timeSyncPacket) {
        this.expected = CLIENT_TIME.get(timeSyncPacket);
        this.received = false;
        return this.expected;
    }

    public boolean received() {
        return this.received;
    }

    public void parse(ByteBufferReader byteBufferReader, IConnection iConnection) {
        int n = byteBufferReader.position();
        super.parse(byteBufferReader, iConnection);
        if (byteBufferReader.bb.getLong(n) == this.expected) {
            this.received = true;
        }
    }
}

