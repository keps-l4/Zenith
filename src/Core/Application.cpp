#include "Engine/Core/Application.hpp"
#include "Engine/Core/Window.hpp"
#include "Engine/Renderer/Renderer.hpp"

// Construtor application, cria um window e renderer

Application::Application(){
   m_Window = new window();
   m_Renderer = new Renderer();
}
// desconstrutor (obvio) deleta tudo liberando memoria

Application::~Application(){
    delete m_Window;
    delete m_Renderer;
}
// Coração do application, application run incializa tudo.

int Application::ApplicationRun(){
    int IsRunning = 1;

    if(m_Renderer->Init(m_Window) == -1) return -1;

    while(!m_Window->ShouldClose()){
        
        if(m_Window->Update() == -1) return -1;
        if(m_Renderer->Render() == -1) return -1;
    }
    return IsRunning;
}