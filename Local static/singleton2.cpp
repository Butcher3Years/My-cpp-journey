#include <iostream>

class Singleton        
{                             //WITHOUT STATIC LOCAL
   
     public :
          static Singleton& Get()      //BY EVERY TIME YOU CALL GET first it construct singleton ionstance then returns existing instance

           {
            static Singleton Instance;
             return Instance;
            
            }   //WITHOUT STATIC IN FUNTION AS SOON AS SCOPE ENDS SINGLETON DESTROYS[STACK]


          void Hello() {}

};

int main()
{
     Singleton::Get().Hello();
    
     std::cin.get();

}




//a class should have only one instance in existence
//it helps by replacing initialisation funtions where you might call static initialisation funtion at some pt of all ur objects so if use static get methods we can simplify