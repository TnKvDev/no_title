#ifndef NO_TITLE_VAO_H
#define NO_TITLE_VAO_H

#include "buffer.h"

class VAO : public Buffer {
public:
    VAO();
    ~VAO() override;

    void bind() override;
    void unbind() override;
};

#endif //NO_TITLE_VAO_H
