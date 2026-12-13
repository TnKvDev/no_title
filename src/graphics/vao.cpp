#include "../include/graphics/vao.h"

VAO::VAO() {
    glGenVertexArrays(1, &m_handle);
}

void VAO::bind() {
    glBindVertexArray(m_handle);
}

void VAO::unbind() {
    glBindVertexArray(0);
}

void VAO::linkAttrib(VBO* vbo, GLuint index, GLint size,
    GLenum type, GLsizei stride, const void* offset) {
    
    vbo->bind();
    glVertexAttribPointer(index, size, type, GL_FALSE, stride, offset);
    glEnableVertexAttribArray(index);
    vbo->unbind();
}

void VAO::destroy() {
    glDeleteVertexArrays(1, &m_handle);
}

VAO::~VAO() {
    this->destroy();
}