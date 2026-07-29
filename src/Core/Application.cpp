#include "Engine/Core/Application.hpp"
#include "Engine/Core/Window.hpp"
#include "Engine/Renderer/Renderer.hpp"
#include "Engine/Core/Input.hpp"



// Construtor application, cria um window e renderer

Application::Application(){
   m_Window = new window();
   m_Renderer = new Renderer();

}
// desconstrutor deleta tudo liberando memoria

Application::~Application(){
    delete m_Window;
    delete m_Renderer;
}
// Coração do application, application run incializa tudo.

int Application::ApplicationRun(){
    if(!m_Window->IsValid()) return -1;

    int IsRunning = 1;

    if(m_Renderer->Init(m_Window) == -1) return -1;

    Input::Init(m_Window->GetNativeWindow()); 

    while(!m_Window->ShouldClose()){
        
        if(m_Window->Update() == -1) return -1;
        if(m_Renderer->Render() == -1) return -1;
    }

    return 0;
}
