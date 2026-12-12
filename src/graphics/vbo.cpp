#include "../include/graphics/vbo.h"

VBO::VBO(std::vector<GLfloat>& vertices) {
    m_vertices = vertices;
    glGenBuffers(1, &m_handle);
    this->bind();
    glBufferData(
        GL_ARRAY_BUFFER,
        vertices.size() * sizeof(GLuint),
        vertices.data(),
        GL_STATIC_DRAW);
    this->unbind();
}

void VBO::bind() {
    glBindBuffer(GL_ARRAY_BUFFER, m_handle);
}

void VBO::unbind() {
    glBindBuffer(GL_ARRAY_BUFFER, 0);
}

void VBO::destroy() {
    glDeleteBuffers(1, &m_handle);
}

VBO::~VBO() {
    this->destroy();
}
