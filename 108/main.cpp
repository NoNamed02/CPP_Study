#include <iostream>
#include <string>

class A
{
public:
    A() : n1(10), n2(20), str("test") {}

    void print()
    {
        std::cout << n1 << " " << n2 << " " << n3 << " " << str << std::endl;
    }

private:
    int n1 = 1;
    const int n2 = 2;

    static const int n3 = 3;
    std::string str = "t";
};

int main()
{
    A a;
    a.print();

    return 0;
}