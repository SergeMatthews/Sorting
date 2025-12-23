#include <iostream>
using std::cout;
using std::endl;

int arr1[]{ 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
const int arr1Size = sizeof(arr1) / sizeof(*arr1);
int arr2[]{ 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
const int arr2Size = sizeof(arr2) / sizeof(*arr2);
int arr3[]{ 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
const int arr3Size = sizeof(arr3) / sizeof(*arr3);

void MergeSort(int* arr, int size);
void ShowArray(int* arr, int size);

int main()
{
	setlocale(LC_ALL, "RU");

	cout << "Исходный массив: ";
	ShowArray(arr1, arr1Size);
	MergeSort(arr1, arr1Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr1, arr1Size);
	cout << endl;

	cout << "Исходный массив: ";
	ShowArray(arr2, arr2Size);
	MergeSort(arr2, arr2Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr2, arr2Size);
	cout << endl;

	cout << "Исходный массив: ";
	ShowArray(arr3, arr3Size);
	MergeSort(arr3, arr3Size);
	cout << "Отсортированный массив: ";
	ShowArray(arr3, arr3Size);
	cout << endl;
	
	return EXIT_SUCCESS;
}

void MergeSort(int* arr, int size)
{
	if (size == 1)
		return;

	int mid = size / 2;

	MergeSort(arr, mid);
	MergeSort(arr + mid, size - mid);

	int* tempArr = new int[size];
	int leftIt = 0, rightIt = mid, tempIt = 0;

	while (leftIt < mid && rightIt < size)
	{
		if (arr[leftIt] <= arr[rightIt])
		{
			tempArr[tempIt] = arr[leftIt];
			tempIt++;
			leftIt++;
		}
		else
		{
			tempArr[tempIt] = arr[rightIt];
			tempIt++;
			rightIt++;
		}
	}
	while (leftIt < mid)
	{
		tempArr[tempIt] = arr[leftIt];
		tempIt++;
		leftIt++;
	}
	while (rightIt < size)
	{
		tempArr[tempIt] = arr[rightIt];
		tempIt++;
		rightIt++;
	}
	for (int i = 0; i < size; ++i)
		arr[i] = tempArr[i];
	delete[] tempArr;
}

void ShowArray(int* arr, int size) 
{
	for (int i = 0; i < size; ++i)
		cout << arr[i] << ' ';
	cout << endl;
}