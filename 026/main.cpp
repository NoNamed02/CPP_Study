#include <iostream>

int main()
{
    int x = 1;
    int y = 2;
    int z = 0;

    z = x > y ? x : y;

    std::cout << z << std::endl;

    return 0;
}