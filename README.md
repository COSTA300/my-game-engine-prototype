# GameEngine2D

A modular C++ 2D game engine with Python scripting support. No UI/editor. Users can build games using C++ libraries and Python scripts.

## Structure
- `engine/` - Core engine code (C++)
- `modules/` - Optional engine modules/libraries
- `scripts/` - Python scripts for game logic
- `third_party/` - External dependencies (e.g., pybind11)

## Getting Started
1. Build with CMake
2. Add modules to `modules/`
3. Write game logic in Python under `scripts/`

## Python Integration
Uses [pybind11](https://github.com/pybind/pybind11) for Python scripting.
