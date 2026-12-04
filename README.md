# CozyRepairMissing: ghi chú thư mục và đường dẫn

> **New session / another machine:** read [HANDOFF.md](HANDOFF.md) first.

Dựng lại game Cozy Repair (`com.funlab.cozyrepair` v1.0.99, Unity IL2CPP) đã mất mã nguồn.
Mã nguồn gốc đã bỏ hết SDK, quảng cáo, IAP, tracking và Firebase. Hình ảnh phải giống APK và video tham chiếu; chữ trong game là tiếng Anh.

Máy ở công ty: `C:\My Disk\Unity Projects\CozyRepairMissing`

## File lớn để trên Google Drive (không có trong git)

Thư mục Drive: https://drive.google.com/drive/folders/1MH66SUzUBNLo3_Ece9LhHgZn7zCnJ5jl
(Ở máy công ty, các file zip nằm trong `_drive/`.)

| File zip | Giải nén vào |
|---|---|
| `CozyRepair_apk.zip` | `CozyRepair.apk` (gốc repo) |
| `libil2cpp_so.zip` | `_work/libil2cpp.so` |
| `ref_mp4.zip` | `_work/ref.mp4` |

Đường dẫn đã có sẵn trong zip, nên giải nén ngay tại gốc repo là các file vào đúng chỗ.

## Thư mục

| Đường dẫn | Nội dung |
|---|---|
| `CozyRepairCore/` | **Dự án Unity đang làm**, Unity 6000.3.15f1 |
| `CozyRepairCore/Assets/Scripts/` | Mã game dịch từ code dịch ngược: `GameController.cs`, `Bench.cs`, `Counter.cs`, `Parcel.cs`, `Peanuts.cs`, `MiniGames.cs`, `ManifoldGame.cs`, `Economy.cs`, `LevelState.cs`, `DirtLook.cs`, `CellSurface.cs` |
| `CozyRepairCore/Assets/Editor/` | Công cụ trong editor: `PlayTest.cs` (có `PlayTest.RunUi`), `CoreSetup.cs`, `ExtractOriginal.cs`, `PictureImport.cs`, `ShaderCheck.cs`. Kịch bản chụp ảnh test nằm ở `Scripts/PlayTestRunner.cs` |
| `CozyRepairCore/Assets/Resources/` | Tài nguyên lấy từ APK: `Bench`, `Counter`, `Dirt`, `Puzzles`, `Sfx`, `Stickers`, `Templates`, `Original`, `LevelPlan.json`, `paintplan.json` |
| `CozyRepairCore/Assets/Scenes/`, `Shaders/`, `Original/` | Scene, shader và tài nguyên gốc |
| `CozyRepairCore/Shots/` | Ảnh chụp lúc chạy test (không có trong git, chạy test lại sẽ có) |
| `Rip/ExportedProject/Assets/` | Bản AssetRipper của APK: prefab, mesh, texture, material, âm thanh, `Resources` (I2Languages, BundledJobs, ...) |
| `CozyRepairProject/` | Dự án Unity xuất từ APK lần đầu, dùng để tham chiếu |
| `_work/` | File làm việc |
| `_work/*.c` | Code dịch ngược của từng lớp: `Level.c`, `Hud.c`, `GameAudio.c`, các mini-game (`TapeGame.c`, `SolderGame.c`, ...) |
| `_work/gh/out/*.c` | Code dịch ngược bằng Ghidra, theo lớp, ví dụ `Assembly-CSharp__Unscrewed__Flow__Counter.c` |
| `_work/gh/targets.tsv`, `names.tsv` | Địa chỉ hàm, tên lớp và tên hàm C# |
| `_work/gh/rungh.sh`, `rundis.sh`, `scr/` | Chạy Ghidra headless: dịch ngược các lớp có trong `filter.txt` (bản gốc ở `filter.bak`), hoặc xem mã máy tại một địa chỉ (`Disasm.java`) |
| `_work/meta.dat` | `global-metadata.dat` (v39), dùng để giải mã chuỗi |
| `_work/ref/` | Các frame cắt từ video tham chiếu |
| `_work/libil2cpp.so`, `_work/ref.mp4` | Lấy từ Drive (xem phần trên) |

## Không có trong git, phải tự cài hoặc tạo lại

- Thư mục `Library/`, `Temp/`, `Logs/` và `UserSettings/` của Unity: Unity tự tạo lại khi mở dự án.
- `_work/ffmpeg/`: tải bản ffmpeg essentials build (ví dụ 9.1) cho Windows, rồi giải nén vào `_work/ffmpeg/ffmpeg-9.1-essentials_build/`.
- `_work/gh/proj/`: dự án Ghidra (khoảng 500 MB).
  - Cài Ghidra 12.2 và JDK 21 trở lên (máy công ty dùng JBR của Rider).
  - Import `_work/libil2cpp.so` vào project `p` trong `_work/gh/proj`, chạy auto-analysis, rồi sửa biến `APP`/`JAVA_HOME` trong `rungh.sh`/`rundis.sh`.
  - Máy công ty để Ghidra ở thư mục tạm: `C:/Users/DATADM~1/AppData/Local/Temp/claude/s/054706812799/scratchpad/gh/app/ghidra_12.2_PUBLIC`.

## Công cụ và quy ước

- **Unity:** `C:\Program Files\Unity\Hub\Editor\6000.3.15f1\Editor\Unity.exe`
  - Kiểm tra biên dịch: `-batchmode -quit -projectPath CozyRepairCore -logFile _work/compile.log`, rồi tìm `error CS` trong log.
  - Test giao diện (không dùng batchmode): `-executeMethod PlayTest.RunUi -logFile _work/ui.log`. Ảnh ra ở `CozyRepairCore/Shots`.
- **Địa chỉ trong Ghidra** = địa chỉ trong `targets.tsv` + `0x100000`.
- **Hằng số float trong `libil2cpp.so`:** vị trí trong file = địa chỉ hex trong Ghidra − `0x100000`.
  - Ví dụ: `_UNK_0159d324` nằm ở vị trí `0x149d324` trong file, giá trị −0.7.
- **Không gian toạ độ:** không gian Unity là three.js với trục x đổi dấu; camera nhìn theo −z.
- **Video tham chiếu:** cảnh khách hàng ở khoảng giây 243 của `ref.mp4`.
- **Nguyên tắc:**
  - Bố cục đồ hoạ lấy từ prefab và asset có sẵn; xử lý thì dịch code. Chỉ ước lượng khi thật sự không dịch được.
  - Chỗ nào ước lượng phải ghi rõ là ước lượng.
