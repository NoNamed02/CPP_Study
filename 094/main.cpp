#include <iostream>
#include <fstream>
#include <string>

int main()
{
    std::ifstream file;
    file.open("093.txt", std::ifstream::in);

    std::string line;

    while (getline(file, line))
        std::cout << line << std::endl;

    file.close();

    return 0;
}