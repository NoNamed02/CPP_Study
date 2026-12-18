#include <iostream>

int main()
{
    const int kSize = 3;

    int ns[kSize] = {10, 20, 30};
    int *p = ns;

    int n1 = 1, n2 = 2, n3 = 3;

    int *p2[kSize] = {&n1, &n2, &n3};

    for (int i = 0; i < kSize; i++)
        std::cout << *(p + i) << std::endl;

    for (int i = 0; i < kSize; i++)
        std::cout << *p2[i] << std::endl;

    return 0;
}