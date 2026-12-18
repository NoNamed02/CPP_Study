#include <iostream>
#include <filesystem>

namespace fs = std::filesystem;

int main()
{
    int size = fs::file_size("test.txt");

    std::cout << size << std::endl;

    return 0;
}