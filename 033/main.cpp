#include <iostream>
#include <string>

int main()
{
    int a = 1;
    int b = 2;
    int c = 3;

    if (a > b && a > c)
        std::cout << "a" << std::endl;
    else if (b > a && b > c)
        std::cout << "b" << std::endl;
    else if (c > a && c > b)
        std::cout << "c" << std::endl;
    else
        std::cout << "??" << std::endl;

    return 0;
}