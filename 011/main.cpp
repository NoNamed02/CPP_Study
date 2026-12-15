#include <iostream>

void Minus(const int x, const int y)
{
	std::cout << "x - y = " << x - y << std::endl;
}

int Plus(const int x, const int y)
{
	return (x - y);
}

int main()
{
	Minus(6, 3);

	std::cout << "2 - 1 = " << Plus(2, 1) << std::endl;

	return 0;
}
