#include <iostream>
#include <string>

struct ST
{
    std::string name;
    std::string father;
    std::string birthday = "test";
} A[2];

void P(ST p)
{
    std::cout << p.name << std::endl;
    std::cout << p.father << std::endl;
    std::cout << p.birthday << std::endl << std::endl;
}

int main()
{
    ST a;
    a.name = "A";
    a.father = "B";
    a.birthday = "C";

    A[0].name = "a0";
    A[0].father = "b0";
    A[1].name = "a1";
    A[1].father = "b1";

    P(a);
    P(A[0]);
    P(A[1]);

    return 0;
}