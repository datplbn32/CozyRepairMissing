import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import java.io.*;
public class Disasm extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs(); String dir = a[0];
    PrintWriter pw = new PrintWriter(new FileWriter(dir + "/out/disasm.txt"));
    for (int i = 1; i < a.length; i++) {
      Address s = toAddr(Long.parseLong(a[i], 16)); new ghidra.app.cmd.disassemble.DisassembleCommand(s, new AddressSet(s, s.add(0x1f0)), true).applyTo(currentProgram); Function f = null;
      pw.println("== " + a[i] + " " + (f == null ? "?" : f.getName()));
      InstructionIterator it = currentProgram.getListing().getInstructions(f == null ? new AddressSet(s, s.add(0x200)) : f.getBody(), true);
      while (it.hasNext()) { Instruction in = it.next(); pw.println(in.getAddress() + "  " + in.toString()); }
    }
    pw.close(); println("DONE");
  }
}
