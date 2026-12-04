import ghidra.app.script.GhidraScript; import ghidra.app.decompiler.*; import ghidra.program.model.address.*; import ghidra.program.model.listing.*;
import java.nio.file.*; import java.util.*; import java.io.*;
public class Dump extends GhidraScript{ public void run() throws Exception{
 String[] a=getScriptArgs(); String FL=Files.readString(Paths.get(a[0]+"/filter.txt")).trim(); Map<String,String> nm=new HashMap<>(); long base=currentProgram.getImageBase().getOffset(); println("base "+Long.toHexString(base));
 for(String l:Files.readAllLines(Paths.get(a[0]+"/names.tsv"))){String[] p=l.split("\t"); nm.put(Long.toHexString(Long.parseLong(p[0],16)+base),p[1]);}
 for(String q:Files.readAllLines(Paths.get(a[0]+"/noret.txt"))){ if(q.isEmpty())continue; Address z=toAddr(Long.parseLong(q,16)+base); disassemble(z); Function f=getFunctionAt(z); if(f==null)f=createFunction(z,null); if(f!=null)f.setNoReturn(true); }
 DecompInterface d=new DecompInterface(); d.openProgram(currentProgram); Map<String,PrintWriter> w=new HashMap<>(); int n=0,bad=0; long t=System.currentTimeMillis();
 java.util.regex.Pattern P=java.util.regex.Pattern.compile("(?:func_0x|FUN_)0*([0-9a-f]+)");
 for(String l:Files.readAllLines(Paths.get(a[0]+"/targets.tsv"))){ String[] p=l.split("\t"); if(!p[2].matches(FL))continue; long v=Long.parseLong(p[0],16)+base; long len=Long.parseLong(p[1],16); if(len<8)continue;
  Address s=toAddr(v); try{ new ghidra.app.cmd.disassemble.DisassembleCommand(s,new AddressSet(s,s.add(len-1)),true).applyTo(currentProgram); Function f=getFunctionAt(s); if(f!=null)removeFunction(f); f=createFunction(s,null);
   if(f==null){bad++;continue;} DecompileResults r=d.decompileFunction(f,20,monitor); if(r.getDecompiledFunction()==null){bad++;continue;}
   java.util.regex.Matcher m=P.matcher(r.getDecompiledFunction().getC()); StringBuilder b=new StringBuilder(); while(m.find()){String x=nm.get(m.group(1)); m.appendReplacement(b,java.util.regex.Matcher.quoteReplacement(x==null?m.group():x.replace('.','_')));} m.appendTail(b);
   PrintWriter o=w.get(p[2]); if(o==null){o=new PrintWriter(a[0]+"/out/"+p[2]+".c","UTF-8"); w.put(p[2],o);} o.println("//## "+p[3]+" :: "+p[4]); o.println(b.toString().trim()); o.flush(); n++; }catch(Exception e){bad++;} }
 for(PrintWriter o:w.values())o.close(); println("DONE "+n+" bad "+bad+" ms "+(System.currentTimeMillis()-t)); }}
