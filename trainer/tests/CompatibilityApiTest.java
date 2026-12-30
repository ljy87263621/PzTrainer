package pztrainer.lua;

import se.krka.kahlua.j2se.J2SEPlatform;
import se.krka.kahlua.vm.KahluaThread;
import se.krka.kahlua.luaj.compiler.LuaCompiler;

public final class CompatibilityApiTest {
    public static void main(String[] args) throws Exception {
        var platform=J2SEPlatform.getInstance();var env=platform.newEnvironment();
        CompatibilityApi.install(env);Object first=env.rawget("PZSA_COMPAT");CompatibilityApi.install(env);
        if (first!=env.rawget("PZSA_COMPAT")) throw new AssertionError("Installation not idempotent");
        var thread=new KahluaThread(platform,env);thread.debugOwnerThread=Thread.currentThread();
        String test="local a=PZSA_COMPAT('clock');local b=PZSA_COMPAT('clock');assert(b>=a);"+
            "assert(PZSA_COMPAT('session')=='solo');"+
            "assert(not pcall(PZSA_COMPAT,'arbitrary_reflection'));"+
            "for _,op in ipairs({'fish_link','fish_status','fish_send','fish_close'}) do "+
            "local ok,err=pcall(PZSA_COMPAT,op,{});assert(not ok and string.find(tostring(err),'Unknown compatibility operation')) end;"+
            "assert(not pcall(PZSA_COMPAT,'capacity_set',{}));return true";
        Object[] result=thread.pcall(LuaCompiler.loadstring(test,"compatibility API",env),new Object[0]);
        if (!Boolean.TRUE.equals(result[0]) || !Boolean.TRUE.equals(result[1])) throw new AssertionError(java.util.Arrays.toString(result));
        Object foreign=new Object();env.rawset("PZSA_COMPAT",foreign);
        try { CompatibilityApi.install(env);throw new AssertionError("Foreign function overwritten"); }
        catch (IllegalStateException expected) { if (env.rawget("PZSA_COMPAT")!=foreign) throw new AssertionError("Foreign function mutated"); }
        System.out.println("Compatibility API checks passed (clock, session, whitelist, retired commands, ownership)");
    }
}
