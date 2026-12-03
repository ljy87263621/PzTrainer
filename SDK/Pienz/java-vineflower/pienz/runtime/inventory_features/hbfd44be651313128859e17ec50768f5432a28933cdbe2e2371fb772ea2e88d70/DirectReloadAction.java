package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import zombie.GameWindow;
import zombie.ai.states.PlayerActionsState;
import zombie.ai.states.StateManager;
import zombie.characters.CharacterActionAnims;
import zombie.characters.IsoPlayer;
import zombie.characters.CharacterTimedActions.BaseAction;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.advancedanimation.AnimEvent;
import zombie.debug.DebugType;
import zombie.inventory.types.HandWeapon;
import zombie.network.PacketTypes.PacketType;
import zombie.scripting.objects.WeaponReloadType;

final class DirectReloadAction extends BaseAction {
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

   DirectReloadAction(IsoPlayer var1, HandWeapon var2, UdpConnection var3) {
      super(var1);
      this.gun = var2;
      this.connection = var3;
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
      return GameWindow.isIngameState()
         && !GameWindow.serverDisconnected
         && UnlimitedAmmoDirect.owns(this)
         && ((IsoPlayer)this.chr).isLocalPlayer()
         && this.chr.getCurrentSquare() != null
         && ((IsoPlayer)this.chr).getOnlineID() != -1
         && this.chr.getPrimaryHandItem() == this.gun
         && !this.chr.isDead()
         && !this.gun.isJammed()
         && this.gun.getContainer() != null
         && this.gun.getContainer().getItemWithID(this.gun.getID()) == this.gun;
   }

   private void send(PacketType var1) {
      if (!this.valid()) {
         throw new IllegalStateException("reload target disconnected");
      }

      this.packets.send(this.connection, var1, this.chr, this.gun, PacketType.PlayerHitObject);
   }

   private void fail(Throwable var1) {
      DebugType.General.error("[PienZ] Unlimited Ammo: reload sync failed: " + var1);
      this.forceStop();
   }

   public void start() {
      if (!this.valid()) {
         this.forceStop();
      } else {
         super.start();
         if (!this.valid()) {
            this.forceStop();
         } else {
            this.lastEventAt = System.nanoTime();
            UnlimitedAmmoDirect.setReloadSpeed((IsoPlayer)this.chr);
            int var1 = this.gun.getSpentRoundCount();
            boolean var2 = this.gun.isSpentRoundChambered();
            if (var1 != 0 || var2) {
               this.gun.setSpentRoundCount(0);
               this.gun.setSpentRoundChambered(false);

               try {
                  this.send(PacketType.SyncHandWeaponFields);
               } catch (RuntimeException | Error var4) {
                  this.gun.setSpentRoundCount(var1);
                  this.gun.setSpentRoundChambered(var2);
                  this.fail(var4);
                  return;
               }
            }

            this.setAnimVariable("WeaponReloadType", String.valueOf(this.gun.getWeaponReloadType()));
            this.setAnimVariable("isLoading", true);
            this.setOverrideHandModels(this.gun, null);
            this.setActionAnim(CharacterActionAnims.Reload);
            this.chr.reportEvent("EventReloading");
         }
      }
   }

   public void update() {
      super.update();
      if (System.nanoTime() - this.lastEventAt >= 10000000000L) {
         this.forceStop();
      }
   }

   public void stop() {
      if (!this.closed) {
         this.closed = true;
         super.stop();
         this.packets.release();
         UnlimitedAmmoDirect.finished(this);
      }
   }

   public void perform() {
      if (!this.closed) {
         this.closed = true;
         super.perform();
         this.packets.release();
         UnlimitedAmmoDirect.finished(this);
      }
   }

   private void load() {
      if (this.loading) {
         if (!this.valid()) {
            this.forceStop();
         } else {
            int var1 = this.gun.getCurrentAmmoCount();
            int var2 = this.gun.getMaxAmmo();
            if (var1 >= 0 && var2 > 0 && var1 < var2) {
               int var3 = this.gun.isInsertAllBulletsReload() ? var2 : var1 + 1;
               this.gun.setCurrentAmmoCount(var3);

               try {
                  this.send(PacketType.SyncItemFields);
                  this.lastEventAt = System.nanoTime();
               } catch (RuntimeException | Error var5) {
                  this.gun.setCurrentAmmoCount(var1);
                  this.fail(var5);
                  return;
               }

               if (var3 < var2) {
                  WeaponReloadType var4 = this.gun.getWeaponReloadType();
                  if (var4 != WeaponReloadType.SHOTGUN && var4 != WeaponReloadType.REVOLVER && var4 != WeaponReloadType.LEVER_ACTION) {
                     this.forceComplete();
                  }
               } else {
                  this.chamberPending = this.gun.haveChamber()
                     && !this.gun.isRoundChambered()
                     && this.gun.getAmmoPerShoot() > 0
                     && var3 >= this.gun.getAmmoPerShoot();
                  if (!this.gun.needToBeClosedOnceReload() && !this.chamberPending) {
                     this.forceComplete();
                  } else {
                     this.loading = false;
                     this.racking = true;
                     this.setAnimVariable("isLoading", false);
                     this.setAnimVariable("isRacking", true);
                     StateManager.enterSubState(this.chr, PlayerActionsState.instance());
                  }
               }
            } else {
               this.forceComplete();
            }
         }
      }
   }

   private void chamber() {
      if (this.chamberPending) {
         if (this.valid() && this.gun.getCurrentAmmoCount() >= this.gun.getAmmoPerShoot()) {
            int var1 = this.gun.getCurrentAmmoCount();
            boolean var2 = this.gun.isSpentRoundChambered();
            boolean var3 = this.gun.isRoundChambered();
            this.gun.setCurrentAmmoCount(var1 - this.gun.getAmmoPerShoot());
            this.gun.setRoundChambered(true);
            this.gun.setSpentRoundChambered(false);

            try {
               this.send(PacketType.SyncHandWeaponFields);
               this.chamberPending = false;
            } catch (RuntimeException | Error var5) {
               this.gun.setCurrentAmmoCount(var1);
               this.gun.setRoundChambered(var3);
               this.gun.setSpentRoundChambered(var2);
               this.fail(var5);
            }
         } else {
            this.forceStop();
         }
      }
   }

   public void OnAnimEvent(AnimEvent var1) {
      if (!this.closed && !this.forceStop && var1 != null && var1.eventName != null) {
         switch (var1.eventName) {
            case "loadFinished":
               this.load();
               break;
            case "rackBullet":
               if (this.racking) {
                  this.chamber();
               }
               break;
            case "rackingFinished":
               if (this.racking) {
                  this.chamber();
                  if (!this.chamberPending && !this.forceStop) {
                     this.forceComplete();
                  }
               }
               break;
            case "changeWeaponSprite":
               if ("original".equals(var1.parameterValue)) {
                  this.setOverrideHandModels(this.gun, null);
               } else if (var1.parameterValue != null && !var1.parameterValue.isEmpty()) {
                  this.setOverrideHandModelsString(var1.parameterValue, null);
               }
               break;
            case "playReloadSound":
               if (var1.parameterValue == null) {
                  return;
               }
               String var4 = switch (var1.parameterValue) {
                  case "load" -> this.gun.getInsertAmmoSound();
                  case "insertAmmoStart" -> this.gun.getInsertAmmoStartSound();
                  case "rack" -> this.gun.getRackSound();
                  default -> null;
               };
               if (var4 != null && !var4.isEmpty()) {
                  this.chr.playSound(var4);
               }
         }
      }
   }
}
