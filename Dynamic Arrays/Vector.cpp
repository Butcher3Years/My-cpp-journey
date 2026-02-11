#include <iostream>
#include <string>
#include <vector>

struct Vertex
{
    float x, y, z;
};

std::ostream& operator<<(std::ostream& stream, const Vertex& vertex)
{
    stream << vertex.x << ", " << vertex.y << ", " << vertex.z;
    return stream;
}

void Funtion(const std::vector<Vertex>& vertices)        //by const ref we ensuring we are not copying while linking to Dynamic array
{

}

int main()
{
   std::vector<Vertex> vertices; 
   vertices.push_back({ 1, 2, 3});   //to add stuff .Add in other languages we have constructor here but we have used init list
   vertices.push_back({ 4, 5, 6});
   Funtion(vertices);

   for (int i = 0; i < vertices.size(); i++)
     std::cout << vertices[i] << std::endl;     
     

     //vertices.clear();                      //make array size back to 0
     vertices.erase(vertices.begin() + 1 );        //to remove 2nd element we cant write like 2 ,it takes const iterator

     for (const Vertex& v : vertices)                //range for loops and with const ref we are not copying data
     std::cout << v << std::endl;                  //by writting after erase it did eliminate 2nd element
     

   std::cin.get();
}



 // we need to memtion <type> and name adn if there we even can pass primitive types like int float
 // pointers placement depends on which type did it take heap or inline  stack [class or struct] on vector
 // means we need to use vertex pointers or vertex objects
 // it is optimal to store vertex obj than vector ptrs
 //cause they are inline and dynamic arrays memory are contigious[in row]
 //in vector strings everything need to recopy and reallocate for resizing which is slow,where as in ptrs the actual mem stays intact cause were just holding ptrs and that mem stored in diff parts 
 // moving instead of copying largely solves this particular issue ,but there still some copying which is not ideal
 // as vector is a class we do know size
 //in c++ we done through index like normal array ,in java it is .get();
   