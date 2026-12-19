#include <iostream>

enum TmpEnum{};
enum class TmpEnumClass : int {};

int main()
{
    std::cout << std::boolalpha;

    std::cout << std::is_integral<TmpEnum>::value << std::endl;
    std::cout << std::is_integral<TmpEnumClass>::value << std::endl;
    std::cout << std::is_integral<signed int>::value << std::endl;

    //etc...

    return 0;
}