#include <iostream>
#include <filesystem>
#include <string>

namespace fs = std::filesystem;

int main()
{
    std::string directory = "C:\\Program Files";

    for (auto& name: fs::directory_iterator(directory))
        std::cout << name << '\n';
    
    return 0;
}