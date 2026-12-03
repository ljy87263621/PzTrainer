/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.KahluaTableIterator
 *  zombie.characters.IsoPlayer
 *  zombie.core.Transaction$TransactionEntry
 *  zombie.core.Transaction$TransactionState
 *  zombie.core.TransactionManager
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.iso.IsoDirections
 *  zombie.network.packets.ItemTransactionPacket
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.util.ArrayList;
import java.util.List;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.KahluaTableIterator;
import zombie.characters.IsoPlayer;
import zombie.core.Transaction;
import zombie.core.TransactionManager;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoDirections;
import zombie.network.packets.ItemTransactionPacket;

public final class QueuedItemTransactionPacket
extends ItemTransactionPacket {
    public static final int ABI = 2;
    private static final long PROVISION_TIMEOUT_NANOS = 15000000000L;
    private final long queuedAt = System.nanoTime();
    private int originalEntryCount;
    private boolean extraEntryPinned;

    private QueuedItemTransactionPacket() {
    }

    static QueuedItemTransactionPacket prepare(IsoPlayer isoPlayer, KahluaTable kahluaTable, ItemContainer itemContainer, ItemContainer itemContainer2) {
        List<InventoryItem> list = QueuedItemTransactionPacket.extractItems(kahluaTable);
        for (InventoryItem inventoryItem : list) {
            int n = TransactionManager.getItemId((InventoryItem)inventoryItem, (ItemContainer)itemContainer);
            if (TransactionManager.isConsistent((int)n, (InventoryItem)inventoryItem, (ItemContainer)itemContainer, (ItemContainer)itemContainer2, null, null, (IsoPlayer)isoPlayer) == 0) continue;
            return null;
        }
        Object object = new QueuedItemTransactionPacket();
        object.set(isoPlayer, list, itemContainer, itemContainer2, null, IsoDirections.N, 0.0f, 0.0f, 0.0f);
        ((QueuedItemTransactionPacket)((Object)object)).originalEntryCount = ((QueuedItemTransactionPacket)((Object)object)).entries.size();
        return object;
    }

    static QueuedItemTransactionPacket prepareOne(IsoPlayer isoPlayer, InventoryItem inventoryItem, ItemContainer itemContainer, ItemContainer itemContainer2) {
        if (inventoryItem == null || itemContainer == null || itemContainer2 == null || TransactionManager.isConsistent((int)TransactionManager.getItemId((InventoryItem)inventoryItem, (ItemContainer)itemContainer), (InventoryItem)inventoryItem, (ItemContainer)itemContainer, (ItemContainer)itemContainer2, null, null, (IsoPlayer)isoPlayer) != 0) {
            return null;
        }
        QueuedItemTransactionPacket queuedItemTransactionPacket = new QueuedItemTransactionPacket();
        queuedItemTransactionPacket.set(isoPlayer, List.of(inventoryItem), itemContainer, itemContainer2, null, IsoDirections.N, 0.0f, 0.0f, 0.0f);
        queuedItemTransactionPacket.originalEntryCount = queuedItemTransactionPacket.entries.size();
        return queuedItemTransactionPacket;
    }

    private static List<InventoryItem> extractItems(KahluaTable kahluaTable) {
        ArrayList<InventoryItem> arrayList = new ArrayList<InventoryItem>();
        if (kahluaTable == null) {
            arrayList.add(null);
            return arrayList;
        }
        KahluaTableIterator kahluaTableIterator = kahluaTable.iterator();
        while (kahluaTableIterator.advance()) {
            Object object = kahluaTableIterator.getValue();
            if (!(object instanceof InventoryItem)) continue;
            InventoryItem inventoryItem = (InventoryItem)object;
            arrayList.add(inventoryItem);
        }
        return arrayList;
    }

    byte transactionId() {
        return this.id;
    }

    boolean timedOutProvisioning() {
        return System.nanoTime() - this.queuedAt >= 15000000000L;
    }

    boolean isTerminal() {
        return this.state == Transaction.TransactionState.Done || this.state == Transaction.TransactionState.Reject;
    }

    boolean isDone() {
        return this.state == Transaction.TransactionState.Done;
    }

    boolean isRejected() {
        return this.state == Transaction.TransactionState.Reject;
    }

    void pinItemToContainer(InventoryItem inventoryItem, ItemContainer itemContainer) {
        if (this.extraEntryPinned) {
            return;
        }
        for (int i = 0; i < this.originalEntryCount; ++i) {
            Transaction.TransactionEntry transactionEntry = (Transaction.TransactionEntry)this.entries.get(i);
            if (transactionEntry.itemId.intValue() != inventoryItem.getID()) continue;
            transactionEntry.sourceId.set(itemContainer);
            transactionEntry.destinationId.set(itemContainer);
            this.extraEntryPinned = true;
            return;
        }
        Transaction.TransactionEntry transactionEntry = new Transaction.TransactionEntry(Integer.valueOf(inventoryItem.getID()));
        transactionEntry.sourceId.set(itemContainer);
        transactionEntry.destinationId.set(itemContainer);
        this.entries.add(transactionEntry);
        this.extraEntryPinned = true;
    }
}

