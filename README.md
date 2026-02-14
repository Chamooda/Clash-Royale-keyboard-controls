# Clash-Royale-keyboard-controls

Simple Windows-only C++ tools to automate mouse clicks for Clash Royale by mapping keyboard keys to saved screen coordinates.

**Requirements:**
- Windows (uses the Win32 API via `Windows.h`).
- A C++ compiler with C++11 support (MinGW-w64 / MSVC / g++).
- The single-header JSON library `nlohmann/json` placed at `json/include/nlohmann/json.hpp` (the project expects this path).

**Build (example, MinGW-w64 / g++):**
```
g++ -Wall -g -std=c++11 -I. Controller.cpp Coordinate.cpp Extras.cpp -o Control.exe
```
Adjust the command for your toolchain (for MSVC use `cl` with appropriate flags).

**Usage:**
- Place coordinate JSON files under the `Cords/` folder (e.g. `Cords/Slot-1.json`, etc.).
- Run `Control.exe` and use the mapped keys to trigger actions (the program spawns threads that listen for key presses such as `1`, `2`, `3`, `4`, `r`, `q`).

**Files:**
- [Controller.cpp](Controller.cpp) — main automation and key-to-click logic.
- [Coordinate.cpp](Coordinate.cpp) — helper to capture and save cursor coordinates.
- [Extras.cpp](Extras.cpp) — small utilities.

**Credits & Third-Party Libraries:**
- This project uses `nlohmann/json` (JSON for Modern C++) for reading/writing JSON configuration files: https://github.com/nlohmann/json — MIT License.
- The project also uses the Microsoft Win32 API (`Windows.h`) for cursor and mouse events.

If you'd like, I can add a sample `Cords/Slot-1.json` and a short script to generate default coordinate files.
