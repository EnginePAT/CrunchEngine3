#ifndef OPENGL_RENDERER_HPP
#define OPENGL_RENDERER_HPP

#include <glad/glad.h>
#include <glm/glm.hpp>
#include <core/Renderer.hpp>
#include <core/Mesh.hpp>
#include <core/backend/opengl/opengl_mesh.hpp>
#include <core/Camera.hpp>
#include <core/Window.hpp>

namespace Crunch::core::Backend {

extern const char* temp_vshader;
extern const char* temp_fshader;

class OpenGL_Renderer : public Renderer {
public:

    bool Init(Camera* camera, ShaderContainer* container) override;
    void Clear(glm::vec4 color) override;
    void Draw() override;

    void AssignShaders(const char* vert_path, const char* frag_path) override;

    void BeginFrame() override;
    void EndFrame(Window* window) override;

private:
    unsigned int shader_program;
    Camera* camera;

    std::string vertex_shader_source = temp_vshader;
    std::string fragment_shader_source = temp_fshader;

    uint32_t vertex_shader = 0;
    uint32_t fragment_shader = 0;
};

void CreateRenderer(int type);

};

#endif      // OPENGL_RENDERER_HPP
