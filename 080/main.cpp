#include <iostream>

enum Status
{
    a,
    b,
    c = 100,
    d
};

enum class MStatus : char
{
    a,
    b,
    c = 100,
    d
};

int main()
{
    MStatus machine = MStatus::c;

    if (machine == MStatus::c)
        std::cout << "M c" << std::endl;
    

    std::cout << static_cast<int>(machine) << ", " << static_cast<char>(machine) << std::endl;
    return 0;
}