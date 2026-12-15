#include <iostream>

int main()
{
    int x = 1;

    std::cout << "x = " << x++ << std::endl;
    std::cout << "x = " << x-- << std::endl;
    std::cout << "x = " << ++x << std::endl;
    std::cout << "x = " << --x << std::endl;
    std::cout << "x = " << x-- << std::endl;
    std::cout << "x = " << --x << std::endl;
    
    return 0;
}