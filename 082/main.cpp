#include <iostream>

int main()
{
    int data1[3] = {0, 1, 2};

    data1[0] += 10;
    data1[1] = 100;
    data1[2] -= 2;

    for (int i = 0; i < std::size(data1); i++)
        std::cout << data1[i] << " " << std::endl;

    return 0;
}