#include <iostream>
#include <string>
#include <vector>

int Func(std::vector<std::string> *info)
{
    if (info -> empty() == true)
        return 0;
    else
        return sizeof(info);
}

int main()
{
    std::vector<std::string> message;
    message.push_back("A");
    message.push_back("B");
    message.push_back("C");

    std::cout << Func(&message) << std::endl;
    std::cout << sizeof(message) << std::endl;

    return 0;
}