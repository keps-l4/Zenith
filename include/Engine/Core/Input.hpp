#pragma once

struct GLFWwindow;

class Input{
public:
    
    static void Init(GLFWwindow* window);

    static bool IsKeyPressed(int keycode);
    static bool IsMouseButtonPressed(int button);
    static void GetMousePosition(float &x, float &y);


private:
    static GLFWwindow* s_Window;
};