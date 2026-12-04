#!/usr/bin/env bash
# usage: fn.sh File.c 'Level+ToolRig_Up(' [maxlines]  -- prints one decompiled function without il2cpp noise
f="$1"; n=$(grep -n -F "$2" "$f" | grep -v "^\S*:\s" | grep -v ";" | head -1 | cut -d: -f1)
[ -z "$n" ] && { echo "not found"; exit 1; }
awk -v s="$n" 'NR>=s { print; if (NR>s && /^}/) exit }' "$f" | grep -v -E "^\s*(\}|\{|func_0x0349d694\(.*\);|func_0x0349d814\(\);|/\* WARNING.*\*/|FUN_0349d94[08]\(\);|(undefined|ulong|long|int|uint|float|bool|char)[0-9]* \*?[a-zA-Z]+[A-Za-z_0-9]*( \[[0-9]+\])?;)\s*$" | grep -v -E "if \(\*\(int \*\)\(.*0xe4\) == 0\) \{|bRam[0-9a-f]+ = 1;|if \(\(bRam[0-9a-f]+ & 1\) == 0\) \{|cRam[0-9a-f]+ = '\\x01';|if \(cRam[0-9a-f]+ == '\\0'\) \{" | head -${3:-400}
