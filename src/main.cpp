#include "include/graphics/vao.h"
#include "include/graphics/vbo.h"
#include "include/graphics/ebo.h"
#include "include/graphics/shader.h"
#include "include/window.h"

#include <vector>

// TODO add the EBO buffer 

std::vector<float> vertices = {
    -0.5f, -0.5f, 0.0f,
     0.5f, -0.5f, 0.0f,
     0.0f,  0.5f, 0.0f   
};

std::vector<GLuint> indices = {
    0, 1, 2
};

int main() {
    glfwInit();

    Window wnd("OpenGL");

    VBO vbo(vertices);
    VAO vao;
    EBO ebo(indices);

    vao.bind();
    vao.linkAttrib(&vbo, 0, 3, GL_FLOAT, 3 * sizeof(float), (void*)0);
    vao.unbind();

    Shader shader("../src/graphics/shader/vertex.glsl", "../src/graphics/shader/fragment.glsl");

    while (!wnd.shouldDie()) {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        // RENDER START
        shader.use();
        vao.bind();
        vbo.bind();
        ebo.bind();
        glDrawElements(GL_TRIANGLES, 3, GL_UNSIGNED_INT, 0);
        ebo.unbind();
        vbo.unbind();
        vao.unbind();
        shader.nouse();
        // RENDER END

        wnd.poll();
        wnd.swapBuffers();
    }

    return 0;
}
