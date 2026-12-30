package pztrainer.extensions;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;

public final class PienzRuntimeContractTest {
    public static void main(String[] args) throws Exception {
        Method execute = PienzRuntime.class.getDeclaredMethod("execute", zombie.characters.IsoPlayer.class, String.class, String.class);
        Method maintain = PienzRuntime.class.getDeclaredMethod("maintain", zombie.characters.IsoPlayer.class);
        if (!Modifier.isStatic(execute.getModifiers()) || execute.getReturnType() != String.class)
            throw new AssertionError("PienZ runtime execute contract changed");
        if (!Modifier.isStatic(maintain.getModifiers()) || maintain.getReturnType() != String.class)
            throw new AssertionError("PienZ runtime maintain contract changed");
        Method refill = InventoryTools.class.getDeclaredMethod("fillFluid", zombie.characters.IsoPlayer.class, String.class);
        if (!Modifier.isStatic(refill.getModifiers()) || refill.getReturnType() != int.class)
            throw new AssertionError("PienZ fluid refill contract changed");
        Method disableForSafety = PienzRuntime.class.getDeclaredMethod("disableForSafety");
        if (!Modifier.isStatic(disableForSafety.getModifiers()) || disableForSafety.getReturnType() != void.class)
            throw new AssertionError("PienZ safety cleanup contract changed");
        Method configure = ExtensionRuntime.class.getMethod("itemEsp", int.class, int.class, int.class,
            float.class, float.class, float.class, float.class, String.class);
        if (configure.getReturnType() != void.class || !Modifier.isStatic(configure.getModifiers()) ||
            ExtensionRuntime.class.getMethod("itemEspStatus").getReturnType() != String.class)
            throw new AssertionError("Native ESP binding contract changed");
        if (BuildPreview.spriteIndex(1, 3, 1) != 0 || BuildPreview.spriteIndex(2, 1, 2) != 1 ||
                BuildPreview.spriteIndex(6, 1, 3) != 2 || BuildPreview.spriteIndex(8, 1, 4) != 3 ||
                BuildPreview.spriteIndex(9, 3, 5) != 4 || BuildPreview.spriteIndex(10, 3, 4) != 3)
            throw new AssertionError("Preview direction selection");
        for (int[] entry : new int[][]{{0, 1, 4}, {8, 1, 2}, {1, 4, 1}, {10, 0, 0}, {2, 0, 17}}) {
            try {
                BuildPreview.spriteIndex(entry[0], entry[1], entry[2]);
                throw new AssertionError("Invalid preview accepted");
            } catch (IllegalArgumentException rejected) {}
        }
        System.out.println("PienZ runtime adapter contracts passed");
    }
}
