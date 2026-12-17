#include <iostream>
#include <string>

int main()
{
    std::string str1 = "10", str2 = "2.4", str3 = "123test";

    int n1 = stoi(str1), n2 = stoi(str2), n3 = stoi(str3);

    std::cout << n1 << " " << n2 << " " << n3 << std::endl;

    return 0;
}