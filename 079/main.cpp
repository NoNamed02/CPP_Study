#include <iostream>

enum Status
{
    a = 0,
    b,
    c,
    d = 100,
    e
};

int main()
{
    Status n = e;

    std::cout << n << std::endl;

    return 0;
}