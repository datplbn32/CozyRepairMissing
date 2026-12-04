# HANDOFF — read this first (for a new Claude session)

This file carries over what the previous Claude session knew, so you can pick up the work on another machine or in a new conversation.
Folders, paths and the Drive link are in [README.md](README.md).

## 1. What we're doing
- We are rebuilding the lost game **Cozy Repair** (`com.funlab.cozyrepair` v1.0.99, Unity IL2CPP) in `CozyRepairCore/` (Unity 6000.3.15f1).
- **Strip out** all SDKs, ads, IAP, tracking and Firebase. All text is in English.
- The visuals must be nearly identical to the APK and to the video `_work/ref.mp4`.
- **The user is Vietnamese.** Reply in Vietnamese, in plain words.

## 2. The user's firm rules (do not break)
- **Translate the decompiled code. Do not guess.** In the user's words: "cái gì dịch ngược được thì dịch chứ không được đoán" (if it can be decompiled, translate it; guessing is not allowed).
  - Layout comes from the original prefabs, assets and json.
  - Behaviour is translated from `_work/Level.c` and `_work/gh/out/*.c`.
  - Only estimate when translation is truly impossible, and tell the user every estimate clearly.
- **Tests use simulated touch** (the `Pointer` class), not shortcut function calls. That way, playing by hand behaves the same as the test.
- **Do not use Python.**
- **Do not modify** `C:\My Disk\Unity Projects\CozyRepair`, `CozyRepair_Export` or the FL027 projects.
- When you need to close Unity, kill only the process whose command line contains `CozyRepairMissing`. Reopen the editor afterwards.
- **No force push.** Large files go to Drive, not LFS.

## 3. Reverse-engineering tools
- **Print one function, de-noised:** `_work/fn.sh Level.c 'Level+ToolRig_FindSpot(' < /dev/null`. Always redirect stdin from `/dev/null`.
- **Function names and addresses:**
  - `_work/gh/targets.tsv` lists address, size, file and name.
  - `_work/gh/names.tsv` lists more names.
  - Ghidra address = tsv address + 0x100000.
- **Float constants in Ghidra output** (`_UNK_0159xxxx`) live in the `.so` at offset = address − 0x100000:
  `od -A n -t f4 -j $((0x159ceb8-0x100000)) -N 4 _work/libil2cpp.so`
- **Disassembly** for when Ghidra's output is garbled: `_work/gh/rundis.sh`. Edit its address list, and results go to `out/disasm.txt`.
- **Class labels in Ghidra are off.**
  - Ghidra labels most of `Level`'s methods as `Level+ToolRig.*`.
  - The statics at `PTR_DAT_07e65590` + 0xb8 belong to `Level`.
  - `Level`'s static constructor is `Level+ToolRig.Level` at `36ec5dc`.
  - Many flags there have the form `!CommandLine.Contains("-xxx")`, so they are **ON** on a real device.
- **Stub C# with field names:** `Rip/ExportedProject/Assets/Scripts/Assembly-CSharp/...` (no bodies, no offsets).

## 4. Running tests
1. Close Unity for CozyRepairMissing (PowerShell):
   `Get-CimInstance Win32_Process -Filter "Name='Unity.exe'" | ? { $_.CommandLine -like '*CozyRepairMissing*' } | % { Stop-Process -Id $_.ProcessId -Force }`
2. Run the UI and touch test. It is not batchmode, because it takes screenshots:
   `"C:/Program Files/Unity/Hub/Editor/6000.3.15f1/Editor/Unity.exe" -projectPath "<repo>/CozyRepairCore" -executeMethod PlayTest.RunUi -logFile "<repo>/_work/ui.log"`
3. Read the results: `grep -E "error CS|PLAY touch|PLAY mat|back left" _work/ui.log`
   - Screenshots are in `CozyRepairCore/Shots/` (`ui1c_touched.png` = after taking the device apart).
   - Before a non-batch run, do a batchmode compile check first (`-batchmode -quit`). A compile error leaves the window stuck.
4. MCP Unity (`com.coplaydev.unity-mcp`) is installed in the project.

## 5. Gameplay already translated (in `GameController.cs`)
- **Gestures:**
  - A tap is shorter than 600 ms. A drag is more than 8 px of movement.
  - Swipe to pull a part out: within 160 ms.
  - Double-tap flips the device (the 180° flip is still approximate; `FlipTarget` is not translated).
  - Hold to unscrew (200 ms wait, `min(dt,.2)/.55` per frame, the screw turns −720°).
- **Screwdriver:** the tip is offset (−58, −118) px from the finger, it dwells 0.22 s, and it locks onto a screw within 44 px.
- **OutOnScreen / OverHome:** the rules for putting a part back.
- **Laying parts on the mat** (new, in `MatLayout.cs`):
  - Translated from `FindSpot` → `LayoutSpot` → `LayoutSteps` → `LayBandsSteps` → `LayScanSteps`, plus `LaySolve`, `ScreenBox`, `Extents` and `LayObstacles`.
  - Everything is computed in **stage px** (475 wide, y pointing down).
  - Play area: top = 142.8165 + 4.5; bottom = H − clamp(H·0.105, 76, 104) − 4 − 4.5.
  - Obstacles: other parts (pad 8), the device (pad 12), the screw dish ±33 px (pad 4).
  - Bands in order: below the device (scanning from the bottom up), above it (from the top down), beside it, then anywhere.
  - A long part tries angle 0 first, then 90°. Rows step 6 px; each row tries the left edge, the right edge of each obstacle, and every 6 px.
- **Latest test (Brick Game):** taking apart by touch removes 13/13 parts, and putting back by touch returns 13/13 (`back left 0`).

## 6. NEXT STEPS (in priority order)
1. **The mat layout is not fully right yet.**
   - In `ui1c_touched.png` the PCB covers the top HUD, and the big plates in the middle still overlap.
   - I added `PLAY mat <id> spot ... box ...` and `PLAY mat <id> no spot` logs to `ui.log`. Read them first to see which parts fall back to `bench.Pack` (the old layout).
   - Translate **DeskScale** (`Level+ToolRig.DeskScale`, decompiled in Level.c). Parts shrink on the mat:
     - `scale = rig[0x1018] * part[0x98] * 0.85`
     - Cap: `max(2·part[0xa8], 2·part[0xb0]) · scale ≤ min(mat width, mat depth) · 0.42`, where the mat rect is world+0xf68 at 0x98..0xa4.
     - The values of rig+0x1018 and part+0x98 still need to be found.
   - Then translate `Lay`/`ComputeLay` (the part is laid flat), `LayOverSteps`, `LayOk` (PackFits / HiddenByDevice / HiddenByProps), and the fallbacks `TidyRowSpot` (0x36318f4, large), `PackedSpot`, `DropSpot`.
   - Possible bug in `MatLayout.LaySolve`: the sign of the z step depends on `cam.forward`. Check it against the logs.
2. Translate `FlipTarget` for the double-tap flip.
3. Translate `AutoTurnToFace` (called from TryRemove / WhyNot / TryInstall / MissStreak).
4. Find which parts can be removed by tap. In the original only the battery can; the port still allows any non-screw part.
5. Cleaning step: tap the badge to bring the part forward. Paint brush drag; sticker drag.
6. Seat ghost and blinking holes.

## 7. Other notes
- The user still has to drag the 3 zips from `_drive/` to the Drive folder (see README).
- Commits end with the line `Co-Authored-By: Claude ...`. Push to `main` at the end of each session so the work is available at home.
