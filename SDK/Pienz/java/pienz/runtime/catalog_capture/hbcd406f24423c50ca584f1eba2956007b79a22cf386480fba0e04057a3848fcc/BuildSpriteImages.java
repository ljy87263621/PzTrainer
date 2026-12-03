/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.Lua.LuaManager
 *  zombie.core.textures.Texture
 *  zombie.iso.IsoDirections
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteManager
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.HashMap;
import java.util.concurrent.FutureTask;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import zombie.Lua.LuaManager;
import zombie.core.textures.Texture;
import zombie.iso.IsoDirections;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;

public final class BuildSpriteImages
extends FutureTask<double[]> {
    public static final int ABI = 1;
    private static final HashMap<String, Texture> RETAINED = new HashMap();
    private final String[] sprites;
    private final long stamp;

    public BuildSpriteImages(String[] stringArray, long l) {
        super(() -> null);
        if (stringArray == null || stringArray.length > 64) {
            throw new IllegalArgumentException("Thumbnail batch limit");
        }
        this.sprites = (String[])stringArray.clone();
        this.stamp = l;
    }

    public static synchronized void reset() {
        RETAINED.clear();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Enabled aggressive block sorting
     * Enabled unnecessary exception pruning
     * Enabled aggressive exception aggregation
     * Converted monitor instructions to comments
     * Lifted jumps to return sites
     */
    @Override
    public void run() {
        if (this.isDone()) {
            return;
        }
        if (CatalogEpoch.stamp() != this.stamp || LuaManager.thread == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
            this.set(null);
            return;
        }
        try {
            double[] dArray = new double[this.sprites.length * 11];
            for (int i = 0; i < this.sprites.length; ++i) {
                Texture texture;
                String string = this.sprites[i];
                if (string == null || string.isEmpty()) continue;
                IsoSprite isoSprite = IsoSpriteManager.instance.getSprite(string);
                Texture texture2 = texture = isoSprite == null ? null : isoSprite.getTextureForCurrentFrame(IsoDirections.N);
                if (texture == null || texture.isDestroyed() || !texture.isValid() || !texture.isReady() || texture.getID() <= 0) continue;
                Class<BuildSpriteImages> clazz = BuildSpriteImages.class;
                // MONITORENTER : pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildSpriteImages.class
                RETAINED.put(string, texture);
                // MONITOREXIT : clazz
                int n = i * 11;
                dArray[n] = texture.getID();
                dArray[n + 1] = texture.getXStart();
                dArray[n + 2] = texture.getYStart();
                dArray[n + 3] = texture.getXEnd();
                dArray[n + 4] = texture.getYEnd();
                dArray[n + 5] = texture.getWidth();
                dArray[n + 6] = texture.getHeight();
                dArray[n + 7] = texture.getWidthOrig();
                dArray[n + 8] = texture.getHeightOrig();
                dArray[n + 9] = texture.getOffsetX();
                dArray[n + 10] = texture.getOffsetY();
            }
            this.set((double[])(CatalogEpoch.stamp() == this.stamp ? dArray : null));
            return;
        }
        catch (Throwable throwable) {
            this.setException(throwable);
        }
    }
}

