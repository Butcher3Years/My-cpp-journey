#include <iostream>
#include <string>

struct Vector3
{
        float x, y, z;//if x,z,y we have different layout in memory even though same kinda class 
};


int main()
{
   int offset = (int)&((Vector3*)0)->y;//kinda give me a invalid memory without ref and after it will give offset
    std::cout << offset << std::endl;


      /*or
      &((Vector3*)nullptr)->x;
      */

    std::cin.get();
}

//suppose we need to find offset of this y variable was in the memory
//x is 0 y is 4 and z is 8 bytes in the struct!
//in C++, offset refers to the distance, measured in bytes, from a reference point—typically the beginning of a data structure (like a struct or class)—to a specific member or memory location. 
//useful when we serialising data in game engines
