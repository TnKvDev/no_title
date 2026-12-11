#include "include/graphics/vao.h"
#include "include/graphics/vbo.h"
#include "include/graphics/shader.h"
#include "include/window.h"

#include <vector>

std::vector<float> vertices = {
    -0.5f, -0.5f, 0.0f,
     0.5f, -0.5f, 0.0f,
     0.0f,  0.5f, 0.0f   
};

int main() {
    glfwInit();

    Window wnd("OpenGL");

    VBO vbo(vertices);
    VAO vao;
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
        glDrawArrays(GL_TRIANGLES, 0, 3);
        vbo.unbind();
        vao.unbind();
        shader.nouse();
        

        // RENDER END

        wnd.poll();
        wnd.swapBuffers();
    }

    return 0;
}
