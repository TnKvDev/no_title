#ifndef NO_TITLE_MESH_H
#define NO_TITLE_MESH_H

#include <glad/glad.h>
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

    void makeBuffers();

    void draw();

private:
    std::vector<GLfloat> m_vertices = {};
    std::vector<GLuint> m_indices = {};

    std::unique_ptr<VAO> m_vao = nullptr;
    std::unique_ptr<VBO> m_vbo = nullptr;
    std::unique_ptr<EBO> m_ebo = nullptr;

    std::unique_ptr<Shader> m_shader = nullptr;
};

#endif // NO_TITLE_MESH_H