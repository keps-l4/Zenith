#pragma once
#include "Engine/Core/Window.hpp"
#include "Engine/Renderer/Renderer.hpp"

class Application{
public:
    Application();
    ~Application();
    int ApplicationRun();
private:
    window* m_Window;
    Renderer* m_Renderer;
};