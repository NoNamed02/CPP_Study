#include <iostream>
#include <string>

void Type1(std::string str, int n1, double n2)
{
    std::cout << str << ", " << n1 << ", " << n2 << std::endl;
}

void Type2(int n1, double n2)
{
    std::cout << n1 << ", " << n2 << std::endl;
}

template<typename... T>
void PrintLog(T... arg0)
{
    Type1(arg0...);
}

int main()
{
    PrintLog<std::string, int, double>("TEST", 100, 22.5);

    return 0;
}