#pragma once
#include <vulkan/vulkan.h>

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>

class HelloTriangleApplication {
public:
    void run();

private:
    //main life loop
    void initWindow();

    void initVulkan();

    void mainLoop();

    void cleanup();

    //other
    void createInstance();

private:
    GLFWwindow* window;
    VkInstance instance;
};

