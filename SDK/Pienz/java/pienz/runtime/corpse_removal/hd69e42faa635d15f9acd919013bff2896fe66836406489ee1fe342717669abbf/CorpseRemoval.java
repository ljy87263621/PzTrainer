/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoChunk
 *  zombie.iso.IsoChunkMap
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoWorld
 *  zombie.iso.objects.IsoDeadBody
 */
package pienz.runtime.corpse_removal.hd69e42faa635d15f9acd919013bff2896fe66836406489ee1fe342717669abbf;

import java.util.ArrayList;
import java.util.IdentityHashMap;
import zombie.iso.IsoCell;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.objects.IsoDeadBody;

public final class CorpseRemoval {
    public static final int ABI = 1;

    public static long[] remove() {
        IsoWorld isoWorld = IsoWorld.instance;
        if (isoWorld == null || isoWorld.currentCell == null) {
            return new long[]{3L, 0L, 0L, 0L};
        }
        IsoCell isoCell = isoWorld.currentCell;
        ArrayList<IsoDeadBody> arrayList = new ArrayList<IsoDeadBody>(512);
        IdentityHashMap<IsoDeadBody, IsoGridSquare> identityHashMap = new IdentityHashMap<IsoDeadBody, IsoGridSquare>();
        for (IsoChunkMap isoChunkMap : isoCell.chunkMap) {
            IsoChunk[] isoChunkArray;
            if (isoChunkMap == null || isoChunkMap.ignore || (isoChunkArray = isoChunkMap.getChunks()) == null) continue;
            for (IsoChunk object : isoChunkArray) {
                if (object == null || !object.loaded || object.squares == null) continue;
                for (IsoGridSquare[] isoGridSquareArray : object.squares) {
                    if (isoGridSquareArray == null) continue;
                    for (IsoGridSquare isoGridSquare : isoGridSquareArray) {
                        ArrayList arrayList2;
                        if (isoGridSquare == null || (arrayList2 = isoGridSquare.getStaticMovingObjects()) == null) continue;
                        int n = arrayList2.size();
                        for (int i = 0; i < n; ++i) {
                            IsoDeadBody isoDeadBody;
                            Object e = arrayList2.get(i);
                            if (!(e instanceof IsoDeadBody) || !(isoDeadBody = (IsoDeadBody)e).isZombie() || identityHashMap.containsKey(isoDeadBody)) continue;
                            arrayList.add(isoDeadBody);
                            identityHashMap.put(isoDeadBody, isoGridSquare);
                        }
                    }
                }
            }
        }
        long l = 0L;
        long l2 = 0L;
        for (int i = 0; i < arrayList.size(); ++i) {
            IsoChunk[] isoChunkArray = (IsoChunk[])arrayList.get(i);
            IsoGridSquare isoGridSquare = (IsoGridSquare)identityHashMap.get(isoChunkArray);
            try {
                ArrayList arrayList3;
                boolean bl = false;
                if (isoCell.getGridSquare(isoGridSquare.x, isoGridSquare.y, isoGridSquare.z) == isoGridSquare && (arrayList3 = isoGridSquare.getStaticMovingObjects()) != null) {
                    int n = arrayList3.size();
                    for (int j = 0; j < n; ++j) {
                        if (arrayList3.get(j) != isoChunkArray) continue;
                        bl = true;
                        break;
                    }
                }
                if (!bl || isoChunkArray.getSquare() != isoGridSquare) {
                    ++l2;
                    continue;
                }
                isoGridSquare.removeCorpse((IsoDeadBody)isoChunkArray, false);
                ++l;
                continue;
            }
            catch (Error | RuntimeException throwable) {
                ++l2;
            }
        }
        return new long[]{arrayList.isEmpty() ? 2L : (l2 == 0L ? 1L : (l != 0L ? 5L : 6L)), arrayList.size(), l, l2};
    }
}

