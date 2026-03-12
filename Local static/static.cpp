#include <iostream>

void Funtion()
{
     static int i = 0; 
       i++;
       std::cout << i << std::endl;
}

int main()
{
     Funtion();     
     Funtion();
     Funtion();
     Funtion();
     Funtion();
    
     std::cin.get();
}


//in this i variable only local to funtion cant be accesable outside
