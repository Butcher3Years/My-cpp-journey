#include <iostream>
#include <string>

struct Vertex
{
    float x, y, z;
};

std::ostream& operator<<(std::ostream& stream, const Vertex& vertex)
{
    stream << vertex.x << ", " << vertex.y << ", " << vertex.z;
    return stream;
}

int main()
{
    //Vertex vertices[5];   
    Vertex* vertices = new Vertex[5]; 
    vertices[4];

    std::cin.get();
}

//this is about templated standard library[a library filled with container types contain data]
//whole thing made of templates and data type the conatainer contains that actually you to decide!! 
//you can provide the underlying data type that this datastructure actually hanldles
//it called arraylist rather than vector cause these are dynamic arrays !!
//its a set that doesnt enforce any kind of uniqueness to its actual elments so ,unlike arrays these can resize 
//suppose we have 10 elements initially and later its 11 we can resize array from 10 to 11[creates new array copies everything from array 10 and delete old one ]
//ignoring std array for static array and  size tied to both stack and heap for continously adding inputs we can create array of very large size [not preferrable]