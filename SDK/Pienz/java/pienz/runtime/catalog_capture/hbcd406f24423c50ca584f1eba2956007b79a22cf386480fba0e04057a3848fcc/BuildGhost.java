/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.luaj.compiler.LuaCompiler
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaClosure
 *  zombie.Lua.Event
 *  zombie.Lua.LuaEventManager
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.core.Core
 *  zombie.core.Core$KeyBinding
 *  zombie.core.input.Input
 *  zombie.input.GameKeyboard
 *  zombie.iso.IsoDirections
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteManager
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.FutureTask;
import java.util.concurrent.atomic.AtomicInteger;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildNative;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPlacementRules;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPreview;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.Event;
import zombie.Lua.LuaEventManager;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.core.Core;
import zombie.core.input.Input;
import zombie.input.GameKeyboard;
import zombie.iso.IsoDirections;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;

public final class BuildGhost {
    public static final int ABI = 6;
    private static final String SOURCE = "PienZ build ghost";
    private static final AtomicInteger ROTATIONS = new AtomicInteger();
    private static volatile BuildPreview preview;
    private static KahluaTable environment;
    private static KahluaTable api;
    private static Event event;
    private static LuaClosure closure;
    private static FutureTask<Boolean> registration;
    private static boolean stopping;
    private static BuildPreview checked;
    private static long nextCheck;
    private static boolean valid;
    private static boolean rotateHeld;
    private static Core.KeyBinding rotateBinding;
    private static String rotateKeyName;

    private BuildGhost() {
    }

    public static synchronized boolean show(long l, int n, String string, String string2, int[] nArray, String[] stringArray, int n2) {
        if (stopping || string2 == null || nArray == null || stringArray == null || stringArray.length == 0 || stringArray.length > 16 || nArray.length == 0 || nArray.length > 12288 || nArray.length % 3 != 0 || n2 < 0 || n2 > 3) {
            return false;
        }
        preview = new BuildPreview(l, n, string, string2, (int[])nArray.clone(), (String[])stringArray.clone(), n2);
        if (registration != null && registration.isDone()) {
            registration = null;
        }
        if (registration == null && (closure == null || environment != LuaManager.env)) {
            registration = new FutureTask<Boolean>(BuildGhost::install);
            try {
                MainThread.queueInvokeOnMainThread(registration);
            }
            catch (RuntimeException runtimeException) {
                registration.cancel(false);
                registration = null;
            }
        }
        return closure != null && environment == LuaManager.env;
    }

    public static void clear() {
        preview = null;
        ROTATIONS.set(0);
    }

    public static int[] footprint(int n, String string, int n2, int n3, int n4, int n5) {
        BuildPreview buildPreview = preview;
        return buildPreview != null && buildPreview.kind == n && buildPreview.definition.equals(string) && buildPreview.orientation == n5 && buildPreview.coordinates[0] == n2 && buildPreview.coordinates[1] == n3 && buildPreview.coordinates[2] == n4 ? buildPreview.nativeFootprint : null;
    }

    public static int takeRotations() {
        return ROTATIONS.getAndSet(0);
    }

    public static synchronized String rotationKeyName() {
        Core.KeyBinding keyBinding = Core.getInstance().getKeyBinding("Rotate building");
        if (!keyBinding.equals((Object)rotateBinding)) {
            int n;
            rotateBinding = keyBinding;
            int n2 = n = keyBinding.keyValue() != 0 ? keyBinding.keyValue() : keyBinding.altKey();
            rotateKeyName = n == 0 ? "unbound" : (keyBinding.ctrl() ? "Ctrl+" : "") + (keyBinding.shift() ? "Shift+" : "") + (keyBinding.alt() ? "Alt+" : "") + Input.getKeyName((int)n);
        }
        return rotateKeyName;
    }

