#pragma once
#include <glad/glad.h>
#include <GLFW/glfw3.h>

class App {
public:
    App();
    ~App();
    void run();

private:
    GLFWwindow* window = nullptr;
    void init();
    void mainLoop();
    void cleanup();
};
