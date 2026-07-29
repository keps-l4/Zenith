#include "Engine/Core/Window.hpp"

// função construtor que cria a janela e deixa rodando

window::window(){
    if(!glfwInit()){
        std::cout << "Erro!" << std::endl;
        InitCorrect = false;
    }else{
        InitCorrect = true;
    }

    m_MainWindow = glfwCreateWindow(m_Width, m_Height, name.c_str(), NULL, NULL);

    if(m_MainWindow == nullptr){
        glfwTerminate();
        InitCorrect = false;
    }else{
        glfwMakeContextCurrent(m_MainWindow);
    }
    
}


//desconstrutor

window::~window(){
    if(m_MainWindow != nullptr){glfwDestroyWindow(m_MainWindow);}
    if(InitCorrect){
        glfwTerminate();
        
    }
}

// função run


int window::Update(){
        if(InitCorrect){
                glfwSwapBuffers(m_MainWindow);
                glfwPollEvents();
        
        }else{
        return -1;
        }
     
    return 0;
}

bool window::ShouldClose(){
    return glfwWindowShouldClose(m_MainWindow);
}

// seções de funções set


void window::SetWidth(int SWidth){
    m_Width = SWidth;
}
void window::SetHeight(int SHeight){
    m_Height = SHeight;
}
void window::SetName(std::string SName){
    name = SName;
}

// Seções de funções get

int window::GetWidth(){return m_Width;}

int window::GetHeight(){return m_Height;}

std::string window::GetName(){return name;}

bool window::IsValid() const{return InitCorrect;}

GLFWwindow *window::GetNativeWindow() const{
    return m_MainWindow;
}