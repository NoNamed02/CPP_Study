#include <iostream>

namespace testSpace
{
	int test = 5;

	void TestAction()
	{
		std::cout << "TEST_ACTION" << std::endl;
	}
}

int main()
{
	testSpace::TestAction();
	std::cout << testSpace::test << std::endl;

	return 0;
}
