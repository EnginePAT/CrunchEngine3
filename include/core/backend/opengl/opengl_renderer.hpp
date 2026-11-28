#ifndef OPENGL_RENDERER_HPP
#define OPENGL_RENDERER_HPP

#include <glad/glad.h>
#include <glm/glm.hpp>
#include <core/Renderer.hpp>
#include <core/Mesh.hpp>
#include <core/backend/opengl/opengl_mesh.hpp>
#include <core/Camera.hpp>

namespace Crunch::core::Backend {

class OpenGL_Renderer : public Renderer {
public:

    bool Init(Camera* camera) override;
    void Clear(glm::vec4 color) override;
    void Draw() override;

private:
    unsigned int shader_program;
    Camera* camera;
};

void CreateRenderer(int type);

};

#endif      // OPENGL_RENDERER_HPP
