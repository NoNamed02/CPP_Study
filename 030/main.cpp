#include <iostream>

int main()
{
    int a = 2;
    double b = 3.34;

    int n1 = (int)b;
    double n2 = double(a / b);

    char c = char(65);

    std::cout << a << " " << b << " " << n1 << " " << n2 << " " << c << std::endl;

    return 0;
}