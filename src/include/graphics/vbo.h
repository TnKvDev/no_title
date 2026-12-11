#ifndef NO_TITLE_VBO_H
#define NO_TITLE_VBO_H

#include "buffer.h"
#include <vector>

class VBO : public Buffer {
public:
    VBO(std::vector<GLuint> vertices);
    ~VBO() override;

    void bind() override;
    void unbind() override;
    void destroy() override;

private:
    std::vector<GLuint> m_vertices;
};

#endif //NO_TITLE_VBO_H
