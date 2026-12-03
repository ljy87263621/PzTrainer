/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

public final class CatalogEpoch {
    public static final int ABI = 1;
    private static long epoch = 1L;
    private static int active;

    private CatalogEpoch() {
    }

    public static synchronized void begin() {
        ++active;
        ++epoch;
    }

    public static synchronized void end() {
        if (active <= 0) {
            throw new IllegalStateException("Unbalanced catalog reload");
        }
        --active;
        ++epoch;
    }

    public static synchronized long stamp() {
        return active == 0 ? epoch : 0L;
    }

    public static synchronized boolean drained() {
        return active == 0;
    }
}

