#include <iostream>
#include <string>

int main()
{
    int n1 = 10;
    double n2 = 1.2345;

    std::string str1 = std::to_string(n1);
    std::string str2 = std::to_string(n2);

    std::cout << str1 << " " << str2 << std::endl;

    return 0;
}