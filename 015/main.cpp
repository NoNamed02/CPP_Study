#include <iostream>

int x = 10;

int Func1()
{
	int y = x + 10;
	return y;
}

int Func2()
{
	int x = 100;
	return x;
}

int main()
{
	std::cout << "y = " << Func1() << std::endl;
	std::cout << "x = " << Func2() << std::endl;

	std::cout << "x = " << x << std::endl;

	return 0;
}
