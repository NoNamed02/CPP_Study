#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    std::string sort_str1 = "asdasdasd";
    std::string sort_str2 = "AbcaBcabC";

    sort(sort_str1.begin(), sort_str1.end());
    sort(sort_str2.begin(), sort_str2.end());

    std::cout << sort_str1 << std::endl;
    std::cout << sort_str2 << std::endl;

    return 0;
}