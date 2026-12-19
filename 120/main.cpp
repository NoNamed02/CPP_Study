#include <iostream>
#include <string>

int Plus(int a, int b)
{
    return a + b;
}

double Plus(double a, double b)
{
    return a + b;
}

int main()
{
    int n = Plus(1, 2);

    double b = Plus(1.5, 2.0);

    std::cout << n << ", " << b << std::endl;

    return 0;
}