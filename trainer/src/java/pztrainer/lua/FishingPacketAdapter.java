package pztrainer.lua;

import java.lang.reflect.Field;
import java.util.Collection;
import java.util.WeakHashMap;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.Capability;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.core.ActionManager;
import zombie.core.FishingAction;
import zombie.core.Transaction.TransactionState;
import zombie.inventory.InventoryItem;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.GameServer;
import zombie.network.PacketTypes.PacketType;
import zombie.network.fields.character.ConnectionPlayer;
import zombie.network.packets.FishingActionPacket;

/** A single-use update of an existing, permission-authorized vanilla fishing action. */
final class FishingPacketAdapter {
    private static final WeakHashMap<FishingAction,Boolean> submittedActions=new WeakHashMap<>();
    private static final class Fields {
        static final Class<?> ACTION = FishingAction.class.getSuperclass();
        static final Field ACTIONS=field(ActionManager.class,"actions"), ID=field(ACTION,"id"),
            PLAYER=field(ACTION,"player"), STATE=field(ACTION,"state"),
            FISH=field(FishingAction.class,"currentFish"), ITEM=field(FishingAction.class,"currentFishItem"),
            CATCH=field(FishingAction.class,"catchFishStarted");
    }
    private static Field field(Class<?> type,String name) {
        try { Field result=type.getDeclaredField(name);result.setAccessible(true);return result; }
        catch (ReflectiveOperationException error) { throw new IllegalStateException("Fishing API changed: "+name,error); }
    }
    static void verifyLayout() {
        if (Fields.ID.getType()!=byte.class || !Collection.class.isAssignableFrom(Fields.ACTIONS.getType())
            || Fields.PLAYER.getType()!=ConnectionPlayer.class || Fields.STATE.getType()!=TransactionState.class
            || Fields.FISH.getType()!=KahluaTable.class || Fields.ITEM.getType()!=InventoryItem.class || Fields.CATCH.getType()!=boolean.class)
            throw new IllegalStateException("Fishing API layout changed");
    }
    static final class Ticket {
        final IsoPlayer player; final InventoryItem rod; final KahluaTable bobber,environment;
        final Object world,cell,connection; final FishingAction action; final byte id;
        final long deadline=System.nanoTime()+120_000_000_000L;
        boolean sent,closed;
        Ticket(IsoPlayer p,InventoryItem r,KahluaTable b,FishingAction a,byte i) {
            player=p;rod=r;bobber=b;action=a;id=i;environment=LuaManager.env;
            world=IsoWorld.instance;cell=IsoWorld.instance.getCell();connection=GameClient.connection;
        }
    }
    static synchronized Ticket link(KahluaTable args) throws ReflectiveOperationException {
        IsoPlayer p=IsoPlayer.getInstance();requirePermission(p);
        verifyLayout();
        if (!(args.rawget("rod") instanceof InventoryItem rod) || !(args.rawget("bobber") instanceof KahluaTable bobber)
            || !(bobber.rawget("id") instanceof Double number) || !Double.isFinite(number) || number!=Math.rint(number)
            || number<Byte.MIN_VALUE || number>255) throw new IllegalArgumentException("Invalid active bobber");
        byte id=(byte)number.intValue();FishingAction found=null;int scanned=0;
        for (Object candidate:actions()) {
            if (++scanned>4096) throw new IllegalStateException("Fishing action scan limit");
            if (candidate instanceof FishingAction a && Fields.ID.getByte(a)==id && ((ConnectionPlayer)Fields.PLAYER.get(a)).getPlayer()==p) {
                if (found!=null) throw new IllegalStateException("Ambiguous fishing action");found=a;
            }
        }
        if (found==null) throw new IllegalStateException("No matching vanilla fishing action");
        if (submittedActions.containsKey(found)) throw new IllegalStateException("This cast already has a submitted fish update");
        Ticket ticket=new Ticket(p,rod,bobber,found,id);validate(ticket);return ticket;
    }
    private static Collection<?> actions() throws IllegalAccessException { return (Collection<?>)Fields.ACTIONS.get(null); }
    private static void requirePermission(IsoPlayer p) {
        if (GameServer.server || !GameClient.client || GameClient.instance==null || !GameClient.instance.connected || GameClient.connection==null
            || p==null || !p.isLocalPlayer() || p.isDead() || !Role.hasCapability(p,Capability.UseFishingCheat))
            throw new IllegalStateException("Fishing permission or connection unavailable");
    }
    private static void validate(Ticket t) throws ReflectiveOperationException {
        requirePermission(t.player);
        if (t.closed || System.nanoTime()>t.deadline || IsoPlayer.getInstance()!=t.player || LuaManager.env!=t.environment
            || IsoWorld.instance!=t.world || IsoWorld.instance.getCell()!=t.cell || GameClient.connection!=t.connection
            || t.player.getPrimaryHandItem()!=t.rod || t.bobber.rawget("player")!=t.player
            || !(t.bobber.rawget("fishingRod") instanceof KahluaTable rodTable) || rodTable.rawget("rodItem")!=t.rod
            || !(t.bobber.rawget("sq") instanceof IsoGridSquare square)
            || IsoWorld.instance.getCell().getGridSquare(square.getX(),square.getY(),square.getZ())!=square
            || !actions().contains(t.action) || Fields.ID.getByte(t.action)!=t.id
            || ((ConnectionPlayer)Fields.PLAYER.get(t.action)).getPlayer()!=t.player) throw new IllegalStateException("Fishing session changed");
    }
    static String status(Ticket t) throws ReflectiveOperationException {
        validate(t);return ((TransactionState)Fields.STATE.get(t.action)).name();
    }
    static synchronized boolean send(Ticket t,KahluaTable args) throws ReflectiveOperationException {
        validate(t);
        if (GameClient.connection.isLimitExceeded(PacketType.FishingAction)) throw new IllegalStateException("Fishing packet rate limit");
        if (t.sent || submittedActions.containsKey(t.action) || Fields.STATE.get(t.action)!=TransactionState.Accept || t.bobber.rawget("fish")!=null)
            throw new IllegalStateException("Fishing action is not ready or was already submitted");
        if (!(args.rawget("fish") instanceof KahluaTable fish) || !(fish.rawget("fishItem") instanceof InventoryItem item)
            || item.getContainer()!=null || !Float.isFinite(item.getActualWeight()) || item.getActualWeight()<=0)
            throw new IllegalArgumentException("Invalid fish result");
        FishingActionPacket packet=new FishingActionPacket();
        packet.setStartFishing(t.player,t.rod,(IsoGridSquare)t.bobber.rawget("sq"),t.bobber);
        Fields.ID.setByte(packet,t.id);packet.setState(TransactionState.Accept);
        packet.contentFlag=(byte)(FishingAction.flagUpdateFish|FishingAction.flagUpdateBobberParameters);
        Fields.FISH.set(packet,fish);Fields.ITEM.set(packet,item);Fields.CATCH.setBoolean(packet,true);
        t.sent=true; // Even a failed write has unknown network outcome; never replay this ticket.
        submittedActions.put(t.action,Boolean.TRUE);
        var connection=GameClient.connection;boolean opened=false;
        try {
            var writer=connection.startPacket();opened=true;PacketType.FishingAction.doPacket(writer);packet.write(writer);
            PacketType.FishingAction.send(connection);opened=false;return true;
        } finally { if (opened) connection.cancelPacket(); }
    }
    static void close(Ticket t) { t.closed=true; }
}
