package pztrainer.player;

import java.lang.ref.WeakReference;
import java.util.WeakHashMap;
import zombie.Lua.LuaManager;
import zombie.characters.Capability;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.GameServer;

/** Short-lived local getter assistance. Never writes capacity or sends packets. */
public final class ContainerCapacities {
    private static final WeakHashMap<Ticket,Boolean> leases=new WeakHashMap<>();
    private static volatile boolean initialized;
    private static final long LEASE_NANOS=250_000_000L;
    private ContainerCapacities() {}
    public static void markInitialized() { initialized=true; }

    public static final class Ticket {
        private final WeakReference<Object> owner,environment,world,cell,connection;
        private final WeakReference<IsoPlayer> player;
        private final boolean online;
        private WeakReference<ItemContainer> container=new WeakReference<>(null);
        private WeakReference<Object> parent=new WeakReference<>(null),carrier=new WeakReference<>(null),square=new WeakReference<>(null);
        private long expires;
        private double multiplier;
        private int maximum;
        private boolean closed;
        private Ticket(IsoPlayer p,Object o) {
            owner=new WeakReference<>(o);player=new WeakReference<>(p);
            environment=new WeakReference<>(LuaManager.env);world=new WeakReference<>(IsoWorld.instance);
            cell=new WeakReference<>(IsoWorld.instance.getCell());connection=new WeakReference<>(GameClient.connection);
            online=GameClient.client;
        }
    }

    public static synchronized Ticket open(IsoPlayer player,Object owner) {
        if (!initialized) throw new IllegalStateException("CAPACITY_HOOK_NOT_READY");
        if (owner==null || !available(player) || LuaManager.env==null || IsoWorld.instance==null || IsoWorld.instance.getCell()==null)
            throw new IllegalStateException("CAPACITY_SESSION_NOT_READY");
        // One active owner per module; bound the registry even when callers retain tickets.
        leases.keySet().removeIf(t -> !valid(t) || System.nanoTime()>t.expires && t.expires!=0);
        if (leases.size()>=16) throw new IllegalStateException("CAPACITY_OWNER_LIMIT");
        Ticket ticket=new Ticket(player,owner);leases.put(ticket,Boolean.TRUE);return ticket;
    }

    private static boolean available(IsoPlayer p) {
        return !GameServer.server && p!=null && p==IsoPlayer.getInstance() && p.isLocalPlayer() && !p.isDead()
            && (!GameClient.client || GameClient.instance!=null && GameClient.instance.connected && GameClient.connection!=null
                && Role.hasCapability(p,Capability.EditItem));
    }
    private static boolean valid(Ticket t) {
        return t!=null && !t.closed && t.owner.get()!=null && t.environment.get()!=null && t.environment.get()==LuaManager.env
            && t.world.get()!=null && t.world.get()==IsoWorld.instance && t.cell.get()!=null
            && IsoWorld.instance.getCell()==t.cell.get() && t.player.get()!=null
            && t.player.get().getCell()==t.cell.get() && available(t.player.get())
            && t.online==GameClient.client && t.connection.get()==GameClient.connection;
    }

    public static synchronized boolean configure(Ticket t,ItemContainer container,double multiplier,int maximum) {
        if (!leases.containsKey(t) || !valid(t) || t.expires!=0 && System.nanoTime()>t.expires
            || container==null || container==t.player.get().getInventory() || !parameters(multiplier,maximum)) {
            close(t);return false;
        }
        t.container=new WeakReference<>(container);t.parent=new WeakReference<>(container.getParent());
        t.carrier=new WeakReference<>(container.getContainingItem());t.square=new WeakReference<>(container.getSourceGrid());
        t.multiplier=multiplier;t.maximum=maximum;t.expires=System.nanoTime()+LEASE_NANOS;return true;
    }

    public static synchronized void close(Ticket t) {
        if (t!=null) {t.closed=true;t.container.clear();t.owner.clear();t.expires=0;leases.remove(t);}
    }

    private static boolean parameters(double factor,int maximum) {
        return Double.isFinite(factor) && factor>=1 && factor<=100 && maximum>=1;
    }
    public static int capacity(int original,double factor,int maximum) {
        if (original<=0 || !parameters(factor,maximum)) return original;
        return Math.max(original,(int)Math.min(maximum,Math.floor(original*factor)));
    }

    public static synchronized int effectiveCapacity(int original,ItemContainer container) {
        if (container==null || leases.isEmpty()) return original;
        try {
            var iterator=leases.keySet().iterator();
            while (iterator.hasNext()) {
                Ticket t=iterator.next();
                if (!valid(t) || t.expires==0 || System.nanoTime()>t.expires) {t.closed=true;iterator.remove();continue;}
                if (t.container.get()!=container) continue;
                if (container==t.player.get().getInventory() || container.getParent()!=t.parent.get()
                    || container.getContainingItem()!=t.carrier.get() || container.getSourceGrid()!=t.square.get()) {
                    t.closed=true;iterator.remove();continue;
                }
                return capacity(original,t.multiplier,t.maximum);
            }
        } catch (RuntimeException | LinkageError unavailable) { leases.clear(); }
        return original;
    }
}
