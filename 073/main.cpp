#include <iostream>

extern int g_n = 100;

int F1()
{
    return g_n++;
}

int F2()
{
    return g_n++;
}

int main()
{
    int n = g_n++;

    std::cout << n << std::endl;

    std::cout << F1() << std::endl;
    std::cout << F2() << std::endl;

    return 0;
}