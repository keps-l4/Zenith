#include "Engine/Renderer/DefaultShaders.hpp"


const char* DefaultShaders::GetDefaultVertexShader(){
    return "#version 330 core\n"
    "layout(location = 0) in vec3 aPos;\n"
    "void main() {\n"
    "gl_Position = vec4(aPos, 1.0);\n"
    "}\0";
}
const char* DefaultShaders::GetDefaultFragmentShader(){
    return "#version 330 core\n"
    "out vec4 FragColor;\n"
    "void main() {\n"
    "FragColor = vec4(1.0, 0.5, 0.2, 1.0);\n"
    "}\0";
}