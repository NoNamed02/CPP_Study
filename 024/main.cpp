#include <iostream>
#include <string>

int main()
{
    std::string A = "A";
    std::string test = "test";

    int x = 10;
    int y = 10;

    std::cout << (A != test) << std::endl;

    std::cout << (x > y) << std::endl;
    std::cout << (x <= y) << std::endl;

    return 0;
}