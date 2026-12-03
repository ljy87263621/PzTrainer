// Ghidra post-analysis export. Generated pseudocode is analysis output, not original source.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;

public class ExportPienz extends GhidraScript {
    private PrintWriter writer(Path p) throws Exception {
        return new PrintWriter(Files.newBufferedWriter(p, StandardCharsets.UTF_8));
    }
    private String clean(String s) { return s.replace("\t", " ").replace("\r", " ").replace("\n", " "); }
    public void run() throws Exception {
        Path root=Paths.get(getScriptArgs()[0]); Files.createDirectories(root.resolve("native"));
        DecompInterface dec=new DecompInterface(); dec.openProgram(currentProgram);
        PrintWriter index=writer(root.resolve("evidence/functions.tsv"));
        index.println("address\tname\tsize\tstatus\tfile\tline\terror");
        PrintWriter calls=writer(root.resolve("evidence/calls.tsv")); calls.println("caller\tfrom\tto\ttype");
        PrintWriter failed=writer(root.resolve("native/failed.asm"));
        PrintWriter code=null; int count=0, success=0, lines=0; String filename="";
        FunctionIterator it=currentProgram.getFunctionManager().getFunctions(true);
        while(it.hasNext() && !monitor.isCancelled()) {
            Function f=it.next(); if(f.isExternal()) continue;
            if(count%100==0) {
                if(code!=null) code.close(); filename=String.format("native/part_%03d.c",count/100);
                code=writer(root.resolve(filename)); code.println("/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */"); lines=1;
            }
            String body=""; String status="failed", error="";
            try {
                DecompileResults result=dec.decompileFunction(f,45,monitor);
                error=result.getErrorMessage();
                if(result.decompileCompleted() && result.getDecompiledFunction()!=null) {body=result.getDecompiledFunction().getC(); status="ok"; success++;}
            } catch(Exception e) {error=e.toString();}
            int line=lines+2;
            String header="\n/* Address: "+f.getEntryPoint()+"; Name: "+clean(f.getName())+"; Status: "+status+" */\n";
            String output=header+(status.equals("ok")?body:"/* "+clean(error)+" */\n"); code.print(output);
            if(!status.equals("ok")) {
                failed.println("; Function: "+f.getEntryPoint()+" "+clean(f.getName()));
                InstructionIterator instructions=currentProgram.getListing().getInstructions(f.getBody(),true);
                while(instructions.hasNext()) {Instruction ins=instructions.next(); failed.println(ins.getAddress()+"  "+ins.toString());}
            }
            lines+=(int)output.chars().filter(c->c=='\n').count();
            index.println(f.getEntryPoint()+"\t"+clean(f.getName())+"\t"+f.getBody().getNumAddresses()+"\t"+status+"\t"+filename+"\t"+line+"\t"+clean(error));
            AddressIterator ai=f.getBody().getAddresses(true);
            while(ai.hasNext()) {
                Address a=ai.next();
                for(Reference ref:currentProgram.getReferenceManager().getReferencesFrom(a)) {
                    if(ref.getReferenceType().isCall()) calls.println(f.getEntryPoint()+"\t"+a+"\t"+ref.getToAddress()+"\t"+ref.getReferenceType());
                }
            }
            count++; if(count%200==0) {println("Exported "+count+" functions; ok="+success);index.flush();}
        }
        if(code!=null)code.close(); index.close();calls.close();failed.close();dec.dispose();
        PrintWriter refs=writer(root.resolve("evidence/string-xrefs.tsv")); refs.println("address\tfrom\tfunction\ttext");
        DataIterator di=currentProgram.getListing().getDefinedData(true);
        while(di.hasNext()) {
            Data d=di.next(); if(!d.hasStringValue())continue;
            ReferenceIterator ri=currentProgram.getReferenceManager().getReferencesTo(d.getAddress());
            while(ri.hasNext()) {
                Reference r=ri.next(); Function f=currentProgram.getFunctionManager().getFunctionContaining(r.getFromAddress());
                refs.println(d.getAddress()+"\t"+r.getFromAddress()+"\t"+(f==null?"":f.getEntryPoint())+"\t"+clean(String.valueOf(d.getValue())));
            }
        }
        refs.close(); println("EXPORT COMPLETE functions="+count+" success="+success);
    }
}
