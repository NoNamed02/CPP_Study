#include <iostream>
#include <string>

class A
{
public:
    A()
    {
        _value = "test";
    };

    A(const std::string value)
    {
        _value = value;
    };

    A(const int value)
    {
        _value = std::to_string(value);
    };

    std::string GetValue() const
    {
        return _value;
    };

private:
    std::string _value;
};

int main()
{
    A a;
    A b("b test");
    A c(3);

    std::cout << a.GetValue() << " " << b.GetValue() << " " << c.GetValue() << std::endl;

    return 0;
}

