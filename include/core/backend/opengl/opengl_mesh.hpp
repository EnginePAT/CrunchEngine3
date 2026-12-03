#ifndef OPENGL_MESH_HPP
#define OPENGL_MESH_HPP

#include <glad/glad.h>
#include <glm/glm.hpp>
#include <core/Mesh.hpp>
#include <cstdint>
#include <core/Material.hpp>

namespace Crunch::core::Backend {

class OpenGL_Mesh : public Mesh {
public:
    enum class MatrixProperties {
        MATRIX_PROPERTY_GENERATE,
        MATRIX_PROPERTY_REGENERATE,
    };

    void CreateMesh(Transform transform, Material material);

    uint32_t GetVAO();
    uint32_t GetProgram();
    glm::mat4 GetModel();
    void SetModel(glm::mat4 model);

    void SetPosition(glm::vec3 position) override;
    void SetRotation(glm::vec3 axis, float radians) override;           // Will be a quaternion later...
    void SetScale(glm::vec3 scale) override;

    void RegenerateMatrices(MatrixProperties property);

    Transform transform;
    Material material;

private:
    uint32_t VBO;
    uint32_t VAO;
    uint32_t EBO;

    uint32_t shader_program;

    glm::mat4 model;
};

};

#endif      // OPENGL_MESH_HPP
