#ifndef TRANSFORM_HPP
#define TRANSFORM_HPP

#include <glm/glm.hpp>

namespace Crunch {

struct Transform {
    glm::vec3 position = glm::vec3(0.0f);
    glm::vec3 rotation = glm::vec3(0.0f);   // The axis of rotation
    float radians = 0.0f;                           // How many radians (Between 0-2π) has the mesh been rotated
    glm::vec3 scale = glm::vec3(1.0f);
};

};

#endif      // TRANSFORM_HPP
