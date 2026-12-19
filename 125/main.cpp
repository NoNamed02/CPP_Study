#include <iostream>
#include <string>

template <typename T1, typename T2>
std::string TmpFunc(T1 x, T2 y)
{
    typename
    std::conditional<std::is_same<T1, T2>::value, int , double>::type type1;

    return typeid(type1).name();
}

int main()
{
    std::string type = TmpFunc(1, 22.3);

    std::cout << type << std::endl;

    return 0;
}