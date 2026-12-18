#include <iostream>
#include <fstream>

int main()
{
    std::ifstream read;

    read.open("093.txt", std::ifstream::in);

    char line = read.get();

    while (read.eof() == false)
    {
        std::cout << line;

        line = read.get();
    }

    std::cout << std::endl;

    read.close();

    return 0;
}