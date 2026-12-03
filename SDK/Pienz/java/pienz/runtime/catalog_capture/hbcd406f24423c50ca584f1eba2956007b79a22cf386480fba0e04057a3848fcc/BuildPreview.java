/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

final class BuildPreview {
    public static final int ABI = 2;
    final long stamp;
    final int kind;
    final String label;
    final String definition;
    final int orientation;
    final int[] coordinates;
    final String[] variants;
    final boolean north;
    volatile int[] nativeFootprint;

    BuildPreview(long l, int n, String string, String string2, int[] nArray, String[] stringArray, int n2) {
        this.stamp = l;
        this.kind = n;
        this.label = string;
        this.definition = string2;
        this.orientation = n2;
        this.coordinates = nArray;
        this.variants = stringArray;
        this.north = n2 % 2 != 0;
    }
}

