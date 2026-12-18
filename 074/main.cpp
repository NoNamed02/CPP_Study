#include <iostream>

void F(int arg)
{
    std::cout << arg << std::endl;
    arg += 10;
    std::cout << arg << std::endl;
}

int main()
{
    int year = 10;

    F(year);

    std::cout << year << std::endl;

    return 0;
}