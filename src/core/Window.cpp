#include <core/CrunchContext.hpp>
#include <core/Window.hpp>
#include <memory>

#include <core/backend/opengl/opengl_window.hpp>
#include <core/backend/metal/metal_window.hpp>

namespace Crunch {

std::unique_ptr<Window> CreateWindow(int width, int height, const char *title) {
    switch (ApplicationContext::backend) {
        case BackendType::NONE:
            break;
        case BackendType::OPENGL: {
            auto window = std::make_unique<core::Backend::OpenGL_Window>();
            window->Create(width, height, title);
            return window;
            break;
        }
        case BackendType::METAL: {
            // auto window = std::make_unique<core::Backend::Metal_Window>();
            // window->Create(width, height, title);
            // return window;
            break;
        }
        case BackendType::DX12: {
            break;
        }
        case BackendType::VULKAN: {
            break;
        }
        case BackendType::WEBGL: {
            break;
        }

        default: {
            break;
        }
    }

    return nullptr;
}

};
