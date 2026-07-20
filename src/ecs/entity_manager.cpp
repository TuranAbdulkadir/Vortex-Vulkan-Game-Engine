#include "../include/ecs.hpp"
#include <iostream>

namespace vortex {
namespace ecs {

static EntityID next_id = 1;

EntityID EntityManager::create_entity() {
    EntityID id = next_id++;
    active_entities.push_back(id);
    std::cout << "[ECS] Spawned Entity: " << id << "\n";
    return id;
}

void EntityManager::destroy_entity(EntityID id) {
    // Basic destruction logic
    std::cout << "[ECS] Destroyed Entity: " << id << "\n";
}

void EntityManager::add_transform(EntityID id, TransformComponent transform) {
    transforms.push_back(transform);
    std::cout << "[ECS] Added Transform to Entity: " << id << "\n";
}

void EntityManager::update_systems(float delta_time) {
    std::cout << "[ECS] Updating all systems. DeltaTime: " << delta_time << "ms\n";
    for(size_t i=0; i<transforms.size(); ++i) {
        // Simulate gravity or movement
        transforms[i].y -= 9.8f * (delta_time/1000.0f);
    }
}

} // namespace ecs
} // namespace vortex
