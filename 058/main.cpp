#include <iostream>
#include <string>

int main()
{
    std::string str = "test 1 2 3";

    str.insert(5, "TEST");

    std::cout << str << std::endl;

    return 0;
}