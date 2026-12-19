#include <iostream>
#include <string>

class PersonA;
class PersonB;

class Person
{
    friend class PersonA;

public:
    Person() {};

private:
    std::string achieve;
};

class PersonA : Person
{
public:
    PersonA() {achieve = "Person A";}

    void P()
    {
        std::cout << achieve << std::endl;
    }
};

class PersonB : public Person
{
public:
    PersonB() {};
    
    void P()
    {
        // cout achieve error;
    }
};

int main()
{
    PersonA a;
    a.P();

    PersonB b;
    b.P();

    return 0;
}