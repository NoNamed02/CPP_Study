#include <iostream>
#include <cmath>

int main()
{
    double x = 1.2345, div = 0.0, mod = 0.0;

    mod = modf(x, &div);

    std::cout << div << " " << mod << std::endl;

    return 0;
}