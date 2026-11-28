#include <core/Mesh.hpp>
#include <core/backend/opengl/opengl_mesh.hpp>
#include <memory>
#include <core/Shape.hpp>

namespace Crunch {

std::unique_ptr<Mesh> CreateMesh(Shape* shape, Transform transform, Material material) {
    if (!shape) {
        return nullptr;
    }
    
    auto mesh = std::make_unique<core::Backend::OpenGL_Mesh>();
    mesh->vertices = shape->vertices;
    mesh->indices = shape->indices;
    mesh->CreateMesh(transform, material);
    return mesh;
}

};
