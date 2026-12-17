#include <iostream>

int main()
{
    int offset = 4;

    for (int i = 1, j = 0; i <= offset; i++, j = 0)
    {
        for (int k = 1; k <= offset - i; k++)
            std::cout << "  ";

        while (j != 2 * i - 1)
        {
            std::cout << "* ";
            j++;
        }

        std::cout << std::endl;
    }

    return 0;
}