#include <iostream>
#include <string>

class A
{
public:
    friend void Get(A a)
    {
        std::cout << a._i << std::endl;
    }

    void Set(int value)
    {
        _i = value;
    }

private:
    int _i;
};

int main()
{
    A a;
    a.Set(5);

    Get(a);

    return 0;
}