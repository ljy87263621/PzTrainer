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

   BuildPreview(long var1, int var3, String var4, String var5, int[] var6, String[] var7, int var8) {
      this.stamp = var1;
      this.kind = var3;
      this.label = var4;
      this.definition = var5;
      this.orientation = var8;
      this.coordinates = var6;
      this.variants = var7;
      this.north = var8 % 2 != 0;
   }
}
