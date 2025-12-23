#include <iostream>
using std::cout;
using std::endl;

#define MAX_NUMBER 24
#define MIN_NUMBER 10

int arr1[]{ 19, 14, 22, 22, 17, 22, 13, 21, 20, 24, \
			18, 10, 17, 16, 17, 20, 22, 11, 20, 16, \
			14, 13, 10, 22, 18, 14, 16, 24, 19, 17 };
const int arr1Size = sizeof(arr1) / sizeof(*arr1);
int arr2[]{ 16, 17, 14, 20, 22, 20, 17, 22, 16, 19, \
			23, 24, 20, 22, 21, 18, 14, 16, 17, 21, \
			10, 11, 19, 23 ,11, 11, 17, 17, 11, 21, \
			17, 11, 17, 16, 12, 11, 16, 22, 23, 16 };
const int arr2Size = sizeof(arr2) / sizeof(*arr2);
int arr3[]{ 21, 15, 19, 18, 23, 12, 18, 18, 19, 23, \
			12, 20, 15, 22, 21, 18, 19, 20, 12, 16, \
			19, 12, 24, 23, 22, 15, 13, 22, 18, 18, \
			11, 23, 24, 17, 10 };
const int arr3Size = sizeof(arr3) / sizeof(*arr3);

void CountSort(int* arr, int size);
void ShowArray(int* arr, int size);

int main()
{
	setlocale(LC_ALL, "RU");

	cout << "Исходный массив: ";
	ShowArray(arr1, arr1Size);
	CountSort(arr1, arr1Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr1, arr1Size);
	cout << endl;

	cout << "Исходный массив: ";
	ShowArray(arr2, arr2Size);
	CountSort(arr2, arr2Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr2, arr2Size);
	cout << endl;

	cout << "Исходный массив: ";
	ShowArray(arr3, arr3Size);
	CountSort(arr3, arr3Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr3, arr3Size);
	cout << endl;

	return EXIT_SUCCESS;
}

void CountSort(int* arr, int size)
{
	int countArrSize = MAX_NUMBER - MIN_NUMBER + 1;
	int* CountArr = new int[countArrSize] {};
	for (int i = 0; i < size; ++i)
		CountArr[arr[i] - MIN_NUMBER]++;

	int index{};
	for (int i = 0; i < countArrSize; ++i)
	{
		while (CountArr[i] > 0)
		{
			arr[index++] = i + MIN_NUMBER;
			CountArr[i]--;
		}	
	}
	delete[] CountArr;
}



void ShowArray(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
		cout << arr[i] << ' ';
	cout << endl;
}