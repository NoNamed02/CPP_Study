#include <iostream>

int main()
{
    int n1 = 10;
    int *p1 = &n1;

    double n2 = 1.234;
    double *p2 = &n2;

    std::cout << n1 << " " << p1 << " " << sizeof(n1) << " " << sizeof(p1) << std::endl;

    std::cout << n2 << " " << p2 << " " << sizeof(n2) << " " << sizeof(p2) << std::endl;

    return 0;
}