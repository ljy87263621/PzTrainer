package pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.HashMap;
import zombie.core.network.ByteBufferReader;
import zombie.core.raknet.UdpConnection;
import zombie.network.IConnection;
import zombie.network.PacketsCache;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.service.TimeSyncPacket;

public final class TileFeedback extends TimeSyncPacket {
   public static final int ABI = 1;
   private static final VarHandle PACKETS = field(PacketsCache.class, "packets", HashMap.class);
   private static final VarHandle CLIENT_TIME = field(TimeSyncPacket.class, "clientTime", long.class);
   private static final VarHandle SERVER_TIME = field(TimeSyncPacket.class, "serverTime", long.class);
   private final TimeSyncPacket original;
   private long expected;
   private boolean received;

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2) {
      try {
         return MethodHandles.privateLookupIn(var0, MethodHandles.lookup()).findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException var4) {
         throw new ExceptionInInitializerError(var4);
      }
   }

   private TileFeedback(TimeSyncPacket var1) {
      this.original = var1;
      copy(var1, this);
   }

   private static void copy(TimeSyncPacket var0, TimeSyncPacket var1) {
      CLIENT_TIME.set((TimeSyncPacket)var1, (long)(long)CLIENT_TIME.get((TimeSyncPacket)var0));
      SERVER_TIME.set((TimeSyncPacket)var1, (long)(long)SERVER_TIME.get((TimeSyncPacket)var0));
   }

   private static HashMap<PacketType, INetworkPacket> packets(UdpConnection var0) {
      return (HashMap)PACKETS.get((UdpConnection)var0);
   }

   public static TileFeedback install(UdpConnection var0) {
      INetworkPacket var1 = var0.getPacket(PacketType.TimeSync);
      if (var1 != null && var1.getClass() == TimeSyncPacket.class) {
         TileFeedback var2 = new TileFeedback((TimeSyncPacket)var1);
         return packets(var0).replace(PacketType.TimeSync, var1, var2) ? var2 : null;
      } else {
         return null;
      }
   }

   public boolean attached(UdpConnection var1) {
      return var1.getPacket(PacketType.TimeSync) == this;
   }

   public void restore(UdpConnection var1) {
      if (this.attached(var1)) {
         copy(this, this.original);
         packets(var1).replace(PacketType.TimeSync, this, this.original);
      }
   }

   public long await(TimeSyncPacket var1) {
      this.expected = (long)CLIENT_TIME.get((TimeSyncPacket)var1);
      this.received = false;
      return this.expected;
   }

   public boolean received() {
      return this.received;
   }

   public void parse(ByteBufferReader var1, IConnection var2) {
      int var3 = var1.position();
      super.parse(var1, var2);
      if (var1.bb.getLong(var3) == this.expected) {
         this.received = true;
      }
   }
}
