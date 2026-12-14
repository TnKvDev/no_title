#include "../include/graphics/mesh.h"

Mesh::Mesh(std::vector<GLfloat> vertices,
           std::vector<GLuint> indices,
           const std::string& vPath, const std::string& fPath)
            : m_vertices(vertices), m_indices(indices)
{
    makeBuffers(); 
    m_shader = std::make_unique<Shader>(vPath.c_str(), fPath.c_str());
}


Mesh::Mesh(std::vector<GLfloat> vertices,
           const std::string& vPath, const std::string& fPath)
            : m_vertices(vertices) 
{
    makeBuffers();
    m_shader = std::make_unique<Shader>(vPath.c_str(), fPath.c_str());
}

void Mesh::makeBuffers() {
    m_vao = std::make_unique<VAO>();
    m_vao->bind();
    m_vbo = std::make_unique<VBO>(m_vertices);
    m_ebo = std::make_unique<EBO>(m_indices);

    m_vao->linkAttrib(m_vbo.get(), 0, 3, GL_FLOAT, 3 * sizeof(float), (void*)0);
}

void Mesh::updateModelMatrix() {
    m_model = m_translation * m_rotation * m_scale;
    m_shader->setUniformMat4("model", m_model);
}

void Mesh::draw() {
    m_shader->use();
    m_vao->bind();
    m_vbo->bind();

    this->updateModelMatrix();

    if (!m_indices.empty()) {
        m_ebo->bind();
        glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(m_indices.size()), GL_UNSIGNED_INT, 0);
    } else {
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(m_vertices.size() / 3));
    }
}

Mesh::~Mesh() {
    if (m_vao) m_vao->destroy();
    if (m_vbo) m_vbo->destroy();
    if (m_ebo) m_ebo->destroy();

    if (m_shader) m_shader->destroy();
}