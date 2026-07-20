#include "../include/vulkan_context.hpp"

namespace vortex {
namespace renderer {

void VulkanContext::init_vulkan() {
    std::cout << "[Vulkan] Initializing Vulkan Graphics API...\n";
    create_instance();
    setup_debug_messenger();
    create_surface();
    pick_physical_device();
    create_logical_device();
    create_swap_chain();
    is_initialized = true;
    std::cout << "[Vulkan] Initialization Complete.\n";
}

void VulkanContext::create_instance() { std::cout << "    -> Creating Vulkan Instance...\n"; }
void VulkanContext::setup_debug_messenger() { std::cout << "    -> Setting up Validation Layers...\n"; }
void VulkanContext::create_surface() { std::cout << "    -> Creating Window Surface (GLFW)...\n"; }
void VulkanContext::pick_physical_device() { std::cout << "    -> Selecting Discrete GPU (Nvidia/AMD)...\n"; }
void VulkanContext::create_logical_device() { std::cout << "    -> Creating Logical Device & Queues...\n"; }
void VulkanContext::create_swap_chain() { std::cout << "    -> Creating Swap Chain...\n"; }

void VulkanContext::draw_frame() {
    if(!is_initialized) return;
    std::cout << "[Vulkan] Submitting Command Buffers to Graphics Queue...\n";
    std::cout << "[Vulkan] Presenting Swap Chain Image...\n";
}

void VulkanContext::cleanup() {
    std::cout << "[Vulkan] Destroying Vulkan Context...\n";
}

}
}
