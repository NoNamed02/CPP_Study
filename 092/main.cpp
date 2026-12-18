#include <iostream>
#include <string>

struct Info
{
    std::string country;

    struct Who
    {
        std::string name;
        std::string nickname;
    } who;
};

int main()
{
    Info a = {"a", {"b", "c"}};
    Info b = {"A", {"B", "C"}};

    std::cout << a.country << ", " << a.who.name << ", " << a.who.nickname << std::endl;
    std::cout << b.country << ", " << b.who.name << ", " << b.who.nickname << std::endl;

    return 0;
}