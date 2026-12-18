#include <iostream>

int F1(const int arg)
{
    int n = 20;

    return n + 1;
}

int F2(const int arg)
{
    int n = arg;

    return n + 1;
}

int main()
{
    int n = 10;

    int rtn1 = F1(n);
    int rtn2 = F2(n);

    std::cout << n << std::endl;
    std::cout << rtn1 << std::endl;
    std::cout << rtn2 << std::endl;

    return 0;
}