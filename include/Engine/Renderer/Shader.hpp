#pragma once

class Shader{
public:
    Shader(const char* VertexCode, const char* FragmentCode);
    int Use();
    int GetID();
private:
    unsigned int m_ProgramID;

    unsigned int CompileShader(const char* code, unsigned int type);
    void LinkProgram(unsigned int VertexID, unsigned int FragmentID);
};