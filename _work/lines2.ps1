$w = 'C:\My Disk\Unity Projects\CozyRepairMissing\_work'
$b = [IO.File]::ReadAllBytes("$w\libil2cpp.so"); $m = [IO.File]::ReadAllBytes("$w\meta.dat")
$pho = [BitConverter]::ToInt64($b, 32); $pn = [BitConverter]::ToUInt16($b, 56); $seg = @(); $dyn = $null
for ($i = 0; $i -lt $pn; $i++) {
  $p = $pho + 56 * $i; $t = [BitConverter]::ToInt32($b, $p); $o = [BitConverter]::ToInt64($b, $p + 8); $v = [BitConverter]::ToInt64($b, $p + 16); $f = [BitConverter]::ToInt64($b, $p + 32)
  if ($t -eq 1) { $seg += , @($v, ($v + $f), $o) }; if ($t -eq 2) { $dyn = @($o, $f) }
}
function FOff([long]$va) { foreach ($s in $seg) { if ($va -ge $s[0] -and $va -lt $s[1]) { return $va - $s[0] + $s[2] } }; return -1 }
$D = @{}; for ($i = 0; $i -lt $dyn[1]; $i += 16) { $k = [BitConverter]::ToInt64($b, $dyn[0] + $i); if ($k -eq 0) { break }; if (-not $D.ContainsKey($k)) { $D[$k] = [BitConverter]::ToInt64($b, $dyn[0] + $i + 8) } }
$ro = FOff $D[7L]; $rn = [int]($D[8L] / 24); "relocs $rn"
function Rel([long]$slot) { $lo = 0; $hi = $rn - 1; while ($lo -le $hi) { $mid = ($lo + $hi) -shr 1; $x = [BitConverter]::ToInt64($b, $ro + 24 * $mid); if ($x -eq $slot) { return [BitConverter]::ToInt64($b, $ro + 24 * $mid + 16) }; if ($x -lt $slot) { $lo = $mid + 1 } else { $hi = $mid - 1 } }; return 0L }
function DataOf([long]$slot) { # array initialiser behind a pointer slot
  $u = Rel $slot; if ($u -eq 0) { return $null }; $fo = FOff $u; if ($fo -lt 0) { return $null }; $tk = [BitConverter]::ToUInt32($b, $fo); $i = ($tk -band 0x1fffffff) -shr 1
  if (($tk -shr 29) -ne 4) { return $null }
  $want = 16130 + [BitConverter]::ToInt32($m, 0xf80c64 + 8 * $i + 4)
  for ($k = 0; $k -lt 24966; $k++) { if ([BitConverter]::ToInt32($m, 0x8e2fb4 + 12 * $k) -eq $want) { return [BitConverter]::ToInt32($m, 0x8e2fb4 + 12 * $k + 8) } }
  return $null
}
$va = 0x76A577CL; $n = 0x1DF50 / 4; $off = FOff $va; $r = New-Object 'object[]' 32; $stack = @{}; $def = -1; $len = 0; $arr = $null; $out = @(); $inits = 0
for ($q = 0; $q -lt $n; $q++) {
  $i = [BitConverter]::ToUInt32($b, $off + 4 * $q); $pc = $va + 4 * $q; $rd = $i -band 31; $rn1 = ($i -shr 5) -band 31
  if (($i -band 0x9f000000L) -eq 0x90000000L) { $imm = ((($i -shr 5) -band 0x7ffff) -shl 2) -bor (($i -shr 29) -band 3); if ($imm -band 0x100000) { $imm -= 0x200000 }; $r[$rd] = [long](($pc -band (-bnot 0xfffL)) + [long]$imm * 4096) }
  elseif (($i -band 0xffc00000L) -eq 0xf9400000L) { $imm = (($i -shr 10) -band 0xfff) * 8; if ($rn1 -eq 31) { $r[$rd] = $stack[$imm] } elseif ($r[$rn1] -is [long]) { $r[$rd] = "S" + ($r[$rn1] + $imm) } elseif ("$($r[$rn1])".StartsWith('S') -and $imm -eq 0) { $r[$rd] = $r[$rn1] } else { $r[$rd] = $null } }
  elseif (($i -band 0xffc00000L) -eq 0xf9000000L -and $rn1 -eq 31) { $stack[[int](($i -shr 10) -band 0xfff) * 8] = $r[$rd] }
  elseif (($i -band 0xff800000L) -eq 0x52800000L) { $r[$rd] = [int](($i -shr 5) -band 0xffff) }
  elseif (($i -band 0xffe0ffe0L) -eq 0xaa0003e0L) { $r[$rd] = $r[($i -shr 16) -band 31] }
  elseif (($i -band 0xffe0ffe0L) -eq 0x2a0003e0L) { $s = ($i -shr 16) -band 31; if ($s -eq 31) { $r[$rd] = 0 } else { $r[$rd] = $r[$s] } }
  elseif (($i -band 0xfffffc00L) -eq 0x320003e0L) { $r[$rd] = 1 }
  elseif (($i -band 0xfc000000L) -eq 0x94000000L) {
    $imm = $i -band 0x3ffffff; if ($imm -band 0x2000000) { $imm -= 0x4000000 }; $t = $pc + [long]$imm * 4
    if ($t -eq 0x339d784L) { $len = $r[1] }
    elseif ($t -eq 0x6570ef0L) { $inits++; $arr = @($r[1], $len); if ($def -eq 62) { $z=$null; if ("$($r[1])".StartsWith("S")) { $z = DataOf ([long]"$($r[1])".Substring(1)) }; "init x1=$($r[1]) len=$len data=$z " + $(if ($null -ne $z) { (0..4 | % { [BitConverter]::ToInt32($m, 0x92c200 + $z + 4 * $_) }) -join "," }) } } elseif ($def -eq 62 -and $t -ne 0x339d638L) { "bl {0:x} x0=$($r[0]) x1=$($r[1]) x2=$($r[2])" -f $t }
    elseif ($t -eq 0x780E934L) { $def++ }
    elseif ($t -eq 0x569aabcL) { $out += , @($def, $arr[0], $arr[1], $r[2]) }
    for ($k = 0; $k -le 18; $k++) { $r[$k] = $null }
  }
}
"defs $($def + 1) inits $inits lines $($out.Count)"
foreach ($x in $out) { if ($x[0] -in 62) { $s = "$($x[1])"; $txt = '?'; if ($s.StartsWith('S')) { $d = DataOf ([long]$s.Substring(1)); if ($null -ne $d) { $txt = (0..([int]$x[2] - 1) | % { [BitConverter]::ToInt32($m, 0x92c200 + $d + 4 * $_) }) -join '' } }; "board $($x[0] + 1) len $($x[2]) digits $txt ok $($x[3])" } }
