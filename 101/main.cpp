#include <iostream>
#include <filesystem>
#include <string>

namespace fs = std::filesystem;

int main()
{
    fs::copy("test.txt", "(copy)test.txt");
    fs::remove("test.txt");

    return 0;
}