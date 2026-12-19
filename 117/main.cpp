#include <iostream>

class A
{
public:
    void AP()
    {
        std::cout << "A P " << std::endl;
    }
};

class B
{
public:
    void BP()
    {
        std::cout << "B P " << std::endl;
    }
};

class C : public A
{
public:
    void P()
    {
        std::cout << "C P ";
        AP();
    }
};

int main()
{
    C c;
    c.P();

    return 0;
}