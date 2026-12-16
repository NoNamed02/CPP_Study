#include <iostream>

int main()
{
    int n = 0;

    while (n < 10)
    {
        n++;

        if (n % 3 == 0)
            continue;
        else
            std::cout << n << std::endl;
    }

    return 0;
}