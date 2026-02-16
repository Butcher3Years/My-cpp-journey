#include <iostream>
#include <string>

class Entity
{
public :
   int x;

 public : 
     void Print() const //need a const method to process on later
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
   
    //Entity* GetObject()  {  return m_Obj; }
    Entity* operator->()//we are overloading it
    {
        return m_Obj;
    }

    const Entity* operator->() const
    {
         return m_Obj;
    }
};



int main()
{
    const scopedptr entity = new Entity();//like Entity* entity = new Entity(); and for const scoped we need const version of the overloading
   //entity.GetObject()->Print();
   entity->Print();

    std::cin.get();
}

