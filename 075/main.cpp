#include <iostream>
#include <string>

void F1 (int &arg)
{
    std::cout << arg << std::endl;
    arg += 10;
    std::cout << arg << std::endl;
}

void F2(std::string &info)
{
    info += " test";
}

int main()
{
    int y = 10;

    F1(y);

    std::cout << y << std::endl;

    std::string str = "Test is";

    F2(str);

    std::cout << str << std::endl;

    return 0;
}