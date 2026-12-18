#include <iostream>

int main()
{
    int data1[2][2] = {1, 2, 3};
    int data2[2][3] = {{1}};

    for (int i = 0; i < std::size(data1); i++)
    {
        for (int j = 0; j < std::size(data1[0]); j++)
        {
            std::cout << "data" << i << " " << j << " / " << data1[i][j] << std::endl;
        }
    }

    std::cout << std::endl;

    for (int i = 0; i < std::size(data2); i++)
    {
        for (int j = 0; j < std::size(data2[0]); j++)
        {
            std::cout << "data" << i << " " << j << " / " << data2[i][j] << std::endl;
        }
    }

    return 0;
}