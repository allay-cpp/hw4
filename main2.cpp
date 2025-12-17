#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	srand(time(0));

	int array[3][6] = {};
	std::cout << "Массив:\n";
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			array[i][j] = rand() % 101;
			std::cout << array[i][j] << (i < 5 ? ", " : "\n");
		}
	}
	/*
	int minArray = array[0];
	int maxArray = array[0];
	for (int i = 1; i < 10; i++)
	{
		if (array[i] < minArray)
		{
			minArray = array[i];
		}
		if (array[i] > maxArray)
		{
			maxArray = array[i];
		}
	}
	std::cout << "Минимальный элемент: " << minArray << '\n';
	std::cout << "Максимальный элемент: " << maxArray << std::endl; */

	return EXIT_SUCCESS;
}