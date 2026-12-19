#ifndef NO_TITLE_VAO_H
#define NO_TITLE_VAO_H

#include "buffer.h"
#include "vbo.h"

class VAO : public Buffer {
public:
    VAO();
    ~VAO() override;

    void bind() override;
    void unbind() override;
    void destroy() override;

    void linkAttrib(VBO* vbo, GLuint index, GLint size,
        GLenum type, GLsizei stride, const void* offset);
};

#endif //NO_TITLE_VAO_H
