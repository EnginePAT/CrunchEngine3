#ifndef RENDERER_HPP
#define RENDERER_HPP

#include <glad/glad.h>
#include <glm/glm.hpp>
#include <memory>
#include <core/Mesh.hpp>
#include <core/Camera.hpp>
#include <core/Shader.hpp>
#include <core/Window.hpp>

#define CRUNCH_RENDERER_TYPE_3D
#define CRUNCH_RENDERER_TYPE_2D

namespace Crunch {

extern std::vector<Mesh*> queue;

class Renderer {
public:
    virtual ~Renderer() = default;

    virtual bool Init(Camera* camera, ShaderContainer* container) = 0;
    virtual void Clear(glm::vec4 color) = 0;
    virtual void Draw() = 0;

    virtual void AssignShaders(const char* vert_path, const char* frag_path) = 0;

    void Submit(Mesh* mesh);

    virtual void BeginFrame() = 0;
    virtual void EndFrame(Window* window) = 0;
};

std::unique_ptr<Renderer> CreateRenderer(Camera* camera, ShaderContainer* container);

};

#endif      // RENDERER_HPP
