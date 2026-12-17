#include <iostream>
#include <ctime>

int main()
{
    std::time_t now = time(NULL);

    tm* ptm = localtime(&now);

    char buffer[64];
    strftime(buffer, 64, "%Y %m %d", ptm);

    std::cout << buffer << std::endl;

    return 0;
}