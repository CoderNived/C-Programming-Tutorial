# 7. C Compiler and IDE Setup

## 7.1 Compiler vs IDE vs Text Editor

| Tool | What it is | Examples |
|------|-----------|----------|
| **Compiler** | Translates C source to machine code | GCC, Clang, MSVC, TCC |
| **Text editor** | Edits source files only | Notepad++, Vim, Nano |
| **IDE** (Integrated Development Environment) | Editor + compiler + debugger + project manager in one | Code::Blocks, Dev-C++, CLion, Visual Studio, Eclipse CDT |
| **Code editor + extensions** | Lightweight editor turned into an IDE | VS Code |

## 7.2 Popular C Compilers

| Compiler | Platform | Notes |
|----------|----------|-------|
| **GCC** | Linux, Windows (MinGW), macOS | Free, open-source, industry standard |
| **Clang/LLVM** | Linux, macOS, Windows | Excellent error messages, default on macOS |
| **MSVC** | Windows | Comes with Visual Studio |
| **TCC** | Cross-platform | Tiny, very fast compiler |
| **arm-none-eabi-gcc** | Host → ARM | Cross-compiler for ARM microcontrollers |

## 7.3 Installing GCC

### Windows (Option A – MSYS2 / MinGW-w64, recommended)
1. Download the installer from **msys2.org** and install it.
2. Open **MSYS2 UCRT64** terminal and run:
   ```bash
   pacman -Syu
   pacman -S mingw-w64-ucrt-x86_64-gcc
   ```
3. Add `C:\msys64\ucrt64\bin` to the **PATH** environment variable.
4. Open a new Command Prompt and verify:
   ```cmd
   gcc --version
   ```

### Windows (Option B – Code::Blocks with MinGW bundled)
Download **codeblocks-xx-mingw-setup.exe** from codeblocks.org. It installs the IDE and the compiler together, with no PATH setup needed.

### Windows (Option C – WSL)
```powershell
wsl --install
```
Then follow the Linux steps inside Ubuntu.

### Linux (Ubuntu / Debian)
```bash
sudo apt update
sudo apt install build-essential gdb
gcc --version
```

### Linux (Fedora / RHEL)
```bash
sudo dnf groupinstall "Development Tools"
```

### macOS
```bash
xcode-select --install     # installs Apple Clang (invoked as gcc)
# or, for real GCC:
brew install gcc
```

## 7.4 Setting Up VS Code for C

1. Install **Visual Studio Code**.
2. Install the extension **C/C++** (Microsoft).
3. (Optional) Install **Code Runner** for one-click run.
4. Create a folder, open it in VS Code, create `hello.c`.
5. Build: open the terminal (`Ctrl + ` `` ` ``) and run
   ```bash
   gcc -Wall -g hello.c -o hello
   ./hello          # Linux/macOS
   hello.exe        # Windows
   ```
6. Debug: press **F5** and select *gcc build and debug active file*.

## 7.5 Setting Up Code::Blocks

1. Install the version with MinGW.
2. **File → New → Project → Console application → C**.
3. Give a project name and location.
4. Open `main.c`, write code.
5. **Build and Run**: `F9`.

## 7.6 Verifying the Setup

```bash
gcc --version      # shows compiler version
gdb --version      # shows debugger version (optional)
which gcc          # Linux/macOS: location of gcc
where gcc          # Windows
```

Expected output (example):
```
gcc (Ubuntu 13.2.0) 13.2.0
```

## 7.7 Online Compilers (No Installation Needed)
- OnlineGDB, Programiz, Replit, JDoodle, Compiler Explorer (godbolt.org – shows generated assembly).

## 7.8 Troubleshooting

| Problem | Likely cause | Fix |
|---------|-------------|-----|
| `'gcc' is not recognized` | Compiler not on PATH | Add the `bin` folder to PATH, reopen terminal |
| `gcc: command not found` | Not installed | Install `build-essential` / Xcode tools |
| `Permission denied` running `./hello` | Missing execute permission | `chmod +x hello` |
| Output window closes instantly (IDE) | Console exits at program end | Run from terminal, or add `getchar();` |
| `fatal error: stdio.h: No such file` | Incomplete toolchain | Reinstall compiler/dev tools |

## 7.9 Features to Look for in an IDE
Syntax highlighting, auto-completion, error highlighting, integrated debugger (breakpoints, watch), project management, build automation, version-control integration.

## 7.10 Short Review Questions
1. Differentiate between a compiler and an IDE.
2. List the steps to install GCC on your OS.
3. How do you verify GCC is installed?
4. Name any four C IDEs/editors.
5. What is a cross-compiler?
