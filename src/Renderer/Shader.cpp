#include "Engine/Renderer/Shader.hpp"
#include <glad/glad.h>
#include <iostream>

// Cria os shaders, construtor

Shader::Shader(const char* VertexCode, const char* FragmentCode){
    unsigned int VertexID = CompileShader(VertexCode, GL_VERTEX_SHADER);
    unsigned int FragmentID = CompileShader(FragmentCode, GL_FRAGMENT_SHADER);
    LinkProgram(VertexID, FragmentID);
}

// Compila os shaders

unsigned int Shader::CompileShader(const char* code, unsigned int type){
    GLint sucessShader;
    GLchar infoLogShader[512];

    unsigned int ShaderID = glCreateShader(type);
    glShaderSource(ShaderID, 1, &code, nullptr);
    glCompileShader(ShaderID);

    // Valida 

    glGetShaderiv(ShaderID, GL_COMPILE_STATUS, &sucessShader);

    if(!sucessShader){
        glGetShaderInfoLog(ShaderID, 512, nullptr, infoLogShader);
        std::cout << infoLogShader << std::endl;
        return 0;
    }

    return ShaderID;
}

// Linka

void Shader::LinkProgram(unsigned int VertexID, unsigned int FragmentID){
    m_ProgramID = glCreateProgram();
    GLint sucessLink;
    GLchar infoLogLink[512];

    glAttachShader(m_ProgramID, VertexID);
    glAttachShader(m_ProgramID, FragmentID);

    glLinkProgram(m_ProgramID);

    glGetProgramiv(m_ProgramID, GL_LINK_STATUS, &sucessLink);

    // Valida

    if(!sucessLink){
        glGetProgramInfoLog(m_ProgramID, 512, nullptr, infoLogLink);
        std::cout << infoLogLink << std::endl;
    }

    glDeleteShader(VertexID);
    glDeleteShader(FragmentID);
}

int Shader::Use(){
    glUseProgram(m_ProgramID);
    return 0;
}

int Shader::GetID(){
    return m_ProgramID;
}