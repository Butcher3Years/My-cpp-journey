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
        //std::unique_ptr<Entity> entity(new Entity());

        std::unique_ptr<Entity> entity = std::make_unique<Entity>(); //prefferd to call make unique to avoid constructor exceptions[ptr with no ref and thats a memory leak]!
        
        //std::unique_ptr<Entity> e0 = entity; copy constructor and assignment operator actually deleted!

        entity->Print();     //EXACTLY SAME AS RAW POINTER 
    }


    std::cin.get();
}



// SMART POINTERS ARE TO AUTO DELETE THE MEMORY ADDRESS THAT IS HEAP ALLOCATED!!
// AND SOME ARE NOT GONNA MENTION NEW AND ALSO DELETE KEYWORDS!!
// SMART POINTERS ARE THE WRAPPER AROUND A REAL RAW POINTER
// MEMORY AUTO DELETES ACCORDING TO THE POINTER YOU USED 
// UNQ POINTER IS A SCOPED PTR[YOU CANT COPY UNQ PTR] OR TWO UNQ PTRS POINTING TO SAME BLOCK OF MEMORY AND ONE OF THEM DIES IT FREES THE MEMORY
// THIS IS THE ONLY PTR AND THAT ONLY REF TO THAT PTR YOU ACTUALLY WANTS
// WAY OF WRITTING IS UNQ PTR HAS EXPLICIT CONSTRUCTOR AND FIRST WITH CLASS NAME AND GIVING A OBJECT NAME AND KEEPING IT A CONSTRUCTOR