#include <iostream>

class LL
{
public:
    void LLP()
    {
        std::cout << "LL P" << std::endl;
    }
};

class T
{
public:
    void TP()
    {
        std::cout << "T P" << std::endl;
    }
};

class A : public LL, public T
{
public:
    A(bool b) {_check = b;}

    void GrandPrint()
    {
        std::cout << "A P   ";
        
        if (_check)
        {
            LLP();
        }
        else
        {
            TP();
        }
    }
private:
    bool _check = false;
};

int main()
{
    A a(true);

    a.GrandPrint();

    return 0;
}