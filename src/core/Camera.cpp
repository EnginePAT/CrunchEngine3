#include "glm/ext/matrix_clip_space.hpp"
#include <core/Camera.hpp>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>

namespace Crunch {

bool Camera::Init(glm::vec2 size, float fov, glm::vec3 position, glm::vec3 origin, int type) {
    // 'size' is the window width and height, defined in (x,y) form, where width=x, height=y
    // Decoding is super simple...
    float window_width = (float)size.x;
    float window_height = (float)size.y;        // Note the values of size are cast to a float just in case they aren't when assigned

    this->aspect = window_width / window_height;
    this->position = position;
    this->origin = origin;
    this->fovy = fov;

    up = glm::vec3(0.0f, 1.0f, 0.0f);
    view = glm::lookAt(this->position, this->origin, up);

    if (type == CAMERA_TYPE_ORTHO) {
        // Setup orthographic camera
    } else if (type == CAMERA_TYPE_PERSPECTIVE) {
        projection = glm::perspective(this->fovy, this->aspect, zNear, zFar);
    } else {
        return false;
    }

    return true;
}

};
