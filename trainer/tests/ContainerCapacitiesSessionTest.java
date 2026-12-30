import pztrainer.player.ContainerCapacities;
import zombie.characters.IsoPlayer;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;
import zombie.Lua.LuaManager;
import se.krka.kahlua.j2se.J2SEPlatform;

/** Exercises weak owner lifetime and session expiry using actual game classes. */
public final class ContainerCapacitiesSessionTest {
    private static int checks;
    private static Object allocate(Class<?> type) throws Exception {
        Class<?> unsafe=Class.forName("sun.misc.Unsafe");var f=unsafe.getDeclaredField("theUnsafe");f.setAccessible(true);
        return unsafe.getMethod("allocateInstance",Class.class).invoke(f.get(null),type);
    }
    private static void check(boolean v,String m) {if(!v)throw new AssertionError(m);checks++;}
    public static void main(String[] args) throws Exception {
        IsoWorld world=(IsoWorld)allocate(IsoWorld.class);world.currentCell=(IsoCell)allocate(IsoCell.class);IsoWorld.instance=world;
        LuaManager.env=J2SEPlatform.getInstance().newTable();
        IsoPlayer p=(IsoPlayer)allocate(IsoPlayer.class);p.setHealth(100);p.setInventory(new ItemContainer());
        IsoPlayer.players[0]=p;IsoPlayer.numPlayers=1;IsoPlayer.setInstance(p);
        Object owner=new Object();ItemContainer bag=new ItemContainer();
        try {ContainerCapacities.open(p,owner);throw new AssertionError("uninstalled hook accepted");}
        catch(IllegalStateException expected){checks++;}
        ContainerCapacities.markInitialized();
        var t=ContainerCapacities.open(p,owner);
        check(ContainerCapacities.configure(t,bag,2,100),"lease configured");
        check(ContainerCapacities.effectiveCapacity(30,bag)==60,"target getter scaled");
        check(ContainerCapacities.effectiveCapacity(30,new ItemContainer())==30,"other container unchanged");
        check(!ContainerCapacities.configure(t,p.getInventory(),2,100),"main root rejected");
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"invalid config revokes previous lease");
        t=ContainerCapacities.open(p,owner);ContainerCapacities.configure(t,bag,2,100);
        LuaManager.env=J2SEPlatform.getInstance().newTable();
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"environment rotation revokes");
        t=ContainerCapacities.open(p,owner);ContainerCapacities.configure(t,bag,2,100);
        var expires=t.getClass().getDeclaredField("expires");expires.setAccessible(true);expires.setLong(t,1);
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"expired lease fails closed");
        check(!ContainerCapacities.configure(t,bag,2,100),"expired ticket cannot revive");
        t=ContainerCapacities.open(p,owner);ContainerCapacities.configure(t,bag,2,100);
        var weak=t.getClass().getDeclaredField("owner");weak.setAccessible(true);
        ((java.lang.ref.WeakReference<?>)weak.get(t)).clear();
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"collected owner revokes");
        t=ContainerCapacities.open(p,owner);ContainerCapacities.configure(t,bag,2,100);ContainerCapacities.close(t);
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"close restores getter");
        t=ContainerCapacities.open(p,owner);ContainerCapacities.configure(t,bag,2,100);
        zombie.network.GameClient.client=true;
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"online transition revokes lease");
        try {ContainerCapacities.open(p,owner);throw new AssertionError("client lease accepted");}
        catch(IllegalStateException expected){checks++;}
        zombie.network.GameClient.client=false;
        check(ContainerCapacities.effectiveCapacity(30,bag)==30,"revoked lease stays closed");
        System.out.println("Container capacity lifecycle checks: "+checks);
    }
}
