#include <iostream>

int main()
{
    int n = 3;

    switch (n)
    {
        case 1:
            std::cout << "n 1" << std::endl;
            break;
        case 2:
            std::cout << "n 2" << std::endl;
            break;
        case 3:
            std::cout << "n 3" << std::endl;
            break;
        default:
            std::cout << "default" << std::endl;
            break;
    }

    return 0;
}