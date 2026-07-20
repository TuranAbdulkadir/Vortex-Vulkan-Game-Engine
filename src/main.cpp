#include <iostream>
#include "../include/ecs.hpp"
#include "../include/physics.hpp"
#include "../include/vulkan_context.hpp"

int main() {
    std::cout << "========================================================================\n";
    std::cout << "                 VORTEX GAME ENGINE (C++20 / Vulkan)\n";
    std::cout << "========================================================================\n\n";

    // 1. Initialize Renderer
    vortex::renderer::VulkanContext renderer;
    renderer.init_vulkan();

    // 2. Initialize ECS
    vortex::ecs::EntityManager ecs;
    auto player_entity = ecs.create_entity();
    ecs.add_transform(player_entity, {0, 10, 0, 0, 0, 0, 1, 1, 1});

    // 3. Initialize Physics
    vortex::physics::RigidBody player_rb(75.0f); // 75kg
    
    // 4. Game Loop Simulation
    std::cout << "\n>>> Starting Main Game Loop...\n";
    for(int frame = 0; frame < 3; frame++) {
        std::cout << "\n--- Frame " << frame << " ---\n";
        
        // Input -> Physics
        if(frame == 1) {
            std::cout << "[Input] Jump button pressed.\n";
            player_rb.apply_force(0, 500.0f, 0); // Jump force
        }

        player_rb.step_simulation(16.6f); // 60fps delta
        ecs.update_systems(16.6f);
        renderer.draw_frame();
    }

    std::cout << "\n[System] Engine Shutdown.\n";
    renderer.cleanup();

    return 0;
}
