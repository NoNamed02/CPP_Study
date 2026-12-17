#include <iostream>
#include <ctime>

int main()
{
    time_t start = time(NULL);
    time_t finish = time(NULL);

    int pass_int = 1;

    time(&start);

    for (int i = 1; i < 100000; i++)
    {
        for (int j = 1; j < 100000; j++)
        {
            pass_int += 1;
        }
    }

    time(&finish);

    std::cout << difftime(finish, start) << std::endl;

    return 0;
}