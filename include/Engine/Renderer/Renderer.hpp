#pragma once
class window; 
class Shader;

class Renderer{
public:

    Renderer();
    
    int Init(window * win);
    int Shutdown();
    int Render();
private:
    window * m_Window;
    Shader * m_Shader;

    unsigned int m_VAO;
    unsigned int m_VBO;

    int Update();
    int Draw();
    int Clear();
    void SetupTriangle();
};