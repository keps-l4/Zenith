#include <glad/glad.h>                  
#include <GLFW/glfw3.h>                 
#include "Engine/Renderer/Renderer.hpp" 
#include "Engine/Core/Window.hpp"
#include "Engine/Renderer/Shader.hpp"
#include "Engine/Renderer/DefaultShaders.hpp"

// função construtor

Renderer::Renderer(){
    m_Window =nullptr;
}

// incializa o GL

int Renderer::Init(window * win){
    m_Window = win;
    
    int height = win->GetHeight();
    int width = win->GetWidth();

    if(!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) return -1;

    glViewport(0, 0, width, height);

    glClearColor(1, 1, 1, 1);

    m_Shader = new Shader(DefaultShaders::GetDefaultVertexShader(), DefaultShaders::GetDefaultFragmentShader());

    SetupTriangle();
    
    return 0;
}

// Chama clear, update e draw

int Renderer::Render(){
    Clear();
    Draw();
    return 0;
}

int Renderer::Clear(){
    glClear(GL_COLOR_BUFFER_BIT);

    return 0;
}

int Renderer::Draw(){
    m_Shader->Use();
    glBindVertexArray(m_VAO);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    return 0;
}

void Renderer::SetupTriangle(){

    float Vertices[] = {
        -0.5f, -0.5f, 0.0f,  
        0.5f, -0.5f, 0.0f,  
        0.0f,  0.5f, 0.0f   
    };

    glGenVertexArrays(1, &m_VAO);
    glBindVertexArray(m_VAO);
        
    glGenBuffers(1, &m_VBO);
    glBindBuffer(GL_ARRAY_BUFFER, m_VBO);

    glBufferData(GL_ARRAY_BUFFER, sizeof(Vertices), Vertices, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);

    glEnableVertexAttribArray(0);
}