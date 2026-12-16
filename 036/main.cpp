#include <iostream>

int main()
{
    int data[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for (int i = 0; i < sizeof(data) / sizeof(data[0]); i++)
    {
        if (data[i] % 2 == 0)
            std::cout << data[i] << std::endl;
        else
            std::cout << "|" << data[i] << "|" << std::endl;
    }

    return 0;
}