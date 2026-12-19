#ifndef NO_TITLE_SHADER_H
#define NO_TITLE_SHADER_H

#include <glad/glad.h>
#include <glm.hpp>

#include <string>

class Shader {
public:
    Shader(const char* vPath, const char* fPath);
    ~Shader();

    GLuint getProgram() const { return m_program; }

    void use();
    void nouse();
    void destroy();

    void setUniformMat4(const char* name, const glm::mat4& value);

    static std::string readShaderFile(const std::string& path);
    static void checkShader(GLuint);

private:
    GLuint m_program;
};

#endif //NO_TITLE_SHADER_H