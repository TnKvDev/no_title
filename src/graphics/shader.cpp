#include "../include/graphics/shader.h"

#include <iostream>
#include <fstream>
#include <sstream>

Shader::Shader(const char* vPath, const char* fPath) {
    GLuint vertexShader, fragmentShader;
    vertexShader = glCreateShader(GL_VERTEX_SHADER);
    fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);

    const char* vertexShaderSource = readShaderFile(vPath).c_str();
    const char* fragmentShaderSource = readShaderFile(vPath).c_str();
    glShaderSource(vertexShader, 1, &vertexShaderSource, nullptr);
    glShaderSource(fragmentShader, 1, &fragmentShaderSource, nullptr);

    glCompileShader(vertexShader);
    glCompileShader(fragmentShader);

    m_program = glCreateProgram();
    glAttachShader(m_program, vertexShader);
    glAttachShader(m_program, fragmentShader);
    glLinkProgram(m_program);
}

void Shader::use() {
    glUseProgram(m_program);
}

void Shader::nouse() {
    glUseProgram(0);
}

void Shader::destroy() {
    glDeleteProgram(m_program);
}

Shader::~Shader() {
    this->destroy();
}


std::string Shader::readShaderFile(const std::string& path) {
    std::ifstream file(path);
    if (!file) {
        throw std::runtime_error("Failed to open file to read Shader: " + path);
    }

    std::ostringstream buffer;
    buffer << file.rdbuf();

    return buffer.str();
}