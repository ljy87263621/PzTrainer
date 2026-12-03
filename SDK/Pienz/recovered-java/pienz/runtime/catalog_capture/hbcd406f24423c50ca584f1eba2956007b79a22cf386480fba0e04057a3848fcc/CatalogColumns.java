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

   private void text(int var1, String var2) {
      if (var2 == null) {
         var2 = "";
      }

      int var3 = var2.length();
      if (var3 > 16777216 - this.characters) {
         throw new IllegalArgumentException("Catalog text limit");
      }

      if (this.characters + var3 > this.arena.length) {
         this.arena = Arrays.copyOf(this.arena, Math.max(this.characters + var3, this.arena.length * 2));
      }

      this.spans[var1 * 2] = this.characters;
      this.spans[var1 * 2 + 1] = var3;
      var2.getChars(0, var3, this.arena, this.characters);
      this.characters += var3;
   }

   public void row(int var1, String var2, String var3, String var4, String var5, int var6, int var7, int var8, int var9) {
      if (this.count >= 262144) {
         throw new IllegalArgumentException("Catalog row limit");
      }

      if (this.count == this.kinds.length) {
         int var10 = this.kinds.length * 2;
         this.kinds = Arrays.copyOf(this.kinds, var10);
         this.spans = Arrays.copyOf(this.spans, var10 * 8);
         this.numbers = Arrays.copyOf(this.numbers, var10 * 4);
      }

      int var11 = this.count * 4;
      this.text(var11, var2);
      this.text(var11 + 1, var3);
      this.text(var11 + 2, var4);
      this.text(var11 + 3, var5);
      this.numbers[var11] = var6;
      this.numbers[var11 + 1] = var7;
      this.numbers[var11 + 2] = var8;
      this.numbers[var11 + 3] = var9;
      this.kinds[this.count++] = var1;
   }
}
