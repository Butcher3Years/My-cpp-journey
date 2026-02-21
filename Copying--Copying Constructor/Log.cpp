#include <iostream>
#include <string>
#include <cstring>

class String//strings made of an array of characters 
{
 private :
         char* m_Buffer;
         unsigned int m_size;//see size
 public :
    String(const char* string)   
    {
         m_size = strlen(string);
         m_Buffer = new char[m_size + 1 ];//with null termination character to get no extra memory adress

         memcpy(m_Buffer, string, m_size);//destination ,souce and the size in bytes and size is + 1 if we not created null termination character down there
         m_Buffer[m_size] = 0;//manually created the null termination character
        
        /*for(int i = 0; i < m_size; i++)
            m_Buffer[i] = string[i];//copies character one by one
                 best way is by memory copy    */
    }    
     ~String()
     {
        delete m_Buffer;
     }

     char& operator[](unsigned int index)
     {
        return m_Buffer[index];
     }
    
     friend std::ostream& operator<<(std::ostream& stream, const String& string);  //to avoid using another method GetBuffer  and use priavte member we need to make a friend
};


std::ostream& operator<<(std::ostream& stream, const String& string)   //overloading operator
  {
    stream << string.m_Buffer;
    return stream; 
  }
int main()
{
   
    String string = "Cherno";
    String second = string;

    second[2] = 'a';

    std::cout << string << std::endl;
    std::cout << second << std::endl;


    std::cin.get();
}

//IN this copying compiler takes intial string class members list and copies them into a new memory adress second
//It does a shallow copy means the 2 strings have same char pointer means memory adresss is same in both strings in buffer
//At the end we want to delete the same block of adress twice so that we get error after the termination of {}
//To not to crash we need new char array to store copied string its like both pointing to same memory adress!!
//We need second block which conatain different pointer points a new memory adress!
//IK done through "DEEP COPYING" means not the shallow copying it does copy object Entirely