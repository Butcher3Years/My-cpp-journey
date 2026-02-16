#include <iostream>
#include <string>


  struct Vector2
  {
      float x, y;
  };
int main()
{
   Vector2* a =  new Vector2{ 2, 3 };
   Vector2* b = a; //here this new opearator affects both a and b cause those 2 ptrs points same memory address!!

  //b->x = 2; affects memory adress not pointer

   // b.x = 5;//a.x still 2 just copying a to b but still those 2 points different memory adressses


    std::cin.get();
}

//By assigning one to other variable to other it always copies 
//In pointers it copies the memory adress 
//You cant re assign the refernces[just changing underlying thing thats pointing to ]

/* int a = 2 ;
    int b = a;
      
    int b = 3;//still a is 2
       */ 

