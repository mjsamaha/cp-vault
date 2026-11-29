<h1 align="center">🧮 cp-vault</h1>

<p align="center">
  My competitive programming vault: solutions, personal reference libraries, and the tooling behind them.
</p>

<p align="center">
  <a href="https://atcoder.jp/users/lobsterchops"><img alt="AtCoder" src="https://img.shields.io/badge/AtCoder-lobsterchops-222222?style=for-the-badge&logo=atcoder&logoColor=white"></a>
  <a href="https://codeforces.com/profile/lobsterchops"><img alt="Codeforces" src="https://img.shields.io/badge/Codeforces-lobsterchops-1F8ACB?style=for-the-badge&logo=codeforces&logoColor=white"></a>
  <a href="https://github.com/mjsamaha"><img alt="GitHub" src="https://img.shields.io/badge/GitHub-mjsamaha-181717?style=for-the-badge&logo=github&logoColor=white"></a>
</p>

<p align="center">
  <img alt="C++20" src="https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white">
  <img alt="Editor" src="https://img.shields.io/badge/VS%20Code-Neovim-007ACC?logo=visualstudiocode&logoColor=white">
  <img alt="Platform" src="https://img.shields.io/badge/Windows-native-0078D6?logo=windows&logoColor=white">
  <a href="https://github.com/mjsamaha/cp-vault"><img alt="License" src="https://img.shields.io/github/license/mjsamaha/cp-vault"></a>
  <img alt="Last commit" src="https://img.shields.io/github/last-commit/mjsamaha/cp-vault">
  <img alt="Repo size" src="https://img.shields.io/github/repo-size/mjsamaha/cp-vault">
</p>

---

## 📑 Contents

- [Platforms](#-platforms)
- [Repository layout](#-repository-layout)
- [Toolchain](#-toolchain)
- [Custom tools](#-custom-tools)
- [Workflow](#-workflow)
- [Keybindings](#-keybindings)
- [Template](#-template)
- [Setup from scratch](#-setup-from-scratch)
- [Notes](#-notes)

## 🏁 Platforms

| Platform | Handle | Focus |
| --- | --- | --- |
| 🟦 **AtCoder** | [lobsterchops](https://atcoder.jp/users/lobsterchops) | Primary: ABC problems, organized by contest |
| 🔴 **Codeforces** | [lobsterchops](https://codeforces.com/profile/lobsterchops) | Secondary: selected problems |

## 🗂️ Repository layout

```
cp/
├── platforms/
│   ├── atcoder/
│   │   └── ABC-Problems/
│   │       └── A/               # one folder per problem letter (made by cpgen)
│   │           └── a.cpp
│   └── codeforces/              # solutions, grouped in subfolders
├── ref/                         # my own practice libraries
│   ├── algorithms/
│   ├── common-techniques/       # basic logic (min/max, etc.)
│   └── data-structures/         # common DS, their operations, and DS algorithms
├── .cph-ng/                     # CPH-NG test data
├── template.cpp                 # full template (debug helpers, I/O helpers)
├── .clangd
├── .clangd-format
└── README.md
```

Every solution is a single self-contained `.cpp` file, so any file can be compiled and run without a build system.

## 🧰 Toolchain

| Piece | Choice |
| --- | --- |
| OS | Windows (native) |
| Shell | Windows PowerShell 5.1 (VS Code integrated terminal) |
| Compiler | MSYS2 UCRT64 `g++` |
| Language server | `clangd` |
| Editor | VS Code + VSCode Neovim extension |
| Problem import / testing | CPH-NG + Competitive Companion |
| Formatter | `clang-format` |

Compile flags used for local runs:

```
g++ -std=c++20 -O2 -Wall -DLOCAL
```

`-DLOCAL` enables the debug helpers in the template (`dbg`, etc.). They compile out on judge submission.

## ⚙️ Custom tools

Two PowerShell scripts live in `%USERPROFILE%\bin`, which is on the user `PATH`. Run them from any VS Code terminal.

### `cpgen`: scaffold a contest

Creates one folder per problem letter, each containing a minimal template file. Files are created in the **current directory**.

```powershell
cpgen <1-8>
```

| Command | Result |
| --- | --- |
| `cpgen 1` | `A\a.cpp` |
| `cpgen 3` | `A\a.cpp`, `B\b.cpp`, `C\c.cpp` |
| `cpgen 8` | `A\a.cpp` through `H\h.cpp` |

Behaviour:

- Exactly one argument, an integer from `1` to `8`. Anything else prints usage and exits with status `1`.
- Never overwrites. If any target file already exists, it lists the conflicts and creates **nothing**.
- An existing folder is reused as long as the file inside it doesn't exist.

Example, starting a contest:

```powershell
cd C:\mjsamaha-development\cp\platforms\atcoder\ABC-Problems
cpgen 4
```

### `runcpp`: compile and run a solution

Run it from inside a problem folder, passing the source file name.

```powershell
cd platforms\atcoder\ABC-Problems\A
runcpp a
```

If you omit the argument, PowerShell prompts for `Name:`.

> `runcpp` wraps `run.ps1`. Compiles with `g++ -std=c++20 -O2 -Wall -DLOCAL`, then runs the binary in the terminal.

## 🔁 Workflow

1. Open a problem in the browser and click **Competitive Companion**, or run `cpgen N` for a whole contest.
2. CPH-NG creates the file and imports the sample tests (when using Companion).
3. Solve in Neovim mode inside VS Code.
4. Run samples from CPH-NG, with `runcpp <name>`, or with `Space r r`.
5. Submit the single `.cpp` file.

## ⌨️ Keybindings

Leader is `Space`. Mappings live in `init.lua` under the `vim.g.vscode` block (`%LOCALAPPDATA%\nvim\init.lua`).

| Keys | Action |
| --- | --- |
| `Space r r` | Save, compile with g++ (`-std=c++20 -O2 -Wall -DLOCAL`), and run the current file in the integrated terminal |

## 📄 Template

Two templates, for two purposes:

| Template | Used by | Contents |
| --- | --- | --- |
| `template.cpp` | CPH-NG / manual | Fast `cin`/`cout`, vector/pair read and print helpers, `chmin`/`chmax`, a `LOCAL`-guarded `dbg`, optional multi-test driver |
| `cpgen` built-in | `cpgen` | Bare minimum: `bits/stdc++.h`, `ll`/`ld` aliases, `solve()`, fast I/O, commented multi-test loop |

Both are minimal on purpose: no file I/O, no heavy macros.

## 🛠️ Setup from scratch

1. Install MSYS2 and, in the UCRT64 shell, `gcc`, `gdb`, `ninja`, `clangd`, `clang-format`. Put `C:\msys64\ucrt64\bin` on `PATH`.
2. Install Neovim.
3. In VS Code, create a dedicated profile and install: VSCode Neovim, clangd, CPH-NG.
4. Install the Competitive Companion browser extension.
5. Copy `init.lua` to `%LOCALAPPDATA%\nvim\`.
6. Create `%USERPROFILE%\bin`, add it to the user `PATH`, and place `cpgen.ps1` and the `runcpp` script in it.
7. Allow local scripts once: `Set-ExecutionPolicy -Scope CurrentUser RemoteSigned`.
8. Open this folder in its own VS Code window using that profile.

## 📝 Notes

- Solutions are not guaranteed optimal. Some are first accepted submissions.
- Restart VS Code after changing `PATH`; terminals only read it at launch.

---

<p align="center">
  Maintained by <a href="https://github.com/mjsamaha">@mjsamaha</a>
</p>