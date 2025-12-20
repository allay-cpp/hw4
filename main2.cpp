#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	srand(time(0));

	std::cout << "Массив: ";
	int array[10] = {};
	for (int i = 0; i < 10; i++)
	{
		array[i] = rand() % 101;
		std::cout << array[i] << (i < 9 ? " " : "\n");
	}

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
	std::cout << "Максимальный элемент: " << maxArray << std::endl;

	return EXIT_SUCCESS;
}
