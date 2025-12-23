#include <iostream>
using std::cout;
using std::endl;

int arr1[]{ 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
const int arr1Size = sizeof(arr1) / sizeof(*arr1);
int arr2[]{ 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
const int arr2Size = sizeof(arr2) / sizeof(*arr2);
int arr3[]{ 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
const int arr3Size = sizeof(arr3) / sizeof(*arr3);

class ArrayFuncs
{
private:
	static int Pivoting(int* arr, int size, int pi);
	static void Swap(int& a, int& b);
public:
	static void QuickSort(int* arr, int size);
	static void ShowArray(int* arr, int size);
};

int main()
{
	setlocale(LC_ALL, "RU");

	cout << "Исходный массив: ";
	ArrayFuncs::ShowArray(arr1, arr1Size);
	ArrayFuncs::QuickSort(arr1, arr1Size);
	cout << "Отсортированный массив: ";
	ArrayFuncs::ShowArray(arr1, arr1Size);
	cout << endl;

	cout << "Исходный массив: ";
	ArrayFuncs::ShowArray(arr2, arr2Size);
	ArrayFuncs::QuickSort(arr2, arr2Size);
	cout << "Отсортированный массив: ";
	ArrayFuncs::ShowArray(arr2, arr2Size);
	cout << endl;

	cout << "Исходный массив: ";
	ArrayFuncs::ShowArray(arr3, arr3Size);
	ArrayFuncs::QuickSort(arr3, arr3Size);
	cout << "Отсортированный массив: ";
	ArrayFuncs::ShowArray(arr3, arr3Size);
	cout << endl;

	return EXIT_SUCCESS;
}

int ArrayFuncs::Pivoting(int* arr, int size, int piv)
{
	int left{}, right = size - 1;
	int pivot = arr[piv];
	while (true)
	{
		while (arr[left] < pivot)
			left++;
		while (arr[right] > pivot)
			right--;
		if (left >= right)
			return left;
		Swap(arr[left++], arr[right--]);
	}
}
void ArrayFuncs::Swap(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}
void ArrayFuncs::QuickSort(int* arr, int size)
{
	if (size == 1)
		return;

	int piv = size / 2;
	int border = Pivoting(arr, size, piv);
	QuickSort(arr, border);
	QuickSort(arr + border, size - border);
}
void ArrayFuncs::ShowArray(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
		cout << arr[i] << ' ';
	cout << endl;
}