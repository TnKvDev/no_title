#ifndef NO_TITLE_BUFFER_H
#define NO_TITLE_BUFFER_H

#include <glad/glad.h>

class Buffer {
public:
    Buffer() = default;
    virtual ~Buffer() = default;

    GLuint getHandle() const { return m_handle; }

    virtual void bind() {};
    virtual void unbind() {};
    virtual void destroy() {};

protected:
    GLuint m_handle;
};

#endif //NO_TITLE_BUFFER_H
