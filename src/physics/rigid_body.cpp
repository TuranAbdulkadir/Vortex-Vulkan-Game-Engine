#include "../include/physics.hpp"
#include <iostream>

namespace vortex {
namespace physics {

void RigidBody::apply_force(float fx, float fy, float fz) {
    if(is_kinematic) return;
    
    // F = m*a => a = F/m
    float ax = fx / mass;
    float ay = fy / mass;
    float az = fz / mass;

    velocity_x += ax;
    velocity_y += ay;
    velocity_z += az;
    
    std::cout << "[Physics] Applied Force. New Velocity: " 
              << velocity_x << ", " << velocity_y << ", " << velocity_z << "\n";
}

void RigidBody::step_simulation(float dt) {
    if(is_kinematic) return;
    // Apply gravity
    velocity_y -= 9.8f * (dt/1000.0f);
}

}
}
