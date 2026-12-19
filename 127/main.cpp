#include <iostream>
#include <vector>
#include <string>

template <class T>
class TemplateData
{
public:
    void Add(T value)
    {
        _data.push_back(value);
    }

    void Print()
    {
        for (int i = 0; i < std::size(_data); i++)
        {
            std::cout << _data.at(i) << " " << std::endl;
        }
    }

private:
    std::vector<T> _data;
};

int main()
{
    TemplateData<int> data_int;
    data_int.Add(1);
    data_int.Add(2);
    data_int.Print();

    TemplateData<std::string> data_string;
    data_string.Add("TEST1");
    data_string.Add("TEST2");
    data_string.Add("TEST3");
    data_string.Print();

    return 0;
}