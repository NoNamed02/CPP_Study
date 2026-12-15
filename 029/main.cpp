#include <iostream>

int main()
{
    int x = 2;
    double y = 4.4;

    int i = static_cast<int>(y / x);
    int j = (int)y / x;
    double k = y / x;

    std::cout << i << " " << j << " " << k << std::endl;

    return 0;
}