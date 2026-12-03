/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.GameWindow
 *  zombie.ai.State
 *  zombie.ai.states.PlayerActionsState
 *  zombie.ai.states.StateManager
 *  zombie.characters.CharacterActionAnims
 *  zombie.characters.CharacterTimedActions.BaseAction
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.core.skinnedmodel.advancedanimation.AnimEvent
 *  zombie.debug.DebugType
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.types.HandWeapon
 *  zombie.network.PacketTypes$PacketType
 *  zombie.scripting.objects.WeaponReloadType
 */
package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.InventoryPackets;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.UnlimitedAmmoDirect;
import zombie.GameWindow;
import zombie.ai.State;
import zombie.ai.states.PlayerActionsState;
import zombie.ai.states.StateManager;
import zombie.characters.CharacterActionAnims;
import zombie.characters.CharacterTimedActions.BaseAction;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.advancedanimation.AnimEvent;
import zombie.debug.DebugType;
import zombie.inventory.InventoryItem;
import zombie.inventory.types.HandWeapon;
import zombie.network.PacketTypes;
import zombie.scripting.objects.WeaponReloadType;

final class DirectReloadAction
extends BaseAction {
    public static final int ABI = 2;
    private static final long TIMEOUT = 10000000000L;
    private final HandWeapon gun;
    private final UdpConnection connection;
    private final InventoryPackets packets = new InventoryPackets();
    private long lastEventAt;
    private boolean closed;
    private boolean loading = true;
    private boolean racking;
    private boolean chamberPending;

    DirectReloadAction(IsoPlayer isoPlayer, HandWeapon handWeapon, UdpConnection udpConnection) {
        super((IsoGameCharacter)isoPlayer);
        this.gun = handWeapon;
        this.connection = udpConnection;
        this.maxTime = -1;
        this.useProgressBar = false;
        this.stopOnWalk = false;
        this.stopOnRun = true;
    }

    UdpConnection connection() {
        return this.connection;
    }

    boolean closed() {
        return this.closed;
    }

    public boolean valid() {
        return GameWindow.isIngameState() && !GameWindow.serverDisconnected && UnlimitedAmmoDirect.owns(this) && ((IsoPlayer)this.chr).isLocalPlayer() && this.chr.getCurrentSquare() != null && ((IsoPlayer)this.chr).getOnlineID() != -1 && this.chr.getPrimaryHandItem() == this.gun && !this.chr.isDead() && !this.gun.isJammed() && this.gun.getContainer() != null && this.gun.getContainer().getItemWithID(this.gun.getID()) == this.gun;
    }

    private void send(PacketTypes.PacketType packetType) {
        if (!this.valid()) {
            throw new IllegalStateException("reload target disconnected");
        }
        this.packets.send(this.connection, packetType, this.chr, (InventoryItem)this.gun, PacketTypes.PacketType.PlayerHitObject);
    }

    private void fail(Throwable throwable) {
        DebugType.General.error((Object)("[PienZ] Unlimited Ammo: reload sync failed: " + String.valueOf(throwable)));
        this.forceStop();
    }

    public void start() {
        if (!this.valid()) {
            this.forceStop();
            return;
        }
        super.start();
        if (!this.valid()) {
            this.forceStop();
            return;
        }
        this.lastEventAt = System.nanoTime();
        UnlimitedAmmoDirect.setReloadSpeed((IsoPlayer)this.chr);
        int n = this.gun.getSpentRoundCount();
        boolean bl = this.gun.isSpentRoundChambered();
        if (n != 0 || bl) {
            this.gun.setSpentRoundCount(0);
            this.gun.setSpentRoundChambered(false);
            try {
                this.send(PacketTypes.PacketType.SyncHandWeaponFields);
            }
            catch (Error | RuntimeException throwable) {
                this.gun.setSpentRoundCount(n);
                this.gun.setSpentRoundChambered(bl);
                this.fail(throwable);
                return;
            }
        }
        this.setAnimVariable("WeaponReloadType", String.valueOf(this.gun.getWeaponReloadType()));
        this.setAnimVariable("isLoading", true);
        this.setOverrideHandModels((InventoryItem)this.gun, null);
        this.setActionAnim(CharacterActionAnims.Reload);
        this.chr.reportEvent("EventReloading");
    }

    public void update() {
        super.update();
        if (System.nanoTime() - this.lastEventAt >= 10000000000L) {
            this.forceStop();
        }
    }

    public void stop() {
        if (this.closed) {
            return;
        }
        this.closed = true;
        super.stop();
        this.packets.release();
        UnlimitedAmmoDirect.finished(this);
    }

    public void perform() {
        if (this.closed) {
            return;
        }
        this.closed = true;
        super.perform();
        this.packets.release();
        UnlimitedAmmoDirect.finished(this);
    }

    private void load() {
        if (!this.loading) {
            return;
        }
        if (!this.valid()) {
            this.forceStop();
            return;
        }
        int n = this.gun.getCurrentAmmoCount();
        int n2 = this.gun.getMaxAmmo();
        if (n < 0 || n2 <= 0 || n >= n2) {
            this.forceComplete();
            return;
        }
        int n3 = this.gun.isInsertAllBulletsReload() ? n2 : n + 1;
        this.gun.setCurrentAmmoCount(n3);
        try {
            this.send(PacketTypes.PacketType.SyncItemFields);
            this.lastEventAt = System.nanoTime();
        }
        catch (Error | RuntimeException throwable) {
            this.gun.setCurrentAmmoCount(n);
            this.fail(throwable);
            return;
        }
        if (n3 < n2) {
            WeaponReloadType weaponReloadType = this.gun.getWeaponReloadType();
            if (weaponReloadType != WeaponReloadType.SHOTGUN && weaponReloadType != WeaponReloadType.REVOLVER && weaponReloadType != WeaponReloadType.LEVER_ACTION) {
                this.forceComplete();
            }
            return;
        }
        boolean bl = this.chamberPending = this.gun.haveChamber() && !this.gun.isRoundChambered() && this.gun.getAmmoPerShoot() > 0 && n3 >= this.gun.getAmmoPerShoot();
        if (this.gun.needToBeClosedOnceReload() || this.chamberPending) {
            this.loading = false;
            this.racking = true;
            this.setAnimVariable("isLoading", false);
            this.setAnimVariable("isRacking", true);
            StateManager.enterSubState((IsoGameCharacter)this.chr, (State)PlayerActionsState.instance());
        } else {
            this.forceComplete();
        }
    }

    private void chamber() {
        if (!this.chamberPending) {
            return;
        }
        if (!this.valid() || this.gun.getCurrentAmmoCount() < this.gun.getAmmoPerShoot()) {
            this.forceStop();
            return;
        }
        int n = this.gun.getCurrentAmmoCount();
        boolean bl = this.gun.isSpentRoundChambered();
        boolean bl2 = this.gun.isRoundChambered();
        this.gun.setCurrentAmmoCount(n - this.gun.getAmmoPerShoot());
        this.gun.setRoundChambered(true);
        this.gun.setSpentRoundChambered(false);
        try {
            this.send(PacketTypes.PacketType.SyncHandWeaponFields);
            this.chamberPending = false;
        }
        catch (Error | RuntimeException throwable) {
            this.gun.setCurrentAmmoCount(n);
            this.gun.setRoundChambered(bl2);
            this.gun.setSpentRoundChambered(bl);
            this.fail(throwable);
        }
    }

    public void OnAnimEvent(AnimEvent animEvent) {
        if (this.closed || this.forceStop || animEvent == null || animEvent.eventName == null) {
            return;
        }
        switch (animEvent.eventName) {
            case "loadFinished": {
                this.load();
                break;
            }
            case "rackBullet": {
                if (!this.racking) break;
                this.chamber();
                break;
            }
            case "rackingFinished": {
                if (!this.racking) break;
                this.chamber();
                if (this.chamberPending || this.forceStop) break;
                this.forceComplete();
                break;
            }
            case "changeWeaponSprite": {
                if ("original".equals(animEvent.parameterValue)) {
                    this.setOverrideHandModels((InventoryItem)this.gun, null);
                    break;
                }
                if (animEvent.parameterValue == null || animEvent.parameterValue.isEmpty()) break;
                this.setOverrideHandModelsString(animEvent.parameterValue, null);
                break;
            }
            case "playReloadSound": {
                String string;
                if (animEvent.parameterValue == null) {
                    return;
                }
                switch (animEvent.parameterValue) {
                    case "load": {
                        String string2 = this.gun.getInsertAmmoSound();
                        break;
                    }
                    case "insertAmmoStart": {
                        String string2 = this.gun.getInsertAmmoStartSound();
                        break;
                    }
                    case "rack": {
                        String string2 = this.gun.getRackSound();
                        break;
                    }
                    default: {
                        String string2 = string = null;
                    }
                }
                if (string == null || string.isEmpty()) break;
                this.chr.playSound(string);
                break;
            }
        }
    }
}

