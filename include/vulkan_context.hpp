#pragma once

#include <iostream>
#include <vector>

namespace vortex {
namespace renderer {

class VulkanContext {
public:
    void init_vulkan();
    void create_instance();
    void setup_debug_messenger();
    void create_surface();
    void pick_physical_device();
    void create_logical_device();
    void create_swap_chain();
    void draw_frame();
    void cleanup();

private:
    bool is_initialized = false;
};

}
}
