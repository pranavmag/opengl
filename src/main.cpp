#include "config.h"

int main() {
    GLFWwindow* window;

    if (!glfwInit()) {
        std::cout << "GLFW couldn't start" << '\n';
        return -1;
    }

    window = glfwCreateWindow(640, 480, "My Window", NULL, NULL);

    glfwMakeContextCurrent(window);

    if (!gladLoadGL(glfwGetProcAddress)) {
        glfwTerminate();
        return -1;
    }

    glClearColor(0.05f, 0.56f, 0.22f, 1.0f);

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();

        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
    }

    glfwTerminate();
    
    return 0;
}