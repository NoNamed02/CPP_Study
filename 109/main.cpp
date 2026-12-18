#include <iostream>
#include <vector>

class A
{
public:
    A()
    {
        std::cout << "created" << std::endl;
    };

    ~A()
    {
        std::cout << "deleted" << std::endl;
    };
};

int main()
{
    A *a = new A();

    delete a;
    a = nullptr;

    return 0;
}