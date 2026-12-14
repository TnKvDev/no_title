#include "include/window.h"

#include <iostream>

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
    glfwSetFramebufferSizeCallback(m_wnd, setFramebufferCallback);

    glfwMakeContextCurrent(m_wnd);
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        throw std::runtime_error("Failed to initialize GLAD\n");
    }
}

Window::Window(const char* title) : m_title(title) {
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
    glfwSetFramebufferSizeCallback(m_wnd, setFramebufferCallback);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        throw std::runtime_error("Failed to initialize GLAD\n");
    }
}


void Window::processInput(std::function<void(GLFWwindow* win)> input) const {
    input(m_wnd);
}

Window::~Window() {
    glfwDestroyWindow(m_wnd);
    glfwTerminate();
}

