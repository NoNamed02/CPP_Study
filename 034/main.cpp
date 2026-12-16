#include <iostream>

int main()
{
    int n = 7;

    for (int i = 0; i < 10; i++)
    {
        if (i % 3 == 0)
            continue;
        else if (i == n)
            break;
        else
            std::cout << i << std::endl;
    }

    return 0;
}