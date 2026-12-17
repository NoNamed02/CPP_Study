#include <iostream>

int main()
{
    double x = 5.7;
    int div1 = static_cast<int>(x/5);

    double mod1 = x - 5 * static_cast<int>(x / 5);

    int y = 10;
    int div2 = static_cast<int>(y / 2);
    double mod2 = y % 2;

    std::cout << div1 << " " << mod1 << std::endl;
    std::cout << div2 << " " << mod2 << std::endl;

    return 0;
}