#ifndef NO_TITLE_VBO_H
#define NO_TITLE_VBO_H

#include "buffer.h"
#include <vector>

class VBO : public Buffer {
public:
    VBO(std::vector<GLfloat>& vertices);
    ~VBO() override;

    void bind() override;
    void unbind() override;
    void destroy() override;

private:
    std::vector<GLfloat> m_vertices;
};

#endif //NO_TITLE_VBO_H
