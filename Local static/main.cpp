#include <iostream>

//static int i = 0;      //static doesnt matter here by keeping ;problem is this i can be accesable anywhere

void Funtion()
{
     //static int i = 0; same when we taken int i = 0 outside

     static int i = 0; 
       i++;
       std::cout << i << std::endl;
}

int main()
{
     Funtion();
     //i = 10;       //funtion calls when we keep static var outside
     Funtion();
     Funtion();
     Funtion();
     Funtion();
    
     std::cin.get();
}


//we can use static in local scope which has 2 different considerations lifetime and scope
//scope means where we can access variable
//in funtion variable is local to the declared funtion
//static local variable gives lifetime until our program ends and only can be accessed inside funtion only
//static in a funtion scope and funtion has same lifetime but different scope in class the var can acccessable in whole class by anything where as in funtion,only accesable in it!!
// without static keyword in funtion  we create  variable everysingle time we set to 0 and increment by 1
//we can give static in local scope for not getting accesable by everyone
