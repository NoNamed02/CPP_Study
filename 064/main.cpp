#include <iostream>
#include <sstream>

int main()
{
    std::stringstream ss;

    double n1 = 0.0;

    ss << "1.2,2.6-3.8!4.7=8.9";

    while (!ss.eof())
    {
        ss >> n1;
        ss.ignore();

        std::cout << n1 << ", ";
    }

    ss.clear();
    ss.str("");
    ss << "1, " << "2" << 3 << " " << 4;

    int n2 = 0;
    while (!ss.eof())
    {
        ss >> n2;
        ss.ignore();

        std::cout << n2 << ", ";
    }

    return 0;
}