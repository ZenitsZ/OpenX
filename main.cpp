#include "glad/glad.h"
#include <GLFW/glfw3.h>

#include <iostream>

int width = 800;
int height = 600;

void process_input(GLFWwindow* window) {
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
    {
        glfwSetWindowShouldClose(window, true);
    }
}

void framebuffer_size_callback(GLFWwindow* window, int w, int h){
    glViewport(0, 0, w, h);
}

float vertices[] = {
    -0.5f, 0.5f, 0.0f,
    0.5f, -0.5f, 0.0f,
    0.0f, 0.5f, 0.0f
};

int main()
{
    using std::cout;

    glfwInit(); // Initializes glfw
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 4); // tells glfw what version we need to run this
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_OPENGL_PROFILE , GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(width, height, "Test Project", NULL, NULL); // creates a window first argument is the width second height thrid window name fourth the monitor and the fifth one is the share
    if (window == NULL){ // if the window didnt get created then
        cout << "GLFW FAILED TO CREATE A WINDOW" << std::endl;
        glfwTerminate(); // terminates the window
        return -1;
    }
    glfwMakeContextCurrent(window);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)){ // defines the opengl pointers on each os
        cout << "Failed to initialize GLAD" << std::endl;
        return -1;
    }

    glViewport(0, 0, width, height);

    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    while (!glfwWindowShouldClose(window))
    {
        process_input(window);
        
        glClearColor(0.102f, 0.102f, 0.225f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}