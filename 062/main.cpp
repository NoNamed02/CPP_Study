#include <iostream>
#include <string>

int main()
{
    std::string str = "test is test";
    std::string find = "is";

    std::string replace = "IS";

    str.replace(str.find(find), find.length(), replace);

    std::cout << str << std::endl;

    return 0;
}