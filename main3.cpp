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
			array[i][j] = std::rand() % 101;
			std::cout << array[i][j] << (j < 5 ? "\t" : "\n");
		}
	}
	int rowMin{ 0 };
	int columnMin{ 0 };
	int rowMax{ 0 };
	int columnMax{ 0 };
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			if (array[i][j] < array[rowMin][columnMin])
			{
				rowMin = i;
				columnMin = j;
			}
			if (array[i][j] > array[rowMax][columnMax])
			{
				rowMax = i;
				columnMax = j;
			}
		}
	}
	std::cout << "Индекс минимального элемента: " << rowMin << ' ' << columnMin << '\n';
	std::cout << "Индекс максимального элемента: " << rowMax << ' ' << columnMax << std::endl;

	return EXIT_SUCCESS;
}