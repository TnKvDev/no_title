#include "include/window.h"

#include <iostream>

int main() {
    glfwInit();

    Window wnd("OpenGL");

    while (!wnd.shouldDie()) {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        wnd.poll();
        wnd.swapBuffers();
    }

    return 0;
}