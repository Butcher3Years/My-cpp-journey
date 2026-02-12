#include <iostream>

class Singleton        
{                             //WITHOUT STATIC LOCAL
    private :
         static Singleton* s_Instance;
     public :
          static Singleton& Get() { return *s_Instance; }

          void Hello() {}

};

Singleton* Singleton::s_Instance = nullptr;     //DECLARED



int main()
{
     Singleton::Get().Hello();
    
     std::cin.get();

}




//a class should have only one instance in existence