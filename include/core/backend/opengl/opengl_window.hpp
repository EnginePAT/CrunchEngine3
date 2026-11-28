#ifndef OPENGL_WINDOW_HPP
#define OPENGL_WINDOW_HPP

#include <core/Window.hpp>
#include <GLFW/glfw3.h>

namespace Crunch::core::Backend {

class OpenGL_Window : public Window {
public:
    bool Create(int width, int height, const char* title) override;
    bool WindowShouldClose() override;
    void Update() override;
    void Destroy() override;

private:
    GLFWwindow* window = nullptr;
};

};

#endif      // OPENGL_WINDOW_HPP
