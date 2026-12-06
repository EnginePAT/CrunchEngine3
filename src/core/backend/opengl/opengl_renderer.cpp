#include <core/Renderer.hpp>
#include <core/backend/opengl/opengl_mesh.hpp>
#include <core/backend/opengl/opengl_renderer.hpp>
#include <core/Shader.hpp>
#include <GLFW/glfw3.h>
#include <iostream>
#include <glm/glm.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <core/Window.hpp>
#include <GLFW/glfw3.h>

namespace Crunch::core::Backend {

const char* temp_vshader = R"(
    #version 330 core
    layout (location = 0) in vec3 aPos;
    layout (location = 1) in vec4 aColor;

    uniform mat4 model;
    uniform mat4 view;
    uniform mat4 projection;

    out vec4 vColor;

    void main()
    {
        vColor = aColor;
        gl_Position = projection * view* model * vec4(aPos.x, aPos.y, aPos.z, 1.0);
    }
)";

const char* temp_fshader = R"(
    #version 330 core
    out vec4 FragColor;

    in vec4 vColor;

    void main()
    {
        FragColor = vColor;
    }
)";

bool OpenGL_Renderer::Init(Camera* camera, ShaderContainer* container) {
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        const char* description = nullptr;
        int error_code = glfwGetError(&description);
        std::cout << "Error: Failed to initialize GLAD {Code: (" << error_code << "), Description: '" << description << "'}" << std::endl;
        return false;
    }

    vertex_shader_source = container->vertex_shader;
    fragment_shader_source = container->fragment_shader;

    vertex_shader = Shader::CompileShader(GL_VERTEX_SHADER, vertex_shader_source.c_str());
    fragment_shader = Shader::CompileShader(GL_FRAGMENT_SHADER, fragment_shader_source.c_str());

    shader_program = glCreateProgram();

    glAttachShader(shader_program, vertex_shader);
    glAttachShader(shader_program, fragment_shader);
    glLinkProgram(shader_program);

    glUseProgram(shader_program);
    glDeleteShader(vertex_shader);
    glDeleteShader(fragment_shader);

    this->camera = camera;

    return true;
}

void OpenGL_Renderer::Clear(glm::vec4 color) {
    // The clear colour gets set here, but it doesn't get cleared until BeginFrame() is called
    glClearColor(color.x, color.y, color.z, color.w);
}

void OpenGL_Renderer::Draw() {
    OpenGL_Mesh* gl_Mesh = nullptr;

    GLint modelLoc = glGetUniformLocation(shader_program, "model");
    GLint viewLoc = glGetUniformLocation(shader_program, "view");
    GLint projectionLoc = glGetUniformLocation(shader_program, "projection");

    glUniformMatrix4fv(viewLoc, 1, GL_FALSE, glm::value_ptr(camera->GetView()));
    glUniformMatrix4fv(projectionLoc, 1, GL_FALSE, glm::value_ptr(camera->GetProjection()));

    for (int i = 0; i < queue.size(); i++) {
        gl_Mesh = dynamic_cast<OpenGL_Mesh*>(queue[i]);
        glUseProgram(shader_program);

        if (!gl_Mesh) {
            std::cout << "Mesh non-existant. Continuing." << std::endl;
            continue;
        }

        glUniformMatrix4fv(modelLoc, 1, GL_FALSE, glm::value_ptr(gl_Mesh->GetModel()));

        glBindVertexArray(gl_Mesh->GetVAO());
        glDrawElements(GL_TRIANGLES, gl_Mesh->indices.size(), GL_UNSIGNED_INT, 0);
        glBindVertexArray(0);
    }
}

void OpenGL_Renderer::AssignShaders(const char* vert_path, const char* frag_path) {
    this->vertex_shader_source = Shader::OpenShader(vert_path);
    this->fragment_shader_source = Shader::OpenShader(frag_path);
}

void OpenGL_Renderer::BeginFrame() {
    // Begin the frame by clearing the screen
    // Later, other stuff will be added here, but this will do for now
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}

void OpenGL_Renderer::EndFrame(Window* window) {
    // window->GetWindow() returns a void*, which is obviously incompatible with GLFWwindow*
    // Therefore, we need to cast it back to a GLFWwindow*, to pass it into glfwSwapBuffers() without errors
    auto _win = static_cast<GLFWwindow*>(window->GetWindow());
    glfwSwapBuffers(_win);
}

};
