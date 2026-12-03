/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.Arrays;

public final class CatalogColumns {
    public static final int ABI = 1;
    public int count;
    public int characters;
    public char[] arena = new char[4096];
    public int[] spans = new int[2048];
    public int[] numbers = new int[1024];
    public int[] kinds = new int[256];

    private void text(int n, String string) {
        int n2;
        if (string == null) {
            string = "";
        }
        if ((n2 = string.length()) > 0x1000000 - this.characters) {
            throw new IllegalArgumentException("Catalog text limit");
        }
        if (this.characters + n2 > this.arena.length) {
            this.arena = Arrays.copyOf(this.arena, Math.max(this.characters + n2, this.arena.length * 2));
        }
        this.spans[n * 2] = this.characters;
        this.spans[n * 2 + 1] = n2;
        string.getChars(0, n2, this.arena, this.characters);
        this.characters += n2;
    }

    public void row(int n, String string, String string2, String string3, String string4, int n2, int n3, int n4, int n5) {
        int n6;
        if (this.count >= 262144) {
            throw new IllegalArgumentException("Catalog row limit");
        }
        if (this.count == this.kinds.length) {
            n6 = this.kinds.length * 2;
            this.kinds = Arrays.copyOf(this.kinds, n6);
            this.spans = Arrays.copyOf(this.spans, n6 * 8);
            this.numbers = Arrays.copyOf(this.numbers, n6 * 4);
        }
        n6 = this.count * 4;
        this.text(n6, string);
        this.text(n6 + 1, string2);
        this.text(n6 + 2, string3);
        this.text(n6 + 3, string4);
        this.numbers[n6] = n2;
        this.numbers[n6 + 1] = n3;
        this.numbers[n6 + 2] = n4;
        this.numbers[n6 + 3] = n5;
        this.kinds[this.count++] = n;
    }
}

