
#include <iostream>

int main()
{

	int num[10]{ 7, 17, 27, 37, 47, 57, 67, 77, 87, 97 };
	for (int number : num) {
		std::cout << number << ", ";
		
	}
	std::cout << "\b\b";



	return 0;
}

