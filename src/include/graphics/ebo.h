#ifndef NO_TITLE_EBO_H
#define NO_TITLE_EBO_H

#include <glad/glad.h>
#include <vector>

#include "buffer.h"

class EBO : public Buffer {
public:
    EBO(std::vector<GLuint>& indices);
    ~EBO() override;

    void bind() override;
    void unbind() override;
    void destroy() override;

private:
    std::vector<GLuint> m_indices = {};
};

#endif // NO_TITLE_EBO_H