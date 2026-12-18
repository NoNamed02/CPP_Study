#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int data1[10] = {0};

    std::fill(data1, data1 + 3, 10);
    std::fill(data1 + 4, data1 + 8, 20);

    for (int i = 0; i < std::size(data1); i++)
    {
        std::cout << data1[i] << ", ";
    }

    std::cout << std::endl;

    std::vector<int> data2({0, 1, 2, 3, 4, 5, 6, 7});
    fill(data2.begin(), data2.begin() + 3, 30);

    for (int i = 0, size = data2.size(); i < size; i++)
        std::cout << data2.at(i) << ", ";

    return 0;
}