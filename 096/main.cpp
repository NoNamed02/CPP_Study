#include <iostream>
#include <fstream>
#include <string>

int main()
{
    const std::string file_name = "096.txt";

    std::ofstream file_out;
    file_out.open(file_name, std::ifstream::out);

    file_out << "TEST" << std::endl;
    file_out << "TEST_SUB" << std::endl;

    file_out.close();

    std::ifstream file_in;
    file_in.open(file_name, std::ifstream::in);

    std::string line;

    while (getline(file_in, line))
        std::cout << line << std::endl;
    
    file_in.close();

    return 0;
}