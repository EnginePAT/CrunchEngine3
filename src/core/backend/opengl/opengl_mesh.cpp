#include "core/Vertex.hpp"
#include <core/backend/opengl/opengl_mesh.hpp>
#include <cstdint>
#include <iostream>
#include <core/Mesh.hpp>
#include <cstddef>
#include <glm/gtc/matrix_transform.hpp>
#include <core/Transform.hpp>
#include <core/Material.hpp>
#include <glm/gtc/type_ptr.hpp>

namespace Crunch::core::Backend {

void OpenGL_Mesh::CreateMesh(Transform transform, Material material) {
    this->material = &material;
    this->transform = &transform;

    this->model = glm::mat4(1.0f);            // Identity to start, transformations applied on top
    this->model = glm::translate(model, this->transform->position);

    for (auto& v : vertices) {
        v.color = this->material->baseColor;
    }

    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(Vertex), vertices.data(), GL_STATIC_DRAW);

    glGenBuffers(1, &EBO);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, indices.size() * sizeof(uint32_t), indices.data(), GL_STATIC_DRAW);

    GLint success;
    GLchar infoLog[512];

    glGetProgramiv(shader_program, GL_LINK_STATUS, &success);
    if (!success) {
        glGetProgramInfoLog(shader_program, 512, NULL, infoLog);
        std::cout << "SHADER LINK ERROR:\n" << infoLog << '\n';
    }

    // Position
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, position));
    glEnableVertexAttribArray(0);

    // Color
    glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
    glEnableVertexAttribArray(1);
}

uint32_t OpenGL_Mesh::GetProgram() {
    return shader_program;
}

uint32_t OpenGL_Mesh::GetVAO() {
    return VAO;
}

glm::mat4 OpenGL_Mesh::GetModel() {
    return model;
}

void OpenGL_Mesh::SetModel(glm::mat4 model) {
    this->model = model;
}

};
