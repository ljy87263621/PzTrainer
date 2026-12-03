/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.iso.IsoObject
 *  zombie.util.list.PZArrayList
 */
package pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106;

import java.util.Arrays;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectPicker;
import zombie.iso.IsoObject;
import zombie.util.list.PZArrayList;

public final class ObjectMembership {
    public static final int ABI = 1;
    private PZArrayList<IsoObject> list;
    private IsoObject[] backing;
    public IsoObject[] objects = new IsoObject[0];
    public int[] types = new int[0];

    public boolean refresh(PZArrayList<IsoObject> pZArrayList) {
        IsoObject[] isoObjectArray = (IsoObject[])pZArrayList.getElements();
        int n = pZArrayList.size();
        if (n < 0 || n > isoObjectArray.length) {
            throw new IllegalArgumentException("Invalid square membership");
        }
        boolean bl = pZArrayList == this.list && isoObjectArray == this.backing && n == this.objects.length;
        for (int i = 0; bl && i < n; ++i) {
            bl = isoObjectArray[i] == this.objects[i];
        }
        if (bl) {
            return false;
        }
        IsoObject[] isoObjectArray2 = Arrays.copyOf(isoObjectArray, n);
        int[] nArray = new int[n];
        for (int i = 0; i < n; ++i) {
            nArray[i] = ObjectPicker.classify(isoObjectArray2[i]);
        }
        this.list = pZArrayList;
        this.backing = isoObjectArray;
        this.objects = isoObjectArray2;
        this.types = nArray;
        return true;
    }
}

