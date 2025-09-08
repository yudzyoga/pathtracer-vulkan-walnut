# Walnut (CMake + Linux Template)

> ⚠️ This is a modified version of [TheCherno/Walnut](https://github.com/TheCherno/Walnut).  
> The original project was created and is maintained by **The Cherno**.  
> 
> This template adapts original Walnut template to:
> - Use **CMake** for building (instead of Premake).
> - Provide a **Linux-friendly setup** with Vulkan, GLFW, glm, and ImGui submodules.
> - Serve as a **starter template** for people who want to use Walnut outside of Windows.

If you are looking for the **original Walnut repository**, please visit:  
👉 [https://github.com/TheCherno/Walnut](https://github.com/TheCherno/Walnut)

---

## About This Template

This repository provides:
- A CMake-based build system.
- Updated submodules (`GLFW`, `glm`, and TheCherno’s fork of `imgui`).
- Fixes to make Walnut compile and run on Linux (tested on Ubuntu XX.XX with Vulkan 1.x).

---

## Build & Run

```bash
git clone --recursive <your-repo-url>
cd <your-repo>

mkdir build
cd build

cmake ..
make

# Run the example application
./VulkanApp
```
---
# Walnut

Walnut is a simple application framework built with Dear ImGui and designed to be used with Vulkan - basically this means you can seemlessly blend real-time Vulkan rendering with a great UI library to build desktop applications. The plan is to expand Walnut to include common utilities to make immediate-mode desktop apps and simple Vulkan applications.

Currently supports Windows - with macOS and Linux support planned. Setup scripts support Visual Studio 2022 by default.

![WalnutExample](https://hazelengine.com/images/ForestLauncherScreenshot.jpg)
_<center>Forest Launcher - an application made with Walnut</center>_

## Requirements
- [Visual Studio 2022](https://visualstudio.com) (not strictly required, however included setup scripts only support this)
- [Vulkan SDK](https://vulkan.lunarg.com/sdk/home#windows) (preferably a recent version)

## Getting Started
Once you've cloned, run `scripts/Setup.bat` to generate Visual Studio 2022 solution/project files. Once you've opened the solution, you can run the WalnutApp project to see a basic example (code in `WalnutApp.cpp`). I recommend modifying that WalnutApp project to create your own application, as everything should be setup and ready to go.

### 3rd party libaries
- [Dear ImGui](https://github.com/ocornut/imgui)
- [GLFW](https://github.com/glfw/glfw)
- [stb_image](https://github.com/nothings/stb)
- [GLM](https://github.com/g-truc/glm) (included for convenience)

### Additional
- Walnut uses the [Roboto](https://fonts.google.com/specimen/Roboto) font ([Apache License, Version 2.0](https://www.apache.org/licenses/LICENSE-2.0))