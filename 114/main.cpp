#include <iostream>
#include <string>

class A
{
public:
    A() {};

    std::string str;
    int i;
};

class B : public A
{
public:
    B(const std::string strS) : _strSub(strS) {};

    void P()
    {
        std::cout << _strSub << " " << str << " " << i << std::endl;
    }

private:
    std::string _strSub;
};

class C : public A
{
public:
    C(const std::string strS) : _strSub(strS) {};

    void P()
    {
        std::cout << _strSub << " " << str << " " << i << std::endl;
    }

private:
    std::string _strSub;
};

int main()
{
    B b("B");
    b.str = "b str";
    b.i = 2;

    C c("C");
    c.str = "c str";
    c.i = 3;

    b.P();
    c.P();

    return 0;
}