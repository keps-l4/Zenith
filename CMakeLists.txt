cmake_minimum_required(VERSION 3.15)
project(Zenith)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(extern/glfw-3.4)

add_executable(Zenith
    main.cpp
    src/Core/Window.cpp
    src/Core/Application.cpp
    src/Renderer/Renderer.cpp
    src/Renderer/Shader.cpp
    src/Renderer/DefaultShaders.cpp
    
    extern/glad/src/glad.c
)

target_include_directories(Zenith PRIVATE
    ${PROJECT_SOURCE_DIR}/include
    ${PROJECT_SOURCE_DIR}/extern/glad/include
)

target_link_libraries(Zenith glfw)

set_target_properties(Zenith PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/bin
)
