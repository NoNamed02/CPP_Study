#include <iostream>
#include <sstream>
#include <fstream>
#include <string>

int main()
{
    std::ifstream ifs("test.txt");

    std::stringstream ss;

    ss << ifs.rdbuf();
    ifs.close();

    std::string read = "";

    while (ss >> read)
    {
        std::cout << read << " ";
    }

    read = ss.str();

    std::cout << std::endl << read << std::endl;

    return 0;
}