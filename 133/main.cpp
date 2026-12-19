#include <iostream>
#include <vector>
#include <string>

class IE : public std::runtime_error
{
public:
    IE(int idx, std::string msg) : std::runtime_error("")
    {
        std::cout << idx << " " << msg << std::endl;
    }
};

int main()
{
    std::vector<int> data;
    data.push_back(1);

    int idx = 10;
    int value = 20;

    try
    {
        if (idx >= data.size())
        {
            throw IE(idx, std::to_string(value));
        }
    }
    catch(IE e)
    {
        std::cout << e.what();
    }
    
    return 0;
}