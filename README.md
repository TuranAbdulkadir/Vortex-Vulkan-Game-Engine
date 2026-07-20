# Vortex-Vulkan-Game-Engine 🌪️🎮

![Architecture](https://img.shields.io/badge/Architecture-Entity%20Component%20System-blue)
![Language](https://img.shields.io/badge/Core-C%2B%2B%2020-orange)
![API](https://img.shields.io/badge/API-Vulkan-red)
![License](https://img.shields.io/badge/License-MIT-green)

A completely from-scratch 3D Game Engine built in C++20. This engine bypasses high-level abstractions like Unity or Unreal Engine, communicating directly with the GPU via the **Vulkan API** for maximum performance.

It features a custom Physics Engine (Rigid Body Dynamics), a highly cache-optimized Entity-Component-System (ECS), and a multithreaded rendering pipeline.

## 🚀 Engine Architecture

```mermaid
graph TD
    subgraph Core Engine
        Main[Main Game Loop]
        ECS[Entity Component System]
    end
    
    subgraph Physics Subsystem
        Rigid[Rigid Body Dynamics]
        Collision[SAT Collision Detection]
    end
    
    subgraph Renderer Subsystem
        Vulkan[Vulkan Context]
        Swap[Swap Chain & Command Buffers]
        Shader[SPIR-V Shaders]
    end
    
    Main --> ECS
    Main --> Physics
    Main --> Renderer
    
    ECS --> Rigid
    Rigid --> Collision
    
    Vulkan --> Swap
    Swap --> Shader
```

### Features Implemented
1. **ECS (`src/ecs/entity_manager.cpp`):** Cache-friendly component arrays.
2. **Physics (`src/physics/rigid_body.cpp`):** Newton's laws of motion and force application.
3. **Renderer (`src/renderer/vulkan_context.cpp`):** Vulkan instance generation, Validation layers, Swap chain creation.

## 🛠️ Build & Run

Requires `cmake`, `vulkan-sdk`, and `glfw`.

```bash
mkdir build && cd build
cmake ..
make
./vortex_game
```

## 👨‍💻 Author
**Abdulkadir Turan** - Graphics & Engine Architect

## 📜 License
MIT License.
