/** Real game-jar linkage and defensive boundary checks; no substitute zombie classes. */
public final class ContainerCapacitiesTest {
    public static void main(String[] args) throws Exception {
        Class<?> api;
        try { api=Class.forName("pztrainer.player.ContainerCapacities"); }
        catch (ClassNotFoundException missing) { throw new AssertionError("Container capacity implementation missing",missing); }
        var scale=api.getMethod("capacity",int.class,double.class,int.class);
        check(scale.invoke(null,30,2d,100).equals(60),"multiply effective capacity");
        check(scale.invoke(null,30,5d,100).equals(100),"hard ceiling");
        check(scale.invoke(null,0,2d,100).equals(0),"zero stays zero");
        check(scale.invoke(null,-1,2d,100).equals(-1),"negative sentinel unchanged");
        check(scale.invoke(null,30,Double.NaN,100).equals(30),"NaN fails closed");
        check(scale.invoke(null,30,Double.POSITIVE_INFINITY,100).equals(30),"infinity fails closed");
        check(scale.invoke(null,Integer.MAX_VALUE,100d,Integer.MAX_VALUE).equals(Integer.MAX_VALUE),"overflow capped");
        check(scale.invoke(null,30,2d,10).equals(30),"ceiling never reduces original");
        var effective=api.getMethod("effectiveCapacity",int.class,zombie.inventory.ItemContainer.class);
        check(effective.invoke(null,30,null).equals(30),"no registration unchanged");
        System.out.println("Container capacity checks: 9 (real game classes)");
    }
    private static void check(boolean v,String m) {if(!v)throw new AssertionError(m);}
}
