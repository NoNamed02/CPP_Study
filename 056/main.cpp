#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    std::string str1 = "test string";
    std::string str2 = "TESTTESTTEST";

    std::transform(str1.begin(), str1.end(), str1.begin(), toupper);
    std::transform(str2.begin(), str2.end(), str2.begin(), tolower);

    char lower_ch = 'g';
    char upper_ch = 'B';

    lower_ch = toupper(lower_ch);
    upper_ch = tolower(upper_ch);

    std::cout << str1 << std::endl;
    std::cout << str2 << std::endl;

    std::cout << lower_ch << std::endl;
    std::cout << upper_ch << std::endl;

    return 0;
}