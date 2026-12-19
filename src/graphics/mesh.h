#ifndef NO_TITLE_MESH_H
#define NO_TITLE_MESH_H

#include <glad/glad.h>
#include <glm.hpp>
#include <gtc/matrix_transform.hpp>

#include <vector>
#include <string>
#include <memory>

#include "vao.h"
#include "vbo.h"
#include "ebo.h"
#include "shader.h"

class Mesh {
public:
    Mesh(std::vector<GLfloat> vertices = {},
        std::vector<GLuint> indices = {},
        const std::string& vPath = nullptr, const std::string& fPath = nullptr
    );

    Mesh(std::vector<GLfloat> vertices = {},
        const std::string& vPath = nullptr, const std::string& fPath = nullptr);

    ~Mesh();
    
    glm::vec3 getPos() const { return m_pos; }
    void setPos(const glm::vec3& pos) {
        m_pos = pos;
        m_translation = glm::translate(glm::mat4(1.f), pos); 
    }
    glm::mat4 getModel() const { return m_model; }
    void setModel(const glm::mat4& model) { m_model = model; }

    void makeBuffers();

    void draw();

private:
    void updateModelMatrix();

    std::vector<GLfloat> m_vertices = {};
    std::vector<GLuint> m_indices = {};

    std::unique_ptr<VAO> m_vao = nullptr;
    std::unique_ptr<VBO> m_vbo = nullptr;
    std::unique_ptr<EBO> m_ebo = nullptr;

    std::unique_ptr<Shader> m_shader = nullptr;

    glm::mat4 m_model = glm::mat4(1.f);
    glm::mat4 m_translation = glm::mat4(1.f);
    glm::mat4 m_rotation = glm::mat4(1.f);
    glm::mat4 m_scale = glm::mat4(1.f);

    glm::vec3 m_pos = glm::vec3(0.f);
};

#endif // NO_TITLE_MESH_H