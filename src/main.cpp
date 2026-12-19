#include "graphics/mesh.h"
#include "window.h"

#include <vector>
#include <iostream>

#define VPATH "../src/graphics/shader/vertex.glsl"
#define FPATH "../src/graphics/shader/fragment.glsl"

std::vector<GLfloat> vertices = {
    -0.5f, -0.5f, 0.0f,
     0.5f, -0.5f, 0.0f,
     0.0f,  0.5f, 0.0f   
};

std::vector<GLuint> indices = {
    0, 1, 2
};

int main() {
    glfwInit();

    Window wnd("no title");

    Mesh triangle(vertices, indices, VPATH, FPATH);

    float ct = 0.f;
    glEnable(GL_MULTISAMPLE);
    while (!wnd.shouldDie()) {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        wnd.processInput([] (GLFWwindow* w) {
            if (glfwGetKey(w, GLFW_KEY_Q) == GLFW_PRESS) {
                glfwSetWindowShouldClose(w, GLFW_TRUE);
            } else if (glfwGetKey(w, GLFW_KEY_W) == GLFW_PRESS) {
                // do nothing or sum
            }
        });

        ct = glfwGetTime();
        triangle.setPos(glm::vec3((sin(ct) * 0.5f), 0.f, 0.f));

        // RENDER START
        triangle.draw();
        // RENDER END

        wnd.poll();
        wnd.swapBuffers();
    }

    return 0;
}
