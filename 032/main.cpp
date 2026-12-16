#include <iostream>

int main()
{
    if (true)
        if (false)
            std::cout << "2rd true" << std::endl;
        else if (true)
            std::cout << "2rd true??" << std::endl;
        else
            std::cout << "2rd false" << std::endl;
    else
        std::cout << "nothing" << std::endl;
    
    return 0;
}