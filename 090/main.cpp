#include <iostream>

struct Data1
{
    Data1(int x) : n(x) {}

    int n;
};

struct Data2
{
    Data2()
    {
        n = 10;
    }

    int n;
} data2;

int main()
{
    Data1 data1(2);

    std::cout << data1.n << std::endl;
    std::cout << data2.n << std::endl;

    return 0;
}