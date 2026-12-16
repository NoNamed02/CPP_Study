#include <iostream>

int main()
{
    int n = 2;

    for (int i = 0; i < 4; i++)
    {
        if (i < n)
            continue;
        
        for (int j = 1; j < 4; j++)
            std::cout << i << " * " << j << " = " << i * j << std::endl;
    }

    return 0;
}