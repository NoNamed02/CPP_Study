#include <iostream>
#include <vector>

int main()
{
	std::vector<int> vec1;
	vec1.push_back(10);
	vec1.push_back(20);
	vec1.push_back(30);

	for (int i = 0, size  = vec1.size(); i < size; i++)
		std::cout << "vec1 value = " << vec1.at(i) << std::endl;

	return 0;
}
