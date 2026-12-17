#include <iostream>

int main()
{
    int p = 0;
    int n = 0;
    int t = 0;

    for (int i = 1; i < 10; i++)
    {
        p = 0;
        n = 1;

        for (int j = 1; j <= i; j++)
        {
            std::cout << n << ", ";
            t = n;
            n +=p;
            p = t;
        }

        std:: cout << std::endl;
    }

    return 0;
}