#include <string>
#include <iostream>

int main()
{
	std::string A = "A";
	std::string B = "B";

	std::cout << "A = " << A << std::endl;
	std::cout << "B = " << B << std::endl;

	std::string AB = A + " " + B;

	std::cout << "AB = " << AB << std::endl;

	return 0;	
}
