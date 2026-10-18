package pztrainer.extensions;

import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.vm.KahluaTable;

public final class CreationSessionTest {
    private static int checks;
    private static KahluaTable table() { return J2SEPlatform.getInstance().newTable(); }
    private static void check(boolean value, String message) { if (!value) throw new AssertionError(message); checks++; }
    public static void main(String[] args) {
        KahluaTable env=table(), mainType=table(), main=table(), prof=table(), appearance=table();
        env.rawset("MainScreen",mainType);mainType.rawset("instance",main);main.rawset("desc",table());
        main.rawset("charCreationProfession",prof);main.rawset("charCreationMain",appearance);prof.rawset("visible",true);
        var visible = (java.util.function.Predicate<KahluaTable>)(ui -> Boolean.TRUE.equals(ui.rawget("visible")));
        var first=CreationSession.capture(env,visible);
        check(first!=null,"creation works without a player");
        check(first.equals(CreationSession.capture(env,visible)),"same descriptor/stage is stable");
        check(CreationSession.observe(env,visible),"initial stage publishes a generation");
        long epoch=Long.parseLong(CreationSession.row().split("\\t")[1]);
        check(CreationSession.accepts(epoch,env,visible),"published request accepted");
        check(!CreationSession.observe(env,visible),"same stage does not rotate generation");
        main.rawset("desc",table());check(!first.equals(CreationSession.capture(env,visible)),"descriptor replacement invalidates requests");
        check(!CreationSession.accepts(epoch,env,visible),"descriptor replacement rejects even before next observe");
        check(CreationSession.observe(env,visible),"descriptor replacement publishes a new generation");
        check(!CreationSession.accepts(epoch,env,visible),"old generation remains rejected");
        var second=CreationSession.capture(env,visible);prof.rawset("visible",false);appearance.rawset("visible",true);
        check(!second.equals(CreationSession.capture(env,visible)),"stage switch invalidates queued actions");
        appearance.rawset("visible",false);check(CreationSession.capture(env,visible)==null,"leaving creation clears identity");
        CreationSession.observe(env,visible);check(CreationSession.row().isEmpty(),"leaving creation clears published catalogue ticket");
        check(CreationSession.decode("1\u001f外观\u001f数据").payload().equals("外观\u001f数据"),"ticket decoding preserves payload separators and Unicode");
        for (String invalid:new String[]{"", "0\u001fx", "-1\u001fx", "abc\u001fx", "9223372036854775808\u001fx"}) {
            try { CreationSession.decode(invalid);throw new AssertionError("Invalid ticket accepted"); }
            catch (IllegalArgumentException expected) { checks++; }
        }
        System.out.println("Creation session checks passed: "+checks);
    }
}
