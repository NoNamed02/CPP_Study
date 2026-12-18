#include <iostream>
#include <string>

class A
{
public:
    void Set(std::string str)
    {
        _a = str;
    }

    std::string Get()
    {
        return _a;
    }
private:
    std::string _a;
};

int main()
{
    A a;
    a.Set("test");

    std::cout << a.Get() << std::endl;

    return 0;
}