#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    std::string str = "test is test";

    str.erase(remove(str.begin(), str.end(), ' '), str.end());

    std::cout << str << std::endl;

    return 0;
}