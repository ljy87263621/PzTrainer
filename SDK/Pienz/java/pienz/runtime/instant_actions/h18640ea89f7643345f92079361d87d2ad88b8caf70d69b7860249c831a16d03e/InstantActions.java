/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaCallFrame
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.characters.IsoPlayer
 */
package pienz.runtime.instant_actions.h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e;

import java.util.Set;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.characters.IsoPlayer;

public final class InstantActions
implements JavaFunction {
    public static final int ABI = 2;
    private static final int ACTIVE = 1;
    private static final int PENDING = 2;
    private static final int FAILED = 4;
    private static final long RETRY_NANOS = 100000000L;
    private static final double INSTANT_MAX_TIME = 0.01;
    private static final Set<String> TIMED_ACTIONS = Set.of("ISCurePlantAction", "ISCutHair", "ISEquipWeaponAction", "ISFertilizeAction", "ISHarvestPlantAction", "ISInstallVehiclePart", "ISLightFromPetrol", "ISRemoveCampfireAction", "ISRepairEngine", "ISRepairLightbar", "ISShovelAction", "ISTakeEngineParts", "ISUnequipAction", "ISWaterPlantAction");
    private static final Object LOCK = new Object();
    private static final InstantActions INTERCEPTOR = new InstantActions();
    private static volatile IsoPlayer requested;
    private static IsoPlayer target;
    private static KahluaTable hookEnvironment;
    private static KahluaTable baseClass;
    private static Object originalBegin;
    private static boolean queued;
    private static boolean blocked;
    private static long retryAt;

    private InstantActions() {
    }

    private static boolean usable(IsoPlayer isoPlayer) {
        return isoPlayer != null && isoPlayer.isLocalPlayer() && !isoPlayer.isDead() && isoPlayer.isExistInTheWorld();
    }

    private static int status(boolean bl, boolean bl2) {
        return (requested == null ? 0 : 1) | (bl ? 2 : 0) | (bl2 ? 4 : 0);
    }

    private static boolean installed() {
        return baseClass != null && originalBegin != null && baseClass.rawget((Object)"begin") == INTERCEPTOR;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int request(IsoPlayer isoPlayer, boolean bl) {
        Object object = LOCK;
        synchronized (object) {
            IsoPlayer isoPlayer2;
            IsoPlayer isoPlayer3 = isoPlayer2 = bl && InstantActions.usable(isoPlayer) ? isoPlayer : null;
            if (requested != isoPlayer2 || hookEnvironment != null && hookEnvironment != LuaManager.env) {
                requested = isoPlayer2;
                blocked = false;
                retryAt = 0L;
            }
            if (isoPlayer2 == null && originalBegin == null) {
                target = null;
                hookEnvironment = null;
                return 0;
            }
            if (isoPlayer2 != null && target == isoPlayer2 && hookEnvironment == LuaManager.env && InstantActions.installed()) {
                return 1;
            }
            if (blocked) {
                return InstantActions.status(true, true);
            }
            if (!MainThread.isRunning() || queued || System.nanoTime() < retryAt) {
                return InstantActions.status(true, false);
            }
            queued = true;
            try {
                MainThread.queueInvokeOnMainThread(InstantActions::reconcile);
            }
            catch (Error | RuntimeException throwable) {
                queued = false;
                blocked = true;
                return InstantActions.status(true, true);
            }
            return InstantActions.status(true, false);
        }
    }

    private static void restore() {
        if (InstantActions.installed()) {
            baseClass.rawset((Object)"begin", originalBegin);
        }
        hookEnvironment = null;
        baseClass = null;
        originalBegin = null;
        target = null;
    }

    private static boolean install(KahluaTable kahluaTable) {
        Object object = kahluaTable.rawget((Object)"ISBaseTimedAction");
        if (!(object instanceof KahluaTable)) {
            return true;
        }
        KahluaTable kahluaTable2 = (KahluaTable)object;
        if (baseClass != null && baseClass != kahluaTable2) {
            return false;
        }
        Object object2 = kahluaTable2.rawget((Object)"begin");
        if (object2 == INTERCEPTOR) {
            return InstantActions.installed();
        }
        if (object2 == null) {
            return true;
        }
        if (originalBegin != null && object2 != originalBegin) {
            return false;
        }
        baseClass = kahluaTable2;
        originalBegin = object2;
        kahluaTable2.rawset((Object)"begin", (Object)INTERCEPTOR);
        return InstantActions.installed();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * Enabled aggressive block sorting
     * Enabled unnecessary exception pruning
     * Enabled aggressive exception aggregation
     */
    private static void reconcile() {
        Object object = LOCK;
        synchronized (object) {
            try {
                IsoPlayer isoPlayer = requested;
                KahluaTable kahluaTable = LuaManager.env;
                if (hookEnvironment != kahluaTable) {
                    InstantActions.restore();
                }
                if (isoPlayer == null || !InstantActions.usable(isoPlayer)) {
                    InstantActions.restore();
                    blocked = false;
                    retryAt = 0L;
                    return;
                }
                if (kahluaTable == null) {
                    retryAt = System.nanoTime() + 100000000L;
                    return;
                }
                hookEnvironment = kahluaTable;
                if (!InstantActions.install(kahluaTable)) {
                    InstantActions.restore();
                    blocked = true;
                    return;
                }
                target = isoPlayer;
                blocked = false;
                retryAt = InstantActions.installed() ? 0L : System.nanoTime() + 100000000L;
            }
            catch (Error | RuntimeException throwable) {
                InstantActions.restore();
                blocked = requested != null;
                retryAt = 0L;
            }
            finally {
                queued = false;
            }
            return;
        }
    }

    private static void makeInstant(KahluaTable kahluaTable) {
        String string;
        if (target == null || target != requested || kahluaTable.rawget((Object)"character") != target) {
            return;
        }
        KahluaTable kahluaTable2 = kahluaTable.getMetatable();
        String string2 = string = kahluaTable2 == null ? null : kahluaTable2.getString("Type");
        if (string == null) {
            return;
        }
        if ("ISWashClothing".equals(string)) {
            kahluaTable.rawset((Object)"bloodAmount", (Object)Double.NaN);
            kahluaTable.rawset((Object)"maxTime", (Object)Double.NaN);
        } else if (TIMED_ACTIONS.contains(string)) {
            kahluaTable.rawset((Object)"maxTimeInit", (Object)0.01);
            kahluaTable.rawset((Object)"maxTime", (Object)0.01);
            if ("ISUnequipAction".equals(string) || "ISEquipWeaponAction".equals(string) && kahluaTable.rawget((Object)"item") != null) {
                kahluaTable.rawset((Object)"animSpeed", (Object)1.0);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public int call(LuaCallFrame luaCallFrame, int n) {
        Object object = LOCK;
        synchronized (object) {
            KahluaTable kahluaTable;
            Object object2;
            if (originalBegin == null || LuaManager.caller == null || LuaManager.thread == null) {
                return 0;
            }
            if (luaCallFrame != null && n > 0 && (object2 = luaCallFrame.get(0)) instanceof KahluaTable) {
                kahluaTable = (KahluaTable)object2;
                InstantActions.makeInstant(kahluaTable);
            }
            kahluaTable = new Object[n];
            for (int i = 0; i < n; ++i) {
                kahluaTable[i] = luaCallFrame.get(i);
            }
            LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, originalBegin, (Object[])kahluaTable);
            if (!luaReturn.isSuccess()) {
                return 0;
            }
            for (int i = 0; i < luaReturn.size(); ++i) {
                luaCallFrame.push(luaReturn.get(i));
            }
            return luaReturn.size();
        }
    }
}

