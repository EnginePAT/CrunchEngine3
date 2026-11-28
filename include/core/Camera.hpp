#ifndef CAMERA_HPP
#define CAMERA_HPP

#include <glm/glm.hpp>

namespace Crunch {

#define CAMERA_TYPE_ORTHO           0
#define CAMERA_TYPE_PERSPECTIVE     1

class Camera {
public:
    glm::vec3 position;     // (x,y,z) value
    glm::vec3 origin;
    glm::vec3 up;
    float fovy;             // Default to 45.0f in initialisation
    float aspect;           // aspect = Window width / Window height
    float zNear = 0.01f;
    float zFar = 100.0f;
    
    bool Init(glm::vec2 size, float fov, glm::vec3 position, glm::vec3 origin, int type);

    // We need an Update function...

    const glm::mat4& GetView() const { return view; }
    const glm::mat4& GetProjection() const { return projection; }

private:
    // These are private member, as the user shouldn't directly be able to modify them...
    glm::mat4 view;
    glm::mat4 projection;
};

};

#endif      // CAMERA_HPP
