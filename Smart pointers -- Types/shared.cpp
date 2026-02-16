#include <iostream>
#include <string>
#include <memory>


class Entity
{
  public :
     Entity()
     {
        std::cout << "Created Entity" << std::endl;
     }  

     ~Entity()
     {
        std::cout << "Destroyed Entity" << std::endl;
     }

     void Print() {}

};

int main()
{
    {
      {
           std::shared_ptr<Entity> e0;
           {
           
           
            std::shared_ptr<Entity> sharedEntity = std::make_shared<Entity>();
            e0 = sharedEntity;
          //  std::shared_ptr<Entity> e0 = std::make_shared<Entity>();
          /*Here this is preferrable due to this shared ptr stores memory in control block
           so if you do allocation it allocate first new Entity and then construct the shared
           ptr in control block which is 2 allocations*/

           } //not yet destroyed 
    }
   }


    std::cin.get();//after this memory frees after all shared ptr dies
}
//shared ptr based on ref counting
//when shared ptr gives to other shared ptr countis 2 
//when all ref summation is 0 the memory frees

