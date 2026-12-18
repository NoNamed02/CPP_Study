#include <iostream>
#include <fstream>
#include <filesystem>

namespace fs = std::filesystem;

int main()
{
    fs::create_directories("100/temp");
    fs::copy("100/temp", "100/temp_copy");

    fs::remove("100/temp");
    fs::remove("100/temp_copy");

    return 0;
}