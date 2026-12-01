#include <core/Renderer.hpp>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <memory>
#include <core/backend/opengl/opengl_renderer.hpp>

namespace Crunch {

std::vector<Mesh*> queue;

std::unique_ptr<Renderer> CreateRenderer(Camera* camera, ShaderContainer* container) {
    auto renderer = std::make_unique<core::Backend::OpenGL_Renderer>();
    renderer->Init(camera, container);
    return renderer;
}

void Renderer::Submit(Mesh* mesh) {
    queue.push_back(mesh);
}

};
