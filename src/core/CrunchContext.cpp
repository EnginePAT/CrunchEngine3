#include <core/Renderer.hpp>
#include <core/CrunchContext.hpp>
#include <GLFW/glfw3.h>
#include <iostream>

namespace Crunch {

bool ApplicationContext::Init() {
    // This should not be in ApplicationContext....
    // It's very OpenGL specific, so needs to be moved to the OpenGL backend module...

    if (!glfwInit()) {
        const char* description = nullptr;
        int err_code = glfwGetError(&description);
        std::cout << "Error: Failed to initialize GLFW: {Code: " << err_code << "} ('" << (description ? description : "No description available.") << "')." << std::endl;
        return false;
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);          // OpenGL 4.1 Core

#if __APPLE__
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif          // __APPLE__

    return true;
}

void ApplicationContext::Terminate() {
    glfwTerminate();
}

bool ApplicationContext::AttachRenderer(Renderer* renderer) {
    return true;
}

bool ApplicationContext::LoadCrunchConfiguration(const char* path) {
    
    return true;
}

void ApplicationContext::SetBackend(BackendType backend) {
    this->backend = backend;
}

};
