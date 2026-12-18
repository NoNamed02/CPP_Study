#include <iostream>
#include <string>

int main()
{
    const std::string test = "test";

    std::string a = "a ";
    std::string b = "b ";

    std::cout << a << test << std::endl;
    std::cout << b << test << std::endl;

    return 0;
}