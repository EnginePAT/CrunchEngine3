#include <core/backend/opengl/opengl_mesh.hpp>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <core/Mesh.hpp>
#include <cstddef>
#include <glm/gtc/matrix_transform.hpp>
#include <core/Transform.hpp>
#include <core/Material.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <core/Vertex.hpp>

namespace Crunch::core::Backend {

void OpenGL_Mesh::CreateMesh(Transform transform, Material material) {
    this->material = material;
    this->transform = transform;

    // Generate the model matrix ready for the renderer
    RegenerateMatrices(MatrixProperties::MATRIX_PROPERTY_GENERATE);

    for (auto& v : vertices) {
        v.color = this->material.baseColor;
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

void OpenGL_Mesh::RegenerateMatrices(MatrixProperties property) {
    this->model = glm::mat4(1.0f);            // Start with an identity matrix to clear any previous
    
    if (property == MatrixProperties::MATRIX_PROPERTY_REGENERATE) {
        // Order of operations matters, since matrices are non-commutative (ie AB != BA)
        // The order, roughly should be scale->rotation->position
        this->model = glm::translate(model, this->transform.position);
        this->model = glm::rotate(model, this->transform.radians, glm::normalize(this->transform.rotation));
        this->model = glm::scale(model, this->transform.scale);
    }
}

/*
    -----
    Mesh Manipulation Tools
    -----

    These just set the position, rotation and scale of an object, so it can be positioned in a scene.
    RegenerateMatrices() just recalculates the model matrix, so nothing breaks.
*/
void OpenGL_Mesh::SetPosition(glm::vec3 position) {
    this->transform.position = position;
    RegenerateMatrices(MatrixProperties::MATRIX_PROPERTY_REGENERATE);
}

void OpenGL_Mesh::SetRotation(glm::vec3 axis, float radians) {
    this->transform.rotation = axis;
    this->transform.radians = radians;
    RegenerateMatrices(MatrixProperties::MATRIX_PROPERTY_REGENERATE);
}

void OpenGL_Mesh::SetScale(glm::vec3 scale) {
    this->transform.scale = scale;
    RegenerateMatrices(MatrixProperties::MATRIX_PROPERTY_REGENERATE);
}

};
