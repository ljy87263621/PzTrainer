package pztrainer.extensions;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.concurrent.FutureTask;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogColumns;

public final class PienzRuntimeContractTest {
    private static void catalogSlices() {
        class Capture extends FutureTask<Void> {
            int steps;
            Capture() { super(() -> null); }
            @Override public void run() {
                if (isDone()) throw new AssertionError("resumed after completion");
                if (++steps == 35) set(null);
            }
        }
        var job = new Capture();
        PienzRuntime.advanceCatalog(job);
        if (job.steps < 1 || job.steps > 16) throw new AssertionError("unbounded catalog slice");
        for (int i = 0; i < 35; ++i) PienzRuntime.advanceCatalog(job);
        if (!job.isDone() || job.steps != 35) throw new AssertionError("capture did not finish");
        var cancelled = new Capture();
        cancelled.cancel(false);
        PienzRuntime.advanceCatalog(cancelled);
        if (cancelled.steps != 0) throw new AssertionError("resumed cancelled capture");
    }

    public static void main(String[] args) throws Exception {
        catalogSlices();
        var columns = new CatalogColumns();
        columns.row(18, "Base.Shelf", "Shelf", "Furniture", "Objects", 5, 0, 0, 0);
        columns.row(19, "Base.Shelf", "shelves_01_1", "pz-vanilla", "", 1, 0, 0, 0);
        columns.row(19, "Base.Shelf", "shelves_01_1", "pz-vanilla", "", 2, 0, 0, 0);
        columns.row(19, "Base.Shelf", "shelves_01_2", "pz-vanilla", "", 3, 0, 0, 0);
        if (!java.util.Arrays.equals(PienzRuntime.spriteNames(columns), new String[]{"shelves_01_1", "shelves_01_2"}))
            throw new AssertionError("use sprite names in order, excluding duplicates and mod IDs");
        if (PienzRuntime.buildEntryCount("18\tBase.Shelf\n19\tBase.Shelf\n19\tBase.Shelf\n") != 1)
            throw new AssertionError("count definitions without their orientation rows");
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
