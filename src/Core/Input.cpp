#include "Engine/Core/Input.hpp"
#include <GLFW/glfw3.h>

GLFWwindow* Input::s_Window = nullptr;

void Input::Init(GLFWwindow* window){
    s_Window = window;
}

bool Input::IsKeyPressed(int keycode){
    return glfwGetKey(s_Window, keycode) == GLFW_PRESS;
}

bool Input::IsMouseButtonPressed(int button){
    return glfwGetMouseButton(s_Window, button) ==  GLFW_PRESS;
}

void Input::GetMousePosition(float &x, float &y){
    double xpos, ypos;
    glfwGetCursorPos(s_Window, &xpos, &ypos);

    x = static_cast<float>(xpos);
    y = static_cast<float>(ypos);

}