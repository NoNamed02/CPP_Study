#include <iostream>
#include <fstream>

int main()
{
    std::ifstream stream;
    stream.open("C:\\TEST");

    if (stream.good())
        std::cout << "exist" << std::endl;
    else
        std::cout << "not exist" << std::endl;

    stream.close();

    return 0;
}