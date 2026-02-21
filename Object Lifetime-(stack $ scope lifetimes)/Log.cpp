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

class ScopedPtr
{
    private :
     Entity* m_Ptr;
    public :
       ScopedPtr(Entity* Ptr)
           : m_Ptr(Ptr)
           {
           }
           
       ~ScopedPtr()
       {
            delete m_Ptr;
       }    

};




int main()
{    


    {

    ScopedPtr e = new Entity();//we can also write it in constructor way and it is implicit conversion
      Entity* e = new Entity(); //upper code allocated on heap and get destroyed after the scope ends ,scopedptr object allocated on stack!
    }


    std::cin.get();
}


//  we can write unq ptr which is a scoped ptr but now lets write in a simple class
//  timer class for benchmarking  and mutex locking[multiple threads cant access at sametime locks and unlocks after ] are  examples of this type of using scopedptrs'
