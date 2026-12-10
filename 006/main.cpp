#include <iostream>

int main()
{
	int a = 1;
	int b = 2;
	int c = 3;

	int sum = a + b;

	sum += c;

	std::cout << "sum = " << sum << std::endl;

	return 0;
}
