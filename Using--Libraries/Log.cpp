#include <iostream>

extern "C" int glfwInit();


//int glfwInit()  {  return 0; }


int main()
{

    int a = glfwInit();//LINKER ERROR[WE HAVEN'T LINKED LIBRARY ] and after defining the funtion it get no error
    std::cout << a << std::endl;
    


    std::cin.get();
}

