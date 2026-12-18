#include <iostream>
#include <string>

class A
{
public:
    A() = default;

    int a;
    double b;
    std::string c;
};

class B
{
public:
    B() {};

    int a;
    double b;
    std::string c;
};

int main()
{
    A *a = new A();
    std::cout << a->a << ", " << a->b << ", " << a->c << std::endl;

    B *b = new B();
    std::cout << b->a << ", " << b->b << ", " << b->c << std::endl;

    return 0;
}