#include <iostream>

static class Cal
{
public:
    int P(const int a, const int b) const
    {
        return a + b;
    };
} cal;

int main()
{
    std::cout << cal.P(1,2) << std::endl;

    return 0;
}