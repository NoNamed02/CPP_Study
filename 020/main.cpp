#include <iostream>

int main()
{
	int x = 10;
	int y = 6;

	bool is_true = false;

	if (x > y)
		is_true = true;
	else
		is_true = false;

	std::cout << is_true << std::endl;

	return 0;
}
