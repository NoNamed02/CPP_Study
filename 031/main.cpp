#include <iostream>

class Temp
{
    int no;
    bool is_on;
};

int main()
{
    std::cout << sizeof(char) << std::endl;
    std::cout << sizeof(int) << std::endl;
    std::cout << sizeof(double) << std::endl;
    std::cout << sizeof(Temp) << std::endl;

    return 0;
}