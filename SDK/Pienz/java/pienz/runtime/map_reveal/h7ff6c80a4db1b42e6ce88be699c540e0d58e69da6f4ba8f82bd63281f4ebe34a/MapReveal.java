/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.worldMap.WorldMapVisited
 */
package pienz.runtime.map_reveal.h7ff6c80a4db1b42e6ce88be699c540e0d58e69da6f4ba8f82bd63281f4ebe34a;

import zombie.worldMap.WorldMapVisited;

public final class MapReveal
implements Runnable {
    public static final int ABI = 1;
    private final WorldMapVisited map;
    private final int x1;
    private final int y1;
    private final int x2;
    private final int y2;

    public MapReveal(WorldMapVisited worldMapVisited, int n, int n2, int n3, int n4) {
        this.map = worldMapVisited;
        this.x1 = n;
        this.y1 = n2;
        this.x2 = n3;
        this.y2 = n4;
    }

    @Override
    public void run() {
        this.map.setKnownInSquares(this.x1, this.y1, this.x2, this.y2);
    }
}

