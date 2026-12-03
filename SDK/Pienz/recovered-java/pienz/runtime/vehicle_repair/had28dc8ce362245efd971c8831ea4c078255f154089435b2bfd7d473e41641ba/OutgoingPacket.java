package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;

final class OutgoingPacket {
   public static final int ABI = 1;

   private OutgoingPacket() {
   }

   static boolean send(UdpConnection var0, PacketType var1, INetworkPacket var2, PacketType var3) {
      boolean var4 = false;

      try {
         ByteBufferWriter var5 = var0.startPacket();
         var4 = true;
         var1.doPacket(var5);
         var2.write(var5);
         var0.endPacket(var3.packetPriority, var3.packetReliability, var3.orderingChannel);
         var4 = false;
         return true;
      } catch (RuntimeException | Error var6) {
         if (var4) {
            var0.cancelPacket();
         }

         return false;
      }
   }
}
