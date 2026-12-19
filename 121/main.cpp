#include <iostream>

class A
{
public:
    void TEST()
    {
        std::cout << "A TEST" << std::endl;
    }
};

class B : A
{
public:
    void TEST()
    {
        std::cout << "B TEST" << std::endl;
    }
};

int main()
{
    B b;
    b.TEST();

    return 0;
}