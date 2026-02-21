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
           std::weak_ptr<Entity> e0;
           {
            std::shared_ptr<Entity> sharedEntity = std::make_shared<Entity>();
           // std::weak_ptr<Entity> weakEntity = sharedEntity;//copy Entity but not increase the ref counting
            e0 = sharedEntity;
       
           } 
    }//DESTROYED ENTITY
   }


    std::cin.get();
}

//shared ptr to shared ptr ref count increases
//shared ptr to weak ptr ref count remain same like you have Entities but you dont take ownership[it wont keep you alive]
//try to use unq ptr and then shared always according to overhead