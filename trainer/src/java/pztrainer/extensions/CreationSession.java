package pztrainer.extensions;

import java.util.Objects;
import java.util.function.Predicate;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.ui.UIElement;
import zombie.ui.UIManager;

/** Identity owned by one visible vanilla creation stage, independent of a world player. */
final class CreationSession {
    record Identity(KahluaTable environment, KahluaTable owner, Object descriptor, KahluaTable stage) {}
    record Request(long epoch, String payload) {}
    private static Identity published;
    private static long epoch;

    private static KahluaTable child(KahluaTable table, String key) {
        return table != null && table.rawget(key) instanceof KahluaTable value ? value : null;
    }
    private static boolean visible(KahluaTable table) {
        if (!(table.rawget("javaObject") instanceof UIElement element)) return false;
        UIElement root=element;
        while (root != null) {
            if (!root.isVisible()) return false;
            if (root.getParent()==null) break;
            root=root.getParent();
        }
        return UIManager.getUI().contains(root);
    }
    static Identity capture(KahluaTable environment, Predicate<KahluaTable> visible) {
        KahluaTable main=child(child(environment,"MainScreen"),"instance");
        if (main==null || main.rawget("desc")==null) return null;
        KahluaTable owner=main, coop=child(child(environment,"CoopCharacterCreation"),"instance");
        if (coop!=null && visible.test(coop)) owner=coop;
        for (String key:new String[]{"charCreationProfession","charCreationMain","mapSpawnSelect"}) {
            KahluaTable stage=child(owner,key);
            if (stage!=null && visible.test(stage)) return new Identity(environment,owner,main.rawget("desc"),stage);
        }
        return null;
    }
    static synchronized boolean observe() {
        return observe(LuaManager.env,CreationSession::visible);
    }
    static synchronized boolean observe(KahluaTable environment, Predicate<KahluaTable> visible) {
        Identity current=capture(environment,visible);
        if (Objects.equals(current,published)) return false;
        published=current;epoch++;return true;
    }
    static synchronized boolean active() { return published!=null; }
    static synchronized String row() { return published==null ? "" : "session\t"+epoch+"\tcreation-v1\n"; }
    static synchronized boolean accepts(long requested) {
        return accepts(requested,LuaManager.env,CreationSession::visible);
    }
    static synchronized boolean accepts(long requested,KahluaTable environment,Predicate<KahluaTable> visible) {
        return requested>0 && requested==epoch && published!=null && Objects.equals(published,capture(environment,visible));
    }
    static Request decode(String value) {
        int separator=value.indexOf('\u001f');
        if (separator<1 || separator>19) throw new IllegalArgumentException("请刷新创建界面或更新桥接版本");
        String number=value.substring(0,separator);
        for (int i=0;i<number.length();i++) if (number.charAt(i)<'0' || number.charAt(i)>'9') throw new IllegalArgumentException("创建请求身份无效");
        long parsed=Long.parseLong(number);
        if (parsed<=0) throw new IllegalArgumentException("创建请求身份无效");
        return new Request(parsed,value.substring(separator+1));
    }
}
