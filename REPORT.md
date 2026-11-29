# Super Hexagon — decompilation report

Target: `D:\SteamLibrary\steamapps\common\Super Hexagon\SuperHexagon.exe`
SHA-256: `72b0c26053c37edd3435def461e9027cd6ffad12032db2fd0b32c256fdbee6b9`
Size: 1,467,904 bytes. PE32, x86, image base `0x400000`.
`.text` spans `0x401000`–`0x4F0000`. 3019 functions after auto-analysis.

Tool: IDA Pro 9.2 (Hex-Rays 9.2.0.250908), database written next to the exe
(`SuperHexagon.exe.i64`). Full pseudocode dump: `SuperHexagon.c` (3019 functions).
Per-function index: `functions.tsv`. Raw recon (segments, imports, exports, all
strings): `recon.txt`.

## What the binary is

Native C++ game code, not managed, not Unity, not a .NET FNA build.

- imports: `SDL2.dll` (121), `steam_api.dll` (9), `MSVCP140` / `VCRUNTIME140`,
  `KERNEL32`, UCRT api-sets, `USER32`, `SHELL32`.
- statically linked: FNA3D (graphics abstraction; the shader blobs are D3D9
  `vs_3_0`/`ps_3_0`, HLSL compiler 9.29.952.3111), FAudio, Ogg Vorbis decoder.
- exactly one RTTI class: `superhex::gameclass`, vftable at `0x4F1E60`
  (`??_7superhex@@6B@`). Everything the game does hangs off that object.

The exe is the 2013-era C++ build that was later patched for the 2022 re-release
(Steam API + FAudio + FNA3D), which is why the graphics/audio layer looks modern
while the game logic is the original code.

## Call flow

```
_WinMain@16            0x4ED2F0  thunk
  sub_4ED300           0x4ED300  GetCommandLineW -> UTF-8 argv, SDL_SetMainReady
    sub_42DD00         0x42DD00  main
      SteamAPI_Init(221640)                 appid 221640
      argv: -renderer <drv>, -audiodriver <drv>, -preloadaudio
      SDL_CreateWindow 768x480
      new superhex::gameclass             0x40D00 bytes, ctor 0x42CDF0
        sub_402780     0x402780  settings struct ctor + XML settings.dat
      sub_438940     0x438940  FAudioCreate, mastering voice 44100/2ch
        sub_439910   0x439910  application loop
          vtable[+4] / vtable[+8]            init / reset
          SDL_PollEvent -> input
          sub_430C50 0x430C50  frame tick
            sub_42FE40 0x42FE40  game update + draw
          FNA3D_SwapBuffers
```

`0x439910` is a fixed-timestep loop: `SDL_GetPerformanceCounter` delta against a
target tick, `SDL_Delay(1)` while ahead of schedule, 32-slot history ring at
`this+0xC8` for the timing stats.

`0x42FE40` is the real per-frame body: debug overlay toggle (`this+0x22248`),
fade/flash handling, `0x41C870`/`0x41DFD0` game-state update, `0x41A540`
renderer submit, then the 20-entry text queue at `this+0x40410` (stride 0x18,
MSVC `std::string` shaped) flushed through `0x41BE20`.

## Key functions

| addr | role | file in `core/` |
|---|---|---|
| 0x42DD00 | main | `42DD00_main.c` |
| 0x42CDF0 | `superhex::gameclass` ctor | `42CDF0_gameclass_ctor.c` |
| 0x402780 | settings/XML ctor, `gameclass::gameclass()` | `402780_gameclass_settings_xml.c` |
| 0x439910 | application loop | `439910_app_loop.c` |
| 0x430C50 | frame tick entry | `430C50_frame_tick.c` |
| 0x42FE40 | update + draw | `42FE40_game_update_draw.c` |
| 0x430CE0 | `prepareGame()` — reset state, 768x480 | `430CE0_prepareGame.c` |
| 0x407B50 | menu / UI / leaderboard screen (27 KB) | `407B50_ui_menu_draw.c` |
| 0x422A70 | debug overlay (`FPS: 9999`) | `422A70_debug_overlay.c` |
| 0x42E100 | music + sound loading | `42E100_audio_init.c` |
| 0x430AA0 | achievement push | `430AA0_achievements.c` |
| 0x428CE0 | leaderboard lookup | `428CE0_leaderboard_lookup.c` |
| 0x419930 | settings save | `419930_settings_save.c` |
| 0x416E50 | variables save | `416E50_vars_save.c` |
| 0x419290 | variables load | `419290_vars_load.c` |

Object layout (byte offsets inside `gameclass`; Hex-Rays prints these decimal,
they are hex here):

```
+0x0000  vftable
+0x0004  dtor flag, +0x0008
+0x0010  settings + progress state, ctor 0x402780 (XML keys live here)
+0x101B8 renderer / graphics context, ctor 0x41BC90
+0x101C0 per-stage score slots
+0x40410 text queue: 20 entries, stride 0x18, flushed to the renderer
+0x405F8 current width / height (768, 480 at prepareGame)
+0x40C98 frame counter + timing fields set by 0x430C50
size 0x40D00 (allocated with operator new, memset to zero)
```

## Save file

`settings.dat` sits next to the exe, plain XML, written by `0x419930`:

```xml
<SETTINGS>
    <fullscreen>1</fullscreen>
    <soundenabled>1</soundenabled>
    <vsync>1</vsync>
    <vcrash>0</vcrash>
    <scale>1.000000000</scale>
    <arcademode>0</arcademode>
    <firstlaunchflag>0</firstlaunchflag>
    <username>PLAYER</username>
    <musicvolume>10</musicvolume>
    <soundvolume>10</soundvolume>
</SETTINGS>
```

Progress keys read/written by `0x419290` / `0x416E50`:
`besttime0..5`, `besttimeD0..5`, `unlockedhyper0..2`, `finishedhyper0..2`,
`tutorialflag`. Stage order is the literal string table: `HEXAGON`, `PENTAGON`,
`SQUARE`, `TRIANGLE`, then the three hyper stages.

## Assets

- `data/shader.fxb` — compiled D3D9 effect. Two techniques, `vs_3_0`/`ps_3_0`,
  entry params `Sampler`, `Color`, `Font`. Not text; edit at your peril.
- `data/music/music1..5.dat` — raw Ogg Vorbis streams (`OggS` header, `vorbis`
  codec id). `music0.dat` is the menu loop. Rename to `.ogg` and they play.
- `data/sounds/*.ogg` — plain Ogg Vorbis.
- `data/fonts/*.ttf` — `bumpitup.ttf`, `ps4.ttf`, `switch.ttf`.

## Reproducing

IDA: the `.i64` is already built. Open it, `F5` on any address from the table.

Ghidra 12.2 is present but the REA provider needs the install path:

```
setx GHIDRA_INSTALL_DIR "C:\Users\newer\OneDrive\Desktop\Reverse Enginering\ghidra_12.2_PUBLIC"
```

Then `support\analyzeHeadless.bat <proj> <name> -import SuperHexagon.exe`.

Headless re-export with IDA (dumps every function that references a string):

```
idat.exe -A -S"ida_export.py" -L"export.log" "D:\SteamLibrary\steamapps\common\Super Hexagon\SuperHexagon.exe"
```

## Verified vs assumed

Verified: addresses, call flow, save format, asset formats, class name, object
offsets above (all read out of the decompiler, not guessed).

Not yet mapped: the rotation/pattern generator tables, the exact collision test,
and the death branch inside `0x41C870`. Those are the next three targets if you
want patch points instead of a listing.
