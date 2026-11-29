# 🎮 Games Modding — by whitehackergeo

[![GitHub](https://img.shields.io/badge/GitHub-whitehackergeo%2Fgames--modding-181717?logo=github)](https://github.com/whitehackergeo/games-moding)
[![Focus](https://img.shields.io/badge/Focus-Reverse%20Engineering%20%26%20Modding-blue)](https://github.com/whitehackergeo/games-moding)
[![Status](https://img.shields.io/badge/Status-Active-success)](https://github.com/whitehackergeo/games-moding)

> A growing collection of reverse-engineering notes, no-Steam patches, and modding helpers for PC games.  
> Goal: make games easier to study, patch, and mod without unnecessary platform dependencies.

🔗 **Repository:** https://github.com/whitehackergeo/games-moding

---

## 🎯 What This Project Does

- 🔓 Removes or bypasses Steam client requirements where possible.
- 📚 Documents binary structure, functions, save formats, and assets.
- 🧰 Provides config-driven patchers instead of one-off manual edits.
- 🛡️ Keeps original files backed up before any patch is applied.
- ✨ Adds small, readable mod hooks that can be changed from a settings block.

---

## 🧩 Current Example: Super Hexagon

The first fully documented target is **Super Hexagon**.

Included for Super Hexagon:

- 🗂️ `SuperHexagon.exe.orig` — pristine executable backup.
- 🧩 `SuperHexagon.exe` — patched executable.
- 🔌 `steam_api.dll` / `steam_stub.c` — minimal no-Steam replacement for the game's 9 Steam API imports.
- 🛠️ `build_crack.py` — config-driven patcher with user-editable settings.
- 📄 `SuperHexagon.c`, `functions.tsv`, `recon.txt` — decompilation and reverse engineering data.
- 📁 `core/` — per-function decompiled source.
- 📝 `REPORT.md` — call flow, object layout, save format, and asset notes.

Super Hexagon changes include:

- ✅ No Steam client required.
- 🏷️ Window title and in-game text rebranded to `WHITE HACKER GEO - CRACKED`.
- 📄 Added credits page 5 with the line:

```text
GTIHUB: https://github.com/whitehackergeo/games-moding
```

> The `GTIHUB` spelling is intentionally retained as requested.

---

## 📁 Repository Layout

```text
.
├── README.md
└── SuperHexagon/
    ├── REPORT.md
    ├── build_crack.py
    ├── steam_stub.c
    ├── core/
    ├── data/
    ├── functions.tsv
    ├── recon.txt
    └── SuperHexagon.c
```

---

## 🛠️ Using a Patcher

Each game may have its own patcher, but the Super Hexagon patcher works like this:

```powershell
python SuperHexagon/build_crack.py
```

It will:

1. 🛑 Close a running game instance if necessary.
2. 💾 Back up the original executable and Steam DLL.
3. 🔌 Install the no-Steam stub DLL.
4. 📦 Append a `.crack` section to the executable.
5. 🏷️ Redirect banner text to `WHITE HACKER GEO - CRACKED`.
6. 📄 Add the credits page 5 line.
7. 🔁 Force arcade mode to use the same credits path.

To restore the original files:

```powershell
python SuperHexagon/build_crack.py --revert
```

---

## ⚙️ User Settings

For Super Hexagon, open `build_crack.py` and edit the `USER SETTINGS` block:

| Setting | Meaning |
|---|---|
| `BANNER_TEXT` | Text used for tester names and window title |
| `PAGE5_LINE` | Extra line drawn on credits page 5 |
| `PAGE5_COLOR` | RGB color of the extra line |
| `PAGE5_FONT_SIZE` | Font size of the extra line |
| `PAGE5_Y_OFFSET` | Pixels above the `PAGE 4/4` line |
| `PAGE5_CENTER` | Whether the extra line is horizontally centered |
| `FORCE_FIVE_CREDIT_PAGES` | Force arcade mode to use the 5-page credits path |

---

## ➕ Adding Another Game

When adding a new game, the recommended structure is:

```text
games/
└── <game-name>/
    ├── README.md
    ├── build_<game>.py
    ├── <game>.exe.orig
    ├── steam_stub.c
    ├── core/
    └── assets/
```

Each game should document:

- 🎯 Target executable and version/hash.
- 🔌 Required DLLs and imports.
- 💾 Save/config file format.
- 📍 Patch points and addresses.
- 🏗️ How to build and revert.
- ⚠️ Known limitations.

---

## 🏆 Credits

- 👤 Maintainer: `whitehackergeo`
- 🔗 GitHub: https://github.com/whitehackergeo/games-moding
- 📄 In-game credit line: `GTIHUB: https://github.com/whitehackergeo/games-moding`

---

## ⚖️ Legal Note

This repository is intended for reverse engineering, modding, and educational use.
You are responsible for having a legitimate copy of any original game files used
with these tools. Do not use this repository to distribute copyrighted game files.
```
