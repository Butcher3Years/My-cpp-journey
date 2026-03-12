#include <iostream>
#include <string>

class Entity
{
public :
   int x;

 public : 
     void Print() const 
     {
        std::cout << "Hello!" << std::endl;
     }  
};

class scopedptr
{
private :
   Entity* m_Obj;
 public :
   scopedptr(Entity* entity)
        :m_Obj(entity)
        {
        }

   ~scopedptr()
   {
      delete m_Obj;
   }     
};



int main()
{

    Entity e;
    e.Print();


    Entity* ptr = &e;

    ptr->Print();//DEREF Entity ptr

    ptr->x = 2;
    //Entity& entity = *ptr;//DEREF
    //ptr.Print();//JUST A POINTER or we can do (*ptr).Print();
    //entity.Print();



    std::cin.get();
}

// ABOUT HOW ARROW OPERATOR AFFECTS STRUCT AND CLASS POINTERS
// AS an Operator we can overload it and use it on our own custom classes