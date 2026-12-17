#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    auto result1 = std::min(1, 5);
    auto result2 = std::max('a', 'z');

    std::cout << result1 << ", " << result2 << std::endl;

    auto result3 = std::minmax({'a', 'n', 'z'});
    auto result4 = std::minmax({1, 2, 3});

    std::cout << result3.first << ", " << result3.second << std::endl;
    std::cout << result4.first << ", " << result4.second << std::endl;

    return 0;
}