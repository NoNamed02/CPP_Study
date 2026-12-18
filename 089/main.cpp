#include <iostream>
#include <string>

struct Person
{
    std::string name;
    std::string father;
    std::string birthday;
} A;

void P(Person *p)
{
    std::cout << p->name << std::endl;
    std::cout << p->father << std::endl;
    std::cout << p->birthday << std::endl << std::endl;
}

int main()
{
    A.name = "a";
    A.father = "b";
    A.birthday = "c";

    P(&A);

    return 0;
}