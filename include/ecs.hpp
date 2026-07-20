#pragma once

#include <vector>
#include <string>

namespace vortex {
namespace ecs {

using EntityID = uint64_t;

struct TransformComponent {
    float x, y, z;
    float rx, ry, rz;
    float sx, sy, sz;
};

class EntityManager {
public:
    EntityID create_entity();
    void destroy_entity(EntityID id);
    void add_transform(EntityID id, TransformComponent transform);
    void update_systems(float delta_time);

private:
    std::vector<EntityID> active_entities;
    std::vector<TransformComponent> transforms;
};

} // namespace ecs
} // namespace vortex
