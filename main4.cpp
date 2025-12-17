#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	srand(time(0));

	int array[10] = {};
	std::cout << "Массив до сортировки: ";
	for (int i = 0; i < 10; i++)
	{
		array[i] = std::rand() % 101;
		std::cout << array[i] << (i < 9 ? " " : "\n");
		
	}
	
	int temp{};
	for (int i = 0; i < 10; i++)
	{
		for (int j = 9; j >= i; j--)
		{
			if (array[j] < array[j - 1])
			{
				temp = array[j - 1];
				array[j - 1] = array[j];
				array[j] = temp;
			}
		}
	}
	std::cout << "Массив после сортировки: ";
	for (int i = 0; i < 10; i++)
	{
		std::cout << array[i] << (i < 9 ? " " : "");

	}
	std::cout << std::endl;

	return EXIT_SUCCESS;
}