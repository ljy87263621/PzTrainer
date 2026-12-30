package pztrainer.player.items;

import java.util.concurrent.TimeUnit;
import zombie.characters.IsoPlayer;
import zombie.inventory.InventoryItem;
import zombie.inventory.InventoryItemFactory;
import zombie.inventory.types.Moveable;
import zombie.network.GameClient;
import zombie.network.GameServer;

/** One local insertion, queued through java.beans.Expression on the game thread. */
public final class PreparedSpawnItems {
    private static final String MOVEABLE_PREFIX = "Moveables.";
    private final IsoPlayer player;
    private final String key;
    private final boolean ground;
    private final long deadline;
    private boolean consumed;

    public PreparedSpawnItems(IsoPlayer player, String key, boolean ground, long timeoutMillis) {
        this.player = player;
        this.key = key;
        this.ground = ground;
        deadline = System.nanoTime() + TimeUnit.MILLISECONDS.toNanos(timeoutMillis);
    }

    private InventoryItem prepare() {
        if (key.startsWith("RecordedMedia:") || key.equals("Base.VHS_Retail") ||
                key.equals("Base.VHS_Home") || key.equals("Base.Disc_Retail")) {
            return RecordedMediaItems.create(key);
        }
        if (!key.startsWith(MOVEABLE_PREFIX) || key.equals("Moveables.Moveable")) {
            return null;
        }
        String sprite = key.substring(MOVEABLE_PREFIX.length());
        if (sprite.isEmpty() || sprite.indexOf('.') >= 0) {
            throw new IllegalArgumentException("Invalid furniture sprite: " + key);
        }
        InventoryItem item = InventoryItemFactory.CreateItem(key);
        if (!(item instanceof Moveable moveable) || !moveable.ReadFromWorldSprite(sprite) ||
                !sprite.equals(moveable.getWorldSprite())) {
            throw new IllegalArgumentException("Unknown furniture sprite: " + key);
        }
        return item;
    }

    private boolean validSession() {
        return !GameClient.client && !GameServer.server && player != null &&
            player == IsoPlayer.getInstance() && !player.isDead() && System.nanoTime() - deadline < 0;
    }

    public InventoryItem execute() {
        if (consumed) return null;
        consumed = true;
        if (!validSession() || key == null || key.isBlank()) return null;
        var square = player.getCurrentSquare();
        var inventory = player.getInventory();
        if (ground ? square == null : inventory == null) return null;

        InventoryItem prepared = prepare();
        if (!validSession()) return null;
        if (ground) {
            if (square != player.getCurrentSquare()) return null;
            return prepared == null
                ? square.SpawnWorldInventoryItem(key, 0.5f, 0.5f, 0.0f)
                : square.AddWorldInventoryItem(prepared, 0.5f, 0.5f, 0.0f);
        }
        if (inventory != player.getInventory()) return null;
        InventoryItem added = prepared == null ? inventory.AddItem(key) : inventory.AddItem(prepared);
        if (added == null || added.getContainer() != inventory) return null;
        inventory.setDrawDirty(true);
        return added;
    }
}
