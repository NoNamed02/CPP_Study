#include <iostream>
#include <filesystem>

namespace fs = std::filesystem;

int main()
{
    if (fs::exists("c:\\Target") == true)
        std::cout << "exist" << std::endl;
    else
        std::cout << "not exist" << std::endl;
    
    return 0;
}