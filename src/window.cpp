#include "include/window.h"

Window::Window(int width, int height, const char* title) {
    m_width = width; m_height = height;
    m_title = title;

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    m_wnd = glfwCreateWindow(
        m_width,
        m_height,
        m_title,
        nullptr, nullptr
    );

    glfwMakeContextCurrent(m_wnd);
}

Window::Window(const char* title) {
    m_title = title;

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    m_wnd = glfwCreateWindow(
        m_width,
        m_height,
        m_title,
        nullptr, nullptr
    );

    glfwMakeContextCurrent(m_wnd);
}

Window::~Window() {
    glfwDestroyWindow(m_wnd);
    glfwTerminate();
}
