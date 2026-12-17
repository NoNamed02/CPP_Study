#include <iostream>
#include <string>

int main()
{
    std::string a = "TEST STRING ABC";

    int rtn = a.find("STRING");

    std::cout << rtn << std::endl;

    return 0;
}