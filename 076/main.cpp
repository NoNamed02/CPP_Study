#include <iostream>

void F1(bool *b)
{
    std::cout << "address " << sizeof(b) << std::endl;
}

void F2(bool &b)
{
    std::cout << "reference " << sizeof(b) << std::endl;
}

int main()
{
    bool b = true;

    F1(&b);
    F2(b);

    return 0;
}