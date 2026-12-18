#include <iostream>

struct Data1
{
    int n;
};

struct Data2
{
    Data1 data1;

    int n;
} data2;

int main()
{
    Data1 data1 = {};
    Data2 data2 {data1, 10};

    std::cout << data2.data1.n << std::endl;
    std::cout << data2.n << std::endl;

    return 0;
}