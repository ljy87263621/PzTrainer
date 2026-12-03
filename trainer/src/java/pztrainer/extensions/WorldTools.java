package pztrainer.extensions;

import java.util.ArrayList;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;
import zombie.characters.IsoPlayer;
import zombie.inventory.ItemContainer;
import zombie.inventory.ItemPickerJava;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;
import zombie.iso.IsoObject;
import zombie.iso.objects.IsoDeadBody;
import zombie.network.GameClient;

final class WorldTools {
    static String execute(IsoPlayer player, String action, int radius) {
        if (action.equals("pienz_corpses_loaded")) return removeLoadedZombieCorpses();
        if (GameClient.client && (action.equals("containers_clear") || action.equals("containers_reroll")))
            return ContainerOperations.begin(player, radius, action.equals("containers_reroll"));
        if (!action.equals("corpses") && !action.equals("containers_clear") && !action.equals("containers_reroll"))
            throw new IllegalArgumentException("未知世界操作");
        int count = 0;
        Set<ItemContainer> seen = Collections.newSetFromMap(new IdentityHashMap<>());
        int px = (int)Math.floor(player.getX()), py = (int)Math.floor(player.getY()), pz = (int)Math.floor(player.getZ());
        for (int y = py - radius; y <= py + radius; y++) for (int x = px - radius; x <= px + radius; x++) {
            if ((x - px) * (x - px) + (y - py) * (y - py) > radius * radius) continue;
            IsoGridSquare square = player.getCell().getGridSquare(x, y, pz);
            if (square == null) continue;
            if (action.equals("corpses")) {
                for (var object : new ArrayList<>(square.getStaticMovingObjects())) {
                    if (object instanceof IsoDeadBody body && body.isZombie()) { square.removeCorpse(body, false); count++; }
                }
            } else if (action.equals("containers_clear") || action.equals("containers_reroll")) {
                for (IsoObject object : square.getObjects()) for (int i = 0; i < object.getContainerCount(); i++) {
                    ItemContainer container = object.getContainerByIndex(i);
                    if (container == null || !seen.add(container)) continue;
                    container.clear();
                    if (action.equals("containers_reroll")) {
                        container.setExplored(false);
                        ItemPickerJava.fillContainer(container, player);
                    }
                    container.setExplored(true);
                    container.setDrawDirty(true);
                    count++;
                }
            } else throw new IllegalArgumentException("未知世界操作");
        }
        return "已处理：" + count + "（当前楼层，半径 " + radius + " 格）";
    }

    // Ported from PienZ CorpseRemoval: scan only already-loaded chunks and
    // revalidate every identity immediately before the destructive call.
    static String removeLoadedZombieCorpses() {
        IsoWorld world = IsoWorld.instance;
        IsoCell cell = world == null ? null : world.currentCell;
        if (cell == null || cell.chunkMap == null)
            return "PienZ 已加载区块尸体清理：世界未就绪";
        ArrayList<IsoDeadBody> candidates = new ArrayList<>(512);
        IdentityHashMap<IsoDeadBody, IsoGridSquare> owners = new IdentityHashMap<>();
        for (IsoChunkMap map : cell.chunkMap) {
            if (map == null || map.ignore) continue;
            IsoChunk[] chunks = map.getChunks();
            if (chunks == null) continue;
            for (IsoChunk chunk : chunks) {
                if (chunk == null || !chunk.loaded || chunk.squares == null) continue;
                for (IsoGridSquare[] column : chunk.squares) {
                    if (column == null) continue;
                    for (IsoGridSquare square : column) {
                        if (square == null || square.getStaticMovingObjects() == null) continue;
                        for (var object : square.getStaticMovingObjects()) {
                            if (object instanceof IsoDeadBody body && body.isZombie() && !owners.containsKey(body)) {
                                candidates.add(body);
                                owners.put(body, square);
                            }
                        }
                    }
                }
            }
        }
        int removed = 0;
        int skipped = 0;
        for (IsoDeadBody body : candidates) {
            IsoGridSquare square = owners.get(body);
            try {
                boolean present = square != null && cell.getGridSquare(square.x, square.y, square.z) == square;
                if (present && square.getStaticMovingObjects() != null) {
                    present = false;
                    for (var object : square.getStaticMovingObjects()) {
                        if (object == body) { present = true; break; }
                    }
                }
                if (present && body.getSquare() == square) {
                    square.removeCorpse(body, false);
                    removed++;
                } else skipped++;
            } catch (RuntimeException | Error ignored) {
                skipped++;
            }
        }
        String state = candidates.isEmpty() ? "无目标" : skipped == 0 ? "完成" : removed > 0 ? "部分完成" : "未确认";
        return "PienZ 已加载区块尸体清理：候选=" + candidates.size()
            + "，已删除=" + removed + "，跳过=" + skipped + "，状态=" + state;
    }

}