    private static synchronized boolean install() {
        if (stopping || LuaManager.env == null || LuaManager.thread == null || LuaManager.caller == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
            return false;
        }
        try {
            ArrayList arrayList;
            if (event != null && closure != null) {
                BuildGhost.event.callbacks.remove(closure);
            }
            event = null;
            closure = null;
            KahluaTable kahluaTable = LuaManager.env;
            KahluaTable kahluaTable2 = LuaManager.platform.newTable();
            kahluaTable2.rawset((Object)"tick", (luaCallFrame, n) -> {
                BuildGhost.tick();
                return 0;
            });
            kahluaTable.rawset((Object)"PienZBuildGhost", (Object)kahluaTable2);
            LuaClosure luaClosure2 = LuaCompiler.loadstring((String)"return function() PienZBuildGhost.tick() end", (String)SOURCE, (KahluaTable)kahluaTable);
            LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, (Object)luaClosure2, new Object[0]);
            if (!luaReturn.isSuccess() || !((arrayList = luaReturn.getFirst()) instanceof LuaClosure)) {
                return false;
            }
            LuaClosure luaClosure3 = (LuaClosure)arrayList;
            arrayList = new ArrayList();
            HashMap hashMap = new HashMap();
            LuaEventManager.getEvents(arrayList, hashMap);
            Event event = (Event)hashMap.get("OnPostRender");
            if (event == null) {
                return false;
            }
            event.callbacks.removeIf(luaClosure -> SOURCE.equals(luaClosure.prototype.filename));
            event.callbacks.add(luaClosure3);
            environment = kahluaTable;
            api = kahluaTable2;
            BuildGhost.event = event;
            closure = luaClosure3;
            return true;
        }
        catch (IOException | RuntimeException exception) {
            return false;
        }
    }

    private static void tick() {
        int n;
        BuildPreview buildPreview = preview;
        boolean bl = GameKeyboard.isKeyDown((String)"Rotate building");
        if (buildPreview != null && environment == LuaManager.env && CatalogEpoch.stamp() == buildPreview.stamp && bl && !rotateHeld) {
            ROTATIONS.incrementAndGet();
        }
        rotateHeld = bl;
        if (buildPreview == null || environment != LuaManager.env || CatalogEpoch.stamp() != buildPreview.stamp) {
            return;
        }
        if (buildPreview.kind == 10) {
            try {
                KahluaTable kahluaTable;
                Object object;
                KahluaTable kahluaTable2 = BuildNative.item(buildPreview.kind, buildPreview.definition, buildPreview.orientation);
                if (kahluaTable2 == null) {
                    return;
                }
                int n2 = buildPreview.coordinates[0];
                int n3 = buildPreview.coordinates[1];
                int n4 = buildPreview.coordinates[2];
                if (buildPreview.nativeFootprint == null && (object = BuildNative.call("parts", kahluaTable2, n2, n3, n4)) instanceof KahluaTable && (kahluaTable = (KahluaTable)object).len() > 0 && kahluaTable.len() <= 4096) {
                    object = new int[kahluaTable.len() * 3];
                    for (int i = 1; i <= kahluaTable.len(); ++i) {
                        KahluaTable kahluaTable3 = (KahluaTable)kahluaTable.rawget((Object)i);
                        for (int j = 1; j <= 3; ++j) {
                            object[(i - 1) * 3 + j - 1] = ((Number)kahluaTable3.rawget((Object)j)).intValue();
                        }
                    }
                    buildPreview.nativeFootprint = (int[])object;
                }
                BuildNative.call("render", kahluaTable2, n2, n3, n4);
            }
            catch (RuntimeException runtimeException) {
                buildPreview.nativeFootprint = null;
            }
            return;
        }
        long l = System.nanoTime();
        if (checked != buildPreview || l >= nextCheck) {
            try {
                valid = BuildPlacementRules.prepare(buildPreview.stamp, buildPreview.kind, buildPreview.label, "", buildPreview.variants, buildPreview.coordinates[0], buildPreview.coordinates[1], buildPreview.coordinates[2], buildPreview.north) != null;
            }
            catch (RuntimeException runtimeException) {
                valid = false;
            }
            checked = buildPreview;
            nextCheck = l + 150000000L;
        }
        if (buildPreview.north) {
            switch (buildPreview.kind) {
                case 8: {
                    n = 3;
                    break;
                }
                case 9: {
                    n = 4;
                    break;
                }
                case 6: {
                    n = 2;
                    break;
                }
                case 1: {
                    n = 0;
                    break;
                }
                default: {
                    n = 1;
                    break;
                }
            }
        } else {
            n = 0;
        }
        int n5 = n;
        for (int i = 0; i < buildPreview.coordinates.length / 3; ++i) {
            String string = buildPreview.variants[n5 + i];
            IsoSprite isoSprite = (IsoSprite)IsoSpriteManager.instance.namedMap.get(string);
            if (isoSprite == null || isoSprite.getTextureForCurrentFrame(IsoDirections.N) == null) continue;
            isoSprite.RenderGhostTileColor(buildPreview.coordinates[i * 3], buildPreview.coordinates[i * 3 + 1], buildPreview.coordinates[i * 3 + 2], valid ? 0.3f : 0.9f, valid ? 0.9f : 0.2f, 0.2f, 0.55f);
        }
    }

    private static void detach() {
        if (event != null && closure != null) {
            BuildGhost.event.callbacks.remove(closure);
        }
        if (environment != null && environment.rawget((Object)"PienZBuildGhost") == api) {
            environment.rawset((Object)"PienZBuildGhost", null);
        }
        event = null;
        closure = null;
        environment = null;
        api = null;
        BuildNative.reset();
    }

    public static synchronized boolean rearm() {
        if (registration != null && !registration.isDone()) {
            return false;
        }
        registration = null;
        if (event != null || closure != null || environment != null || api != null) {
            return false;
        }
        BuildGhost.clear();
        checked = null;
        nextCheck = 0L;
        valid = false;
        rotateHeld = false;
        rotateBinding = null;
        rotateKeyName = null;
        stopping = false;
        return true;
    }

    public static synchronized boolean stop() {
        stopping = true;
        BuildGhost.clear();
        if (!MainThread.isRunning()) {
            if (registration != null) {
                registration.cancel(false);
            }
            registration = null;
            BuildGhost.detach();
            return true;
        }
        if (registration != null && !registration.isDone()) {
            return false;
        }
        if (registration != null) {
            registration = null;
        }
        if (event == null && environment == null) {
            return true;
        }
        registration = new FutureTask<Boolean>(() -> {
            Class<BuildGhost> clazz = BuildGhost.class;
            synchronized (BuildGhost.class) {
                BuildGhost.detach();
                // ** MonitorExit[var0] (shouldn't be in output)
                return true;
            }
        });
        try {
            MainThread.queueInvokeOnMainThread(registration);
        }
        catch (RuntimeException runtimeException) {
            registration.cancel(false);
            return false;
        }
        return false;
    }

    public static synchronized boolean drained() {
        if (registration != null && !registration.isDone()) {
            return false;
        }
        registration = null;
        return event == null && closure == null;
    }
}

