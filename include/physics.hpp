#pragma once

namespace vortex {
namespace physics {

class RigidBody {
public:
    float mass;
    float velocity_x, velocity_y, velocity_z;
    bool is_kinematic;

    RigidBody(float m) : mass(m), velocity_x(0), velocity_y(0), velocity_z(0), is_kinematic(false) {}

    void apply_force(float fx, float fy, float fz);
    void step_simulation(float dt);
};

} // namespace physics
} // namespace vortex
