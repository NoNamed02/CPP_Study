#include <iostream>
#include <string>

class A
{
public:
    A() {};

    void Set(const std::string str, const int i)
    {
        _str = str;
        _i = i;
    }

    std::string Get()
    {
        return _str;
    }

private:
    std::string _str;
    int _i;
};

int main()
{
    A a;
    a.Set("test", 1);

    std::cout << a.Get() << std::endl;

    return 0;
}