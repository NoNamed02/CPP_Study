#include <iostream>

int main()
{
    int data1[3] = {0, 1, 2};
    int data2[2][2] = {{0}};
    int data3[2][2];

    for (int i = 0; i < sizeof(data1) / sizeof(data1[0]); i++)
    {
        std::cout << data1[i] << ", ";
    }

    std::cout << std::endl;

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            std::cout << data2[i][j] << ", ";
        }
        std::cout << std::endl;
    }

    for (int i = 0; i < std::size(data3); i++)
    {
        for (int j = 0; j < std::size(data3[0]); j++)
        {
            std::cout << data3[i][j] << ", ";
        }
        std::cout << std::endl;
    }

    return 0;
}