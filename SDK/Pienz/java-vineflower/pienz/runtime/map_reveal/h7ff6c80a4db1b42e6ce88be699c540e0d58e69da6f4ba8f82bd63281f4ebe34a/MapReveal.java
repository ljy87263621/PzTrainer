package pienz.runtime.map_reveal.h7ff6c80a4db1b42e6ce88be699c540e0d58e69da6f4ba8f82bd63281f4ebe34a;

import zombie.worldMap.WorldMapVisited;

public final class MapReveal implements Runnable {
   public static final int ABI = 1;
   private final WorldMapVisited map;
   private final int x1;
   private final int y1;
   private final int x2;
   private final int y2;

   public MapReveal(WorldMapVisited var1, int var2, int var3, int var4, int var5) {
      this.map = var1;
      this.x1 = var2;
      this.y1 = var3;
      this.x2 = var4;
      this.y2 = var5;
   }

   @Override
   public void run() {
      this.map.setKnownInSquares(this.x1, this.y1, this.x2, this.y2);
   }
}
