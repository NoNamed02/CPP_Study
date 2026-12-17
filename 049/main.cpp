#include <iostream>
#include <ctime>

int main()
{
    srand(static_cast<unsigned>(time(NULL)));

    for (int i = 0; i < 5; i++)
        std::cout << rand() << std::endl;

    return 0;
}