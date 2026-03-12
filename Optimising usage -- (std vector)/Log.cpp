#include <iostream>
#include <string>
#include <vector>

struct Vertex
{
    float x, y, z;

    Vertex(float x, float y, float z)
              : x(x), y(y), z(z)
          {
          }   
 Vertex(const Vertex& vertex)
            :x(vertex.x), y(vertex.y), z(vertex.z)
 {
                std::cout << "Copied!" << std::endl;
 }         
           
};

int main()
  {

    std::vector<Vertex> vertices;
    vertices.reserve(3);  

    vertices.emplace_back(1, 2, 3);
    vertices.emplace_back(4, 5, 6);
    vertices.emplace_back(7, 8, 9);       

    std::cin.get();
  }


// to optimise vertex that constructing inside main  and copied to vector class,just construct in vector class itself
// just pass the parameter list itself in place of vertex object to get constructed in vector class itself
//tells vector construct a vertex object with the following parameters in place in our actual vector memory