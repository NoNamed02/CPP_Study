#include <iostream>

void P1(int *arr)
{
    std::cout << "P1" << std::endl;
    std::cout << arr[0] << ", " << arr[1] << ", " << arr[2] << std::endl;

    arr[1] = 1000;
}

void P2(int *arr)
{
    std::cout << "P2" << std::endl;
    std::cout << arr[0] << ", " << arr[1] << ", " << arr[2] << std::endl;

    arr[1] = 2000;
}

int main()
{
    int data[3] = {0, 1, 2};

    P1(data);
    P2(data);

    std::cout << std::endl;

    for (int i = 0; i < std::size(data); i++)
    {
        std::cout << data[i] << ", ";
    }

    return 0;
}