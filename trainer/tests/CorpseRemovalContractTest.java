package pztrainer.extensions;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;

public final class CorpseRemovalContractTest {
    public static void main(String[] args) throws Exception {
        Method method = WorldTools.class.getDeclaredMethod("removeLoadedZombieCorpses");
        if (!Modifier.isStatic(method.getModifiers()) || method.getReturnType() != String.class)
            throw new AssertionError("loaded corpse cleanup contract changed");
        var state = new ExtensionAccess.State(false, true, true, false, false, true, true);
        if (!state.reason("pienz_corpses_loaded").isEmpty())
            throw new AssertionError("PienZ loaded corpse action is unavailable in a ready session");
        System.out.println("PienZ corpse removal contract: passed");
    }
}
