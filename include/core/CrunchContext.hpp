#ifndef CRUNCH_CONTEXT_HPP
#define CRUNCH_CONTEXT_HPP

#include <core/Renderer.hpp>
#include <GLFW/glfw3.h>

namespace Crunch {

enum class BackendType {
    NONE,
    OPENGL,
    METAL,
    DX12,
    VULKAN,
    WEBGL,
};

class ApplicationContext {
public:
    bool Init();
    void Terminate();

    bool AttachRenderer(Renderer* renderer);
    bool LoadCrunchConfiguration(const char* path);

    inline static BackendType backend = BackendType::OPENGL;
    void SetBackend(BackendType backend);
};

};

#endif      // CRUNCH_CONTEXT_HPP
