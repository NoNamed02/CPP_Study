#include <iostream>
#include <algorithm>
#include <ctime>
#include <random>
#include <string>

int main()
{
    std::string str1 = "kljfslkj";
    std::string str2 = "TESTABCDEFG";
    int data[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::random_device rd;
    std::mt19937 gen(rd());

    std::shuffle(str1.begin(), str1.end(), gen);
    std::shuffle(str2.begin(), str2.end(), gen);
    std::shuffle(data, data + 4, gen);


    // std::random_shuffle(str1.begin(), str1.end());
    // std::random_shuffle(str2.begin(), str2.end());

    // std::random_shuffle(data, data + 4);

    for (auto i : str1)
        std::cout << i << ", ";

    for (auto i : str2)
        std::cout << i << ", ";
    
    for (auto i : data)
        std::cout << i << ", ";

    return 0;
}