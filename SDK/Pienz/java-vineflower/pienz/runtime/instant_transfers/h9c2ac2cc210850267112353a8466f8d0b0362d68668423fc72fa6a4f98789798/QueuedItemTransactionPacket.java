package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.ArrayList;
import java.util.List;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaTableIterator;
import zombie.characters.IsoPlayer;
import zombie.core.TransactionManager;
import zombie.core.Transaction.TransactionEntry;
import zombie.core.Transaction.TransactionState;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoDirections;
import zombie.network.packets.ItemTransactionPacket;

public final class QueuedItemTransactionPacket extends ItemTransactionPacket {
   public static final int ABI = 2;
   private static final long PROVISION_TIMEOUT_NANOS = 15000000000L;
   private final long queuedAt = System.nanoTime();
   private int originalEntryCount;
   private boolean extraEntryPinned;

   private QueuedItemTransactionPacket() {
   }

   static QueuedItemTransactionPacket prepare(IsoPlayer var0, KahluaTable var1, ItemContainer var2, ItemContainer var3) {
      List var4 = extractItems(var1);

      for (InventoryItem var6 : var4) {
         int var7 = TransactionManager.getItemId(var6, var2);
         if (TransactionManager.isConsistent(var7, var6, var2, var3, null, null, var0) != 0) {
            return null;
         }
      }

      QueuedItemTransactionPacket var8 = new QueuedItemTransactionPacket();
      var8.set(var0, var4, var2, var3, null, IsoDirections.N, 0.0F, 0.0F, 0.0F);
      var8.originalEntryCount = var8.entries.size();
      return var8;
   }

   static QueuedItemTransactionPacket prepareOne(IsoPlayer var0, InventoryItem var1, ItemContainer var2, ItemContainer var3) {
      if (var1 != null
         && var2 != null
         && var3 != null
         && TransactionManager.isConsistent(TransactionManager.getItemId(var1, var2), var1, var2, var3, null, null, var0) == 0) {
         QueuedItemTransactionPacket var4 = new QueuedItemTransactionPacket();
         var4.set(var0, List.of(var1), var2, var3, null, IsoDirections.N, 0.0F, 0.0F, 0.0F);
         var4.originalEntryCount = var4.entries.size();
         return var4;
      } else {
         return null;
      }
   }

   private static List<InventoryItem> extractItems(KahluaTable var0) {
      ArrayList var1 = new ArrayList();
      if (var0 == null) {
         var1.add(null);
         return var1;
      }

      KahluaTableIterator var2 = var0.iterator();

      while (var2.advance()) {
         if (var2.getValue() instanceof InventoryItem var3) {
            var1.add(var3);
         }
      }

      return var1;
   }

   byte transactionId() {
      return this.id;
   }

   boolean timedOutProvisioning() {
      return System.nanoTime() - this.queuedAt >= 15000000000L;
   }

   boolean isTerminal() {
      return this.state == TransactionState.Done || this.state == TransactionState.Reject;
   }

   boolean isDone() {
      return this.state == TransactionState.Done;
   }

   boolean isRejected() {
      return this.state == TransactionState.Reject;
   }

   void pinItemToContainer(InventoryItem var1, ItemContainer var2) {
      if (!this.extraEntryPinned) {
         for (int var3 = 0; var3 < this.originalEntryCount; var3++) {
            TransactionEntry var4 = (TransactionEntry)this.entries.get(var3);
            if (var4.itemId == var1.getID()) {
               var4.sourceId.set(var2);
               var4.destinationId.set(var2);
               this.extraEntryPinned = true;
               return;
            }
         }

         TransactionEntry var5 = new TransactionEntry(var1.getID());
         var5.sourceId.set(var2);
         var5.destinationId.set(var2);
         this.entries.add(var5);
         this.extraEntryPinned = true;
      }
   }
}
