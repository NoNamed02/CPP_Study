#include <iostream>
#include <string>

class A
{
public:
    A()
    {
        _name = "name";
    }

    std::string GetName()
    {
        return _name;
    }

private:
    std::string _name;
};

int main()
{
    A a;

    std::cout << a.GetName() << std::endl;

    return 0;
}