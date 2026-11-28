#ifndef MESH_HPP
#define MESH_HPP

#include <vector>
#include <cstdint>
#include <memory>
#include <glm/glm.hpp>
#include <core/Shape.hpp>
#include <core/Vertex.hpp>
#include <core/Transform.hpp>
#include <core/Material.hpp>

namespace Crunch {

class Mesh {
public:
    virtual ~Mesh() = default;
    // Frontend mesh object
    // To ensure the backend is seperated from the frontend, this class will only store Mesh data
    // A function will be used to create the mesh and abstract it to the correct backend (as per the ApplicationContext class)
    std::vector<Vertex> vertices;
    std::vector<uint32_t> indices;
    Transform transform;
};

std::unique_ptr<Mesh> CreateMesh(Shape* shape, Transform transform, Material material);

};

#endif      // MESH_HPP
