#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	srand(time(0));

	int array[10] = {};
	for (int i = 0; i < 10; i++)
	{
		array[i] = rand() % 101;
	}
	for (int i = 0; i < 10; i++)
	{
		std::cout << array[i] << (i < 9 ? ", " : "\n");
	}

	return EXIT_SUCCESS;
}