//"DEEP COPYING" works through copying constrctor[is a constructor which called for second string  when actually copies it ]

#include <iostream>
#include <string>
#include <cstring>

class String
{
 private :
         char* m_Buffer;
         unsigned int m_size;//see size
 public :
    String(const char* string)   
    {
         m_size = strlen(string);
         m_Buffer = new char[m_size + 1 ];
         memcpy(m_Buffer, string, m_size);
         m_Buffer[m_size] = 0;
       
    }   
    
    /* String(const String& other)//taking const ref to same class [copy constrctor] and we want memory in ptr not the pointer
            : m_Buffer(other.m_Buffer), m_size(other.m_size)
            {

            }
            this is default copy constrctor in c++
            */

      String(const String& other)
               : m_size(other.m_size)      
      {
             std::cout << "Copied String!" << std::endl;
             m_Buffer = new char[m_size + 1];//creating a new buffer 
             memcpy(m_Buffer, other.m_Buffer, m_size + 1);//same like before string class but a new buffer one also we know previous string have null termination
      }
            

   // String(const String& other) = delete; then coppy constrctor wont work    same like unq ptr    

          /* OR 
          
              String(const String& other)
                {
                     memcpy(this, &other, sizeof(String));
                }    
                     */

     ~String()
     {
        delete m_Buffer;
     }

     char& operator[](unsigned int index)
     {
        return m_Buffer[index];
     }
    
     friend std::ostream& operator<<(std::ostream& stream, const String& string);
};


std::ostream& operator<<(std::ostream& stream, const String& string)  
  {
    stream << string.m_Buffer;
    return stream; 
  }

  void PrintString(const String& string)//by attaching ref  and const it wont copies again and we cant edit existing string
  {
    String copy = string;//power of const ref
    std::cout << string << std::endl;
  }

int main()
{
   
    String string = "Cherno";
    String second = string;

    second[2] = 'a';

   // std::cout << string << std::endl;
    //std::cout << second << std::endl;

      PrintString(string);
      PrintString(second);//simply needlessly copying it and we actually copying it 2  more copies

    std::cin.get();
}

//AFTER THIS SECOND STRING CANT CHANGE FIRST ONE
//By const ref we can do copies how much we wanted and this time copied String for  string SECOND

