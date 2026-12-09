# RPG Engine

A modular C++ RPG engine project built with [raylib](https://www.raylib.com/). The current application opens an 800 × 450 window and displays "raylib is working!".

## Features

The repository contains an organized starting structure for:

- Player and entity management
- Camera handling
- World and level editing
- Event handling

The module source and header files are currently scaffolds intended for future implementation.

## Requirements

- Windows
- MinGW-w64 with `g++` and its required system libraries
- raylib 6.2 for MinGW-w64
- PowerShell
- VS Code with C/C++ support (optional)

This project currently expects the toolchain and raylib at:

```text
C:\mingw64
C:\raylib-6.2_win64_mingw-w64
```

## Project Structure

```text
RPG_Engine/
├── .vscode/
│   ├── c_cpp_properties.json
│   └── tasks.json
├── include/
│   ├── Camera/
│   │   └── camera.h
│   ├── Entities/
│   │   ├── entity.h
│   │   └── player.h
│   ├── EventHandler/
│   │   └── eventHandler.h
│   └── World/
│       ├── levelEditor.h
│       └── world.h
├── src/
│   ├── Camera/
│   │   └── camera.cpp
│   ├── Entities/
│   │   ├── entity.cpp
│   │   └── player.cpp
│   ├── EventHandler/
│   │   └── eventHandler.cpp
│   ├── World/
│   │   ├── levelEditor.cpp
│   │   └── world.cpp
│   └── main.cpp
├── build_1.ps1
├── main.cpp
├── RPG.exe
├── README.md
└── LICENSE
```

`src/main.cpp` is the active application entry point. The separate root-level `main.cpp` is a small C++ compiler check and is not used by the default build script.

## Build and Run

Open PowerShell in the project root and run:

```powershell
.\build_1.ps1
```

The script clears the terminal, compiles `src/main.cpp` as C++20, writes `RPG.exe`, and launches it after a successful build.

### Manual Build

```powershell
g++ -std=c++20 src/main.cpp `
  -o RPG.exe `
  -I"include" `
  -I"C:\raylib-6.2_win64_mingw-w64\include" `
  -L"C:\raylib-6.2_win64_mingw-w64\lib" `
  -lraylib -lopengl32 -lgdi32 -lwinmm

.\RPG.exe
```

### VS Code Build Task

A default C/C++ build task is configured in `.vscode/tasks.json`. It uses `C:\mingw64\bin\g++.exe`, C++17, and the installed raylib directories.

Run it from VS Code with:

1. Open `src/main.cpp`.
2. Run **Terminal > Run Build Task**.
3. Launch `RPG.exe` from the project root.

## Controls

The application currently closes through the window close button or `Alt+F4`. Additional gameplay controls have not been implemented yet.

## Extending the Project

Header/source pairs are grouped by responsibility:

- `Entities` — entity and player types
- `Camera` — camera behavior
- `World` — world and level editor logic
- `EventHandler` — input and application events

When adding module implementations to the build, compile their `.cpp` files and include their matching directories with `-I` when building manually.

## License

See [LICENSE](LICENSE) for license information.
