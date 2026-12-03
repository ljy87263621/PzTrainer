package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.HashMap;
import java.util.concurrent.FutureTask;
import zombie.Lua.LuaManager;
import zombie.core.textures.Texture;
import zombie.iso.IsoDirections;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;

public final class BuildSpriteImages extends FutureTask<double[]> {
   public static final int ABI = 1;
   private static final HashMap<String, Texture> RETAINED = new HashMap<>();
   private final String[] sprites;
   private final long stamp;

   public BuildSpriteImages(String[] var1, long var2) {
      super(() -> null);
      if (var1 != null && var1.length <= 64) {
         this.sprites = (String[])var1.clone();
         this.stamp = var2;
      } else {
         throw new IllegalArgumentException("Thumbnail batch limit");
      }
   }

   public static synchronized void reset() {
      RETAINED.clear();
   }

   @Override
   public void run() {
      if (!this.isDone()) {
         if (CatalogEpoch.stamp() == this.stamp && LuaManager.thread != null && LuaManager.thread.debugOwnerThread == Thread.currentThread()) {
            try {
               double[] var1 = new double[this.sprites.length * 11];

               for (int var2 = 0; var2 < this.sprites.length; var2++) {
                  String var3 = this.sprites[var2];
                  if (var3 != null && !var3.isEmpty()) {
                     IsoSprite var4 = IsoSpriteManager.instance.getSprite(var3);
                     Texture var5 = var4 == null ? null : var4.getTextureForCurrentFrame(IsoDirections.N);
                     if (var5 != null && !var5.isDestroyed() && var5.isValid() && var5.isReady() && var5.getID() > 0) {
                        synchronized (BuildSpriteImages.class) {
                           RETAINED.put(var3, var5);
                        }

                        int var10 = var2 * 11;
                        var1[var10] = var5.getID();
                        var1[var10 + 1] = var5.getXStart();
                        var1[var10 + 2] = var5.getYStart();
                        var1[var10 + 3] = var5.getXEnd();
                        var1[var10 + 4] = var5.getYEnd();
                        var1[var10 + 5] = var5.getWidth();
                        var1[var10 + 6] = var5.getHeight();
                        var1[var10 + 7] = var5.getWidthOrig();
                        var1[var10 + 8] = var5.getHeightOrig();
                        var1[var10 + 9] = var5.getOffsetX();
                        var1[var10 + 10] = var5.getOffsetY();
                     }
                  }
               }

               this.set(CatalogEpoch.stamp() == this.stamp ? var1 : null);
            } catch (Throwable var9) {
               this.setException(var9);
            }
         } else {
            this.set(null);
         }
      }
   }
}
