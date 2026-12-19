#include <iostream>

template <typename T>
T Plus(T x, T y, T z = 1)
{
    return x + y + z;
}

int main()
{
    int n1 = Plus(1, 2);
    int n2 = Plus(1, 2, 3);

    double n3 = Plus(1.1, 2.2);
    double n4 = Plus(1.1, 2.2, 3.3);

    std::cout << n1 << ", " << n2 << ", " << n3 << ", " << n4 << std::endl;

    return 0;
}