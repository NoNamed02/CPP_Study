#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    std::string str = "123456";

    std::reverse(str.begin(), str.end());

    std::cout << str << std::endl;

    return 0;
}