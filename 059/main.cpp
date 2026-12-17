#include <iostream>
#include <string>

int main()
{
    std::string test = "test erase test";

    test.erase(5, 6);

    std::cout << test << std::endl;

    return 0;
}