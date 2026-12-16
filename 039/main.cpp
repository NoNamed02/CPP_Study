#include <iostream>

int main()
{
    int n = 0;

    do
    {
        n++;

        if (n % 3 == 0)
            continue;
        else
            std::cout << n << std::endl;
    } while (n < 10);

    return 0;
}