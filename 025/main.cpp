#include <iostream>

int main()
{
    int x = 10;
    int y = 20;

    bool a = true;
    bool b = false;

    std::cout << (x != y && a == b) << std::endl;
    std::cout << (x != y || a == b) << std::endl;

    std::cout << (x != y || a == x || a == !b) << std::endl;

    return 0;
}