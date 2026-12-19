#ifndef NO_TITLE_CAMERA_H
#define NO_TITLE_CAMERA_H

#include <glm.hpp>

class Camera {
public:
    Camera();

private:
    glm::vec3 m_pos = glm::vec3(0.f);
    glm::vec3 m_origin = glm::vec3(0.f, 0.f, 0.f); // Scene origin
    glm::vec3 m_dir = glm::normalize(m_pos - m_origin);

    const glm::vec3 up = glm::vec3(0.f, 1.f, 0.f);

    // Camera directions
    glm::vec3 m_right = glm::normalize(glm::cross(up, m_dir));
    glm::vec3 m_up = glm::normalize(glm::cross(m_dir, m_right));

    glm::mat4 m_view = glm::mat4(1.f);
    glm::mat4 m_proj = glm::mat4(1.f);
};

#endif // NO_TITLE_CAMERA_H