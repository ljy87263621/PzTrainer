package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import zombie.characters.IsoPlayer;

/** Public bridge for the recovered inventory hook without adding a standalone Lua loader. */
public final class PienzInventoryBridge {
   private PienzInventoryBridge() {}

   public static void requestUnlimitedAmmo(IsoPlayer player, boolean enabled) {
      UnlimitedAmmoDirect.request(player, enabled);
   }

   public static boolean unlimitedAmmoActive() {
      return !UnlimitedAmmoDirect.drained();
   }
}
