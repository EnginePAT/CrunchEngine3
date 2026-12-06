#include <GLFW/glfw3.h>
#include <core/backend/opengl/opengl_window.hpp>
#include <iostream>

namespace Crunch::core::Backend {

bool OpenGL_Window::Create(int width, int height, const char* title) {
    window = glfwCreateWindow(width, height, title, NULL, NULL);
    if (!window) {
        const char* description = nullptr;
        int err_code = glfwGetError(&description);
        std::cout << "Error: Failed to create OpenGL window: {Code: " << err_code << "} ('" << (description ? description : "No description available.") << "')." << std::endl;
        return false;
    }
    glfwMakeContextCurrent(window);

    return true;
}

bool OpenGL_Window::WindowShouldClose() {
    if (!window) return true;
    return glfwWindowShouldClose(window);
}

void OpenGL_Window::Update(float dt) {
    glfwPollEvents();
}

void OpenGL_Window::Destroy() {
    if (window) {
        glfwDestroyWindow(window);
        window = nullptr;
    }
}

void* OpenGL_Window::GetWindow() {
    return static_cast<void*>(this->window);
}

};
