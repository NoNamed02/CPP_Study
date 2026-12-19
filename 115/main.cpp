// #include "stdafx.h"
#include <iostream>

class B1
{
public:
    void P()
    {
        std::cout << "B1 Print" << std::endl;
    }
};

class BO : public B1
{
public:
    void BOP()
    {
        std::cout << "BOP";
        P();
    }
};

int main()
{
    BO bo;
    bo.BOP();

    return 0;
}