/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaCallFrame
 *  zombie.Lua.LuaManager
 *  zombie.characters.CharacterTimedActions.BaseAction
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.debug.DebugType
 *  zombie.inventory.types.HandWeapon
 *  zombie.network.GameClient
 */
package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.DirectReloadAction;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.InventoryPackets;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaCallFrame;
import zombie.Lua.LuaManager;
import zombie.characters.CharacterTimedActions.BaseAction;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.inventory.types.HandWeapon;
import zombie.network.GameClient;

final class UnlimitedAmmoDirect
implements JavaFunction {
    public static final int ABI = 1;
    private static final String KEY = "BeginAutomaticReload";
    private static final long REFRESH = 1000000000L;
    private static final UnlimitedAmmoDirect HOOK = new UnlimitedAmmoDirect();
    private static volatile IsoPlayer requested;
    private static long nextRefresh;
    private static KahluaTable environment;
    private static KahluaTable reloadClass;
    private static Object original;
    private static IsoPlayer owner;
    private static volatile DirectReloadAction active;

    private UnlimitedAmmoDirect() {
    }

    static synchronized void request(IsoPlayer isoPlayer, boolean bl) {
        IsoPlayer isoPlayer2;
        InventoryPackets.requireGameThread();
        Object object = isoPlayer2 = bl ? isoPlayer : null;
        if (requested != isoPlayer2) {
            requested = isoPlayer2;
            nextRefresh = 0L;
        }
        if (isoPlayer2 == null && reloadClass == null && active == null || System.nanoTime() < nextRefresh) {
            return;
        }
        UnlimitedAmmoDirect.tick();
    }

    static synchronized boolean drained() {
        return requested == null && reloadClass == null && active == null;
    }

    static boolean connected(UdpConnection udpConnection) {
        return GameClient.client && GameClient.instance != null && GameClient.instance.connected && udpConnection != null && udpConnection.isReady() && GameClient.connection == udpConnection;
    }

    static boolean owns(DirectReloadAction directReloadAction) {
        return active == directReloadAction && requested == directReloadAction.chr && UnlimitedAmmoDirect.connected(directReloadAction.connection());
    }

    static void finished(DirectReloadAction directReloadAction) {
        if (active == directReloadAction) {
            active = null;
        }
    }

    static void setReloadSpeed(IsoPlayer isoPlayer) {
        LuaReturn luaReturn;
        Object object = LuaManager.getFunctionObject((String)"ISReloadWeaponAction.setReloadSpeed");
        if (object != null && LuaManager.caller != null && LuaManager.thread != null && (luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, object, new Object[]{isoPlayer, false})).isSuccess()) {
            return;
        }
        isoPlayer.setVariable("ReloadSpeed", 1.0f);
    }

    private static void cancel() {
        DirectReloadAction directReloadAction = active;
        if (directReloadAction == null) {
            return;
        }
        if (!directReloadAction.closed() && directReloadAction.chr.getCharacterActions().contains((Object)directReloadAction)) {
            if (directReloadAction.chr.getCharacterActions().get(0) == directReloadAction) {
                directReloadAction.chr.StopAllActionQueue();
            } else {
                directReloadAction.forceStop();
            }
        }
        if (directReloadAction.closed() || !directReloadAction.chr.getCharacterActions().contains((Object)directReloadAction)) {
            active = null;
        }
    }

    private static void unhook() {
        if (reloadClass != null && reloadClass.rawget((Object)KEY) == HOOK) {
            reloadClass.rawset((Object)KEY, original);
        }
        reloadClass = null;
        environment = null;
        original = null;
        owner = null;
    }

    private static void install(IsoPlayer isoPlayer) {
        KahluaTable kahluaTable;
        KahluaTable kahluaTable2;
        block7: {
            block6: {
                kahluaTable2 = LuaManager.env;
                Object object = LuaManager.get((Object)"ISReloadWeaponAction");
                if (environment != kahluaTable2 || owner != isoPlayer || reloadClass != object) {
                    UnlimitedAmmoDirect.cancel();
                    UnlimitedAmmoDirect.unhook();
                }
                if (!(object instanceof KahluaTable)) break block6;
                kahluaTable = (KahluaTable)object;
                if (kahluaTable2 != null) break block7;
            }
            return;
        }
        Object object = kahluaTable.rawget((Object)KEY);
        if (object == HOOK) {
            return;
        }
        if (object == null) {
            return;
        }
        environment = kahluaTable2;
        reloadClass = kahluaTable;
        owner = isoPlayer;
        original = object;
        kahluaTable.rawset((Object)KEY, (Object)HOOK);
    }

    private static synchronized void tick() {
        try {
            IsoPlayer isoPlayer = requested;
            if (isoPlayer == null || !isoPlayer.isLocalPlayer() || isoPlayer.isDead() || !UnlimitedAmmoDirect.connected(GameClient.connection)) {
                UnlimitedAmmoDirect.cancel();
                UnlimitedAmmoDirect.unhook();
                return;
            }
            if (active != null && (active.closed() || !UnlimitedAmmoDirect.active.chr.getCharacterActions().contains((Object)active))) {
                active = null;
            }
            UnlimitedAmmoDirect.install(isoPlayer);
        }
        catch (Error | RuntimeException throwable) {
            DebugType.General.error((Object)("[PienZ] Unlimited Ammo: hook failed: " + String.valueOf(throwable)));
            UnlimitedAmmoDirect.cancel();
            UnlimitedAmmoDirect.unhook();
        }
        finally {
            nextRefresh = System.nanoTime() + 1000000000L;
        }
    }

    private static void begin(IsoPlayer isoPlayer, HandWeapon handWeapon) {
        DirectReloadAction directReloadAction;
        if (active != null || !isoPlayer.getCharacterActions().isEmpty() || handWeapon.getContainer() == null || handWeapon.getContainer().getItemWithID(handWeapon.getID()) != handWeapon || !UnlimitedAmmoDirect.connected(GameClient.connection)) {
            return;
        }
        active = directReloadAction = new DirectReloadAction(isoPlayer, handWeapon, GameClient.connection);
        try {
            if (directReloadAction.valid()) {
                isoPlayer.StartAction((BaseAction)directReloadAction);
            } else {
                active = null;
            }
        }
        catch (Error | RuntimeException throwable) {
            DebugType.General.error((Object)("[PienZ] Unlimited Ammo: reload start failed: " + String.valueOf(throwable)));
            UnlimitedAmmoDirect.cancel();
        }
    }

    private static int vanilla(LuaCallFrame luaCallFrame, int n) {
        if (original == null || LuaManager.caller == null || LuaManager.thread == null) {
            return 0;
        }
        Object[] objectArray = new Object[n];
        for (int i = 0; i < n; ++i) {
            objectArray[i] = luaCallFrame.get(i);
        }
        LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, original, objectArray);
        if (!luaReturn.isSuccess()) {
            return 0;
        }
        for (int i = 0; i < luaReturn.size(); ++i) {
            luaCallFrame.push(luaReturn.get(i));
        }
        return luaReturn.size();
    }

    public int call(LuaCallFrame luaCallFrame, int n) {
        HandWeapon handWeapon;
        Object object;
        if (luaCallFrame != null && n >= 2 && luaCallFrame.get(0) == owner && owner == requested && (object = luaCallFrame.get(1)) instanceof HandWeapon && (handWeapon = (HandWeapon)object).isRanged() && handWeapon.getAmmoType() != null && (handWeapon.getMagazineType() == null || handWeapon.getMagazineType().isEmpty())) {
            if (!handWeapon.isJammed() && handWeapon.getMaxAmmo() > 0 && handWeapon.getCurrentAmmoCount() >= 0 && handWeapon.getCurrentAmmoCount() < handWeapon.getMaxAmmo()) {
                UnlimitedAmmoDirect.begin(owner, handWeapon);
            }
            return 0;
        }
        return UnlimitedAmmoDirect.vanilla(luaCallFrame, n);
    }
}

