package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import java.nio.ByteBuffer;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;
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

   static void requireGameThread() {
      if (Thread.currentThread() != MainThread.mainThread) {
         throw new IllegalStateException("Inventory: game thread required");
      }
   }

   static void validate(UdpConnection var0, InventoryItem var1) {
      requireGameThread();
      if (!GameWindow.serverDisconnected && UnlimitedAmmoDirect.connected(var0)) {
         if (var1 == null || var1.getContainer() == null || var1.getContainer().getItemWithID(var1.getID()) != var1) {
            throw new IllegalStateException("Inventory: stale item");
         }
      } else {
         throw new IllegalStateException("Inventory: disconnected");
      }
   }

   void send(UdpConnection var1, PacketType var2, Object var3, InventoryItem var4, PacketType var5) {
      validate(var1, var4);
      ItemContainer var6 = var4.getContainer();
      if (var2 == PacketType.ItemStats && var3 != var6) {
         throw new IllegalStateException("Inventory: stale packet owner");
      }

      INetworkPacket var7;
      if (var2 == PacketType.SyncItemFields) {
         if (this.itemFields == null) {
            this.itemFields = new SyncItemFieldsPacket();
         }

         var7 = this.itemFields;
      } else if (var2 == PacketType.SyncHandWeaponFields) {
         if (this.weaponFields == null) {
            this.weaponFields = new SyncHandWeaponFieldsPacket();
         }

         var7 = this.weaponFields;
      } else {
         if (var2 != PacketType.ItemStats) {
            throw new IllegalArgumentException("Unsupported inventory payload: " + var2);
         }

         if (this.itemStats == null) {
            this.itemStats = new ItemStatsPacket();
         }

         var7 = this.itemStats;
      }

      boolean var8 = false;
      this.arguments[0] = var3;
      this.arguments[1] = var4;

      try {
         var7.setData(this.arguments);
         if (var1.isLimitExceeded(var2)) {
            throw new IllegalStateException("Inventory: packet limit: " + var2);
         }

         ByteBufferWriter var9 = var1.startPacket();
         var8 = true;
         var2.doPacket(var9);
         var7.write(var9);
         validate(var1, var4);
         if (var4.getContainer() != var6) {
            throw new IllegalStateException("Inventory: container replaced during preparation");
         }

         ByteBuffer var10 = var9.bb;
         int var11 = var10.position();
         var10.position(1);
         NetworkStatistic.getInstance().addOutcomePacket(var10.getShort(), var11, var1);
         var10.position(var11);
         var10.flip();
         if (var1.getPeer().Send(var10, var5.packetPriority, var5.packetReliability, var5.orderingChannel, var1.getConnectedGUID(), false) == 0) {
            throw new IllegalStateException("Inventory: send rejected: " + var2);
         }

         var1.cancelPacket();
         var8 = false;
      } catch (RuntimeException | Error var17) {
         if (var8) {
            var1.cancelPacket();
         }

         throw var17;
      } finally {
         this.arguments[0] = this.arguments[1] = null;
      }

      if (var2.isLogEnabled()) {
         try {
            DebugType.Packet.debugln("%s %s", new Object[]{var1.getDescription(), var7.getDescription()});
         } catch (RuntimeException | Error var16) {
         }
      }
   }

   void release() {
      this.itemFields = null;
      this.weaponFields = null;
      this.itemStats = null;
   }
}
