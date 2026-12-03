package pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106;

import java.util.Arrays;
import zombie.iso.IsoObject;
import zombie.util.list.PZArrayList;

public final class ObjectMembership {
   public static final int ABI = 1;
   private PZArrayList<IsoObject> list;
   private IsoObject[] backing;
   public IsoObject[] objects = new IsoObject[0];
   public int[] types = new int[0];

   public boolean refresh(PZArrayList<IsoObject> var1) {
      IsoObject[] var2 = (IsoObject[])var1.getElements();
      int var3 = var1.size();
      if (var3 >= 0 && var3 <= var2.length) {
         boolean var4 = var1 == this.list && var2 == this.backing && var3 == this.objects.length;

         for (int var5 = 0; var4 && var5 < var3; var5++) {
            var4 = var2[var5] == this.objects[var5];
         }

         if (var4) {
            return false;
         }

         IsoObject[] var8 = Arrays.copyOf(var2, var3);
         int[] var6 = new int[var3];

         for (int var7 = 0; var7 < var3; var7++) {
            var6[var7] = ObjectPicker.classify(var8[var7]);
         }

         this.list = var1;
         this.backing = var2;
         this.objects = var8;
         this.types = var6;
         return true;
      } else {
         throw new IllegalArgumentException("Invalid square membership");
      }
   }
}
