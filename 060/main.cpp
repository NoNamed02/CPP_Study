#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::string str1 = "test";
    std::string str2 = move(str1);

    std::cout << str1 << std::endl;
    std::cout << str2 << std::endl;

    std::vector<int> v1 = {1, 2, 3};
    std::vector<int> v2 = move(v1);

    
    std::cout << v1.size() << std::endl;
    std::cout << v2.size() << std::endl;

    return 0;
}