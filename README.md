# Obstacle Assault

A fast-paced C++ obstacle course / platformer game. Navigate hazards, avoid traps, and reach the goal in each level. This repository contains the game's source code, build scripts, and assets.

> Note: Adjust dependency names and build instructions below to match the actual libraries used in this repo (SDL2, SFML, OpenGL, GLFW, etc.). If your project uses Unity (C# parts), see the "Unity / C#" note at the end.

## Table of Contents
- [About](#about)
- [Features](#features)
- [Screenshots](#screenshots)
- [Prerequisites](#prerequisites)
- [Build & Run (C++)](#build--run-c)
- [Controls](#controls)
- [Project Layout](#project-layout)
- [Contributing](#contributing)
- [License](#license)
- [Contact](#contact)

## About
Obstacle Assault is a single-player arcade-style obstacle course game built primarily in C++. The player must traverse levels filled with moving platforms, spikes, timed traps, and other hazards to reach the exit.

## Features
- Tight movement and jumping mechanics
- Multiple levels with escalating difficulty
- Obstacles: moving platforms, spike traps, timed doors, enemies
- Level loader and simple asset system
- Cross-platform build support (Linux, Windows, macOS) via CMake
- Optionally includes some C# components (editor tools or utilities)

## Screenshots
Add screenshots to the `docs/` or `assets/screenshots/` folder and reference them here:

![Gameplay example](assets/screenshots/example.png)

## Prerequisites
- A C++17 (or later) compatible compiler:
  - GCC, Clang on Linux/macOS
  - MSVC on Windows
- CMake (>= 3.10 recommended)
- Libraries (replace with the actual ones your project uses):
  - SDL2 or SFML or GLFW + OpenGL
  - glm (optional)
  - stb_image (optional)
  - Any other third-party libraries listed in your project's `third_party/` or docs

If your project uses package managers:
- vcpkg, Conan, or system packages can be used to install dependencies.

## Build & Run (C++)
Generic CMake workflow (Linux/macOS/Windows - using command line):

1. Create a build directory and run CMake:
```bash
git clone https://github.com/SupremeX15/Obstacle_Assault.git
cd Obstacle_Assault
mkdir build
cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
```

2. Build:
- On Unix (Makefiles / Ninja):
```bash
cmake --build . --config Release
```
- On Windows (Visual Studio):
  - Open the generated `.sln` or use `cmake --build . --config Release`.

3. Run the game:
```bash
# From the build directory (binary name may vary)
./ObstacleAssault          # Linux/macOS
ObstacleAssault.exe        # Windows
```

If your project uses an IDE, open the top-level CMakeLists.txt or the provided project/solution file.

Troubleshooting:
- If CMake cannot find a library, install that library or pass CMake variables like `-DSDL2_DIR=/path/to/SDL2`.
- For static assets (levels, images, sounds), ensure the executable's working directory points to the root with `assets/` or adjust the config in code.

## Controls
Default controls (update these to match your implementation):
- Move left / right: A / D or ← / →
- Jump: Space
- Dash / special: Left Shift
- Pause / Menu: Esc
- Restart Level: R

## Project Layout
(Adjust to reflect actual repo structure)
- src/            — C++ source files
- include/        — Public headers
- assets/         — Images, audio, levels
- levels/         — Level definitions
- tools/          — Helper tools or editors (C# or C++)
- docs/           — Documentation and screenshots
- CMakeLists.txt  — Build configuration

## Contributing
Contributions are welcome! Suggested workflow:
1. Fork the repository.
2. Create a branch: `git checkout -b feat/your-feature`
3. Make your changes, add tests if applicable.
4. Open a Pull Request describing your changes.

Please follow these guidelines:
- Keep commits small and focused.
- Include a short description and steps to reproduce for bug fixes.
- Run the build locally and ensure no warnings/errors are introduced.

## Testing
If there are unit or integration tests, document how to run them here. Example with CTest:
```bash
# from build directory
ctest --output-on-failure
```

## Unity / C# note
This repo contains a small C# portion (maybe editor tools or helpers). If you are using Unity:
- Open the Unity project in the Unity Editor matching the project's Unity version.
- Ensure any required Unity packages are installed through the Package Manager.

If the C# code is not Unity-specific, document how to build or run the C# components here.

## License
This project does not include a license yet. To make contributions and usage clear, add a LICENSE file. Example: MIT License.

## Acknowledgements
- List third-party libraries, assets, or tutorials used.
- Credit artists, sound designers, or other contributors.

## Contact
Project maintained by SupremeX15. Open issues or PRs on GitHub for questions, bug reports, or feature requests.
