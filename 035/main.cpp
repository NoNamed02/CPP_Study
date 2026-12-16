#include <iostream>
#include <string>

int main()
{
    std::string str = "TEST TEST TEST";

    char find = 'E';

    int count = 0;

    for (int i = 0, size = str.size(); i < size; i++)
    {
        if (str[i] == find)
            count++;
    }

    std::cout << count << std::endl;

    return 0;
}