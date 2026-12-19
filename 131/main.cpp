#include <iostream>
#include <vector>

int main()
{
    std::vector<int> data;

    int n = 0;

    try
    {
        n = data.at(10);
    }
    catch(std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    return 0;
}