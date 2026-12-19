#ifndef NO_TITLE_WINDOW_H
#define NO_TITLE_WINDOW_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include <functional>

class Window {
public:
    Window(int width, int height, const char* title);
    Window(const char* title);

    ~Window();

    // Setters/Getters
    int getWidth() const { return m_width; }
    int getHeight() const { return m_height; }

    const char* getTitle() const { return m_title; }
    void setTitle(const char* title) {
        glfwSetWindowTitle(m_wnd, title);
        m_title = title;
    }

    bool shouldDie() const { return glfwWindowShouldClose(m_wnd); }
    void poll() const { glfwPollEvents(); }
    void swapBuffers() const { glfwSwapBuffers(m_wnd); }
    void processInput(std::function<void(GLFWwindow* win)>) const;

    static void setFramebufferCallback(GLFWwindow* wnd, int width, int height) {
        glViewport(0, 0, width, height);
    }

private:
    GLFWwindow* m_wnd = nullptr;
    const char* m_title = nullptr;
    int m_width = 800, m_height = 600;
};

#endif //NO_TITLE_WINDOW_H