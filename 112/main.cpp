#include <iostream>
#include <string>

class A
{
public:
    A() {};

    void Set(const std::string str)
    {
        if (_str.empty())
        {
            _str = str;
        }
        else
        {
            std::cout << "error" << std::endl;
        }
    };

    std::string Get() const
    {
        return _str;
    };

private:
    std::string _str;
};

int main()
{
    A a;
    a.Set("test");

    // std::cout << a._str << std::endl;
    std::cout << a.Get() << std::endl;

    return 0;
}