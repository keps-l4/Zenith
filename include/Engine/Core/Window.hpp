#pragma once
#include <GLFW/glfw3.h>
#include <iostream>
#include <string>

// classe window e suas propriedades

class window{
public:
// função construtor/desconstrutor e run
    window();
    ~window();
    int Update();
    bool ShouldClose();

// Funções Set e Get
    void SetWidth(int SWidth);
    void SetHeight(int SHeight);
    void SetName(std::string SName);
    GLFWwindow* GetNativeWindow() const;

    int GetWidth();
    int GetHeight();
    std::string GetName();
    bool IsValid() const;

private:
    int m_Width = 1280;
    int m_Height = 720;
    std::string name = "Zenith.v1";

    GLFWwindow* m_MainWindow = nullptr;

    bool InitCorrect = false;
};
