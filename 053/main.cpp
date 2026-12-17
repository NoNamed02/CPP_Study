#include <iostream>

int main()
{
    std::string a = "TEST1";
    std::string b = "TEST2";

    if (a.compare(b) == 0)
        std::cout << "==" << std::endl;
    else
        std::cout << "!=" << std::endl;

    return 0;
}