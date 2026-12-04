#!/usr/bin/env bash
# usage: rungh.sh  (decompiles the classes matching filter.txt from the already analysed project into out/)
HERE='C:/My Disk/Unity Projects/CozyRepairMissing/_work/gh'
APP='C:/Users/DATADM~1/AppData/Local/Temp/claude/s/054706812799/scratchpad/gh/app/ghidra_12.2_PUBLIC'
export JAVA_HOME="C:\Program Files\JetBrains\JetBrains Rider 2026.2.4.1\jbr"
export PATH="/c/Program Files/JetBrains/JetBrains Rider 2026.2.4.1/jbr/bin:$PATH"
export MSYS_NO_PATHCONV=1
cd "$HERE" || exit 1
"$APP/support/analyzeHeadless.bat" "$HERE/proj" p -process libil2cpp.so -noanalysis -readOnly -scriptPath "$HERE/scr" -postScript Disasm.java "$HERE" 38fec80 > gh2.log 2>&1 < /dev/null
echo "exit $?"; grep -E 'DONE|base |ERROR|Exception' gh2.log | cut -c1-250 | head
