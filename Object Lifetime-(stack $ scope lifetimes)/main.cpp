#include <iostream>
#include <string>

class Entity
{
    public  :
       Entity()
       {
          std::cout << "Created Entity!" << std::endl;
       } 

      ~Entity()
      {
          std::cout << "Destroyed Entity!" << std::endl;
      } 
};

int* CreateArray(int* array)
{

      int* array = new int[50];//Heap allocation 
     //int array[50];//stack allocated
     return array;//returning ptr in stack memory
}

int main()
{    

int array[50];//copying memory    
int* a = CreateArray(array);

    {
        //Entity e;

      Entity* e = new Entity();  
    }


    std::cin.get();
}



//   {} THIS IS A SCOPE!! WE HAVE SCOPES FOR CLASSES,EMPTY CLASSES AND FOR IF STATEMENTS!
//   JUST DEBUG THE CODE AND VERIFY EACH LINE
//   WHILE STACK OR SCOPE ALLOCATION AFTER SCOPE ENDS IT DOES DESTROYS ENTITY
//   WHILE HEAP ALLOCATION IT DOES LIVES EVEN AFTER SCOPE ENDS
//   BY USING "Scoped ptr" OR SCOPE CLASSES AND UNQ PTR WHICH IS A SMART POINTER WE CAN ALLOCATE ON HEAP AND AUTO DELETE THE MEMORY AFTER SCOPE ENDS
//   A CLASS THATS A WRAPPER OVER A POINTER WHICH UPON CONSTRUCTION HEAP ALLOCATES THE POINTER AND THEN UPON DESTRUCTION DELETES THE POINTER