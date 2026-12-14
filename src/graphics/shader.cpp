#include "../include/graphics/shader.h"

#include <iostream>
#include <fstream>
#include <sstream>

Shader::Shader(const char* vPath, const char* fPath) {
    GLuint vertexShader, fragmentShader;
    vertexShader = glCreateShader(GL_VERTEX_SHADER);
    fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);

    std::string vertexCode   = readShaderFile(vPath);
    std::string fragmentCode = readShaderFile(fPath);
    const char* vSrc = vertexCode.c_str();
    const char* fSrc = fragmentCode.c_str();

    glShaderSource(vertexShader, 1, &vSrc, nullptr);
    glShaderSource(fragmentShader, 1, &fSrc, nullptr);

    glCompileShader(vertexShader);
    checkShader(vertexShader);
    glCompileShader(fragmentShader);
    checkShader(fragmentShader);

    m_program = glCreateProgram();
    glAttachShader(m_program, vertexShader);
    glAttachShader(m_program, fragmentShader);
    glLinkProgram(m_program);

    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
}

void Shader::use() {
    glUseProgram(m_program);
}

void Shader::nouse() {
    glUseProgram(0);
}

void Shader::setUniformMat4(const char* name, const glm::mat4& value) {
    this->use();
    GLint location = glGetUniformLocation(m_program, name);
    glUniformMatrix4fv(location, 1, GL_FALSE, &value[0][0]);
}

void Shader::destroy() {
    glDeleteProgram(m_program);
}

Shader::~Shader() {
    this->destroy();
}

void Shader::checkShader(GLuint shader) {
    GLint ok; glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024]; glGetShaderInfoLog(shader, sizeof log, nullptr, log);
        throw std::runtime_error(std::string("Shader compile error:\n") + log);
    }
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