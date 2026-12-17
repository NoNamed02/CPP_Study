#include <iostream>
#include <string>

int main()
{
    std::string a = "TEST";
    std::string b = "test";

    std::string strSum = "";

    strSum += a;
    strSum += " is ";
    strSum.append(b);

    std::cout << strSum << std::endl;

    return 0;
}