#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int data1[10] {0};

    std::fill_n(data1, 2, 10);
    std::fill_n(data1 + 4, 3, 20);

    for (int i = 0; i < std::size(data1); i++)
    {
        std::cout << data1[i] << ", ";
    }

    std::cout << std::endl;

    std::vector<int> data2({0, 1, 2, 3, 4, 5, 6, 7});

    std::fill_n(data2.begin(), data2.size() - 1, 30);
    std::fill_n(data2.begin(), 4, 40);

    for (int i = 0; i < std::size(data2); i++)
    {
        std::cout << data2.at(i) << ", ";
    }

    return 0;
}