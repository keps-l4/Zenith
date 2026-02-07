#include "Engine/Core/Application.hpp"
#include <iostream>

int main(){
    int status;
    std::cout << "compilo" << std::endl;

   Application app;

   status = app.ApplicationRun();
   
    return 0;
}