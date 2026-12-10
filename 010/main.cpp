#include <iostream>

int main()
{
	const int ARRAY_SIZE = 4;

	int array[ARRAY_SIZE];

	array[0] = 0;
	array[1] = 1;
	array[2] = 2;
	array[3] = 3;
	
	for (int i = 0; i < ARRAY_SIZE; i++)
		std::cout << "array[" << i << "] = " << array[i] << std::endl;

	return 0;
}
