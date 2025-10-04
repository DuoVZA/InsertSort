#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

// lecture

//void insertSort(int a[], long size) {
//    int x;
//    long i, j;
//
//    for (i = 0; i < size; i++) {  // цикл проходов, i - номер прохода
//        x = a[i];
//
//        // поиск места элемента в готовой последовательности 
//        for (j = i - 1; j >= 0 && a[j] > x; j--)
//            a[j + 1] = a[j];    // сдвигаем элемент направо, пока не дошли
//
//        // место найдено, вставить элемент
//        a[j + 1] = x;
//    }
//}
//
//int main() {
//    srand(time(NULL));
//    const long SIZE = 10;
//    int ar[SIZE];
//
//    // до сортировки
//    for (int i = 0; i < SIZE; i++) {
//        ar[i] = rand() % 1000;
//        cout << ar[i] << " ";
//    }
//    cout << "\n\n";
//    insertSort(ar, SIZE);
//
//    // после сортировки
//    for (int i = 0; i < SIZE; i++) {
//        cout << ar[i] << " ";
//    }
//    cout << "\n\n";
//}

// TZ

int main()
{
	// task 1
	/*const int monthes = 6;
	int arr[monthes];
	int x;
	long i, j;
	for (size_t i = 0; i < monthes; i++)
	{
		cout << "Enter amount for month " << i+1 << ": ";
		cin >> arr[i];
	}
	for (i = 0; i < monthes; i++) {
		x = arr[i];
		for (j = i - 1; j >= 0 && arr[j] > x; j--)
			arr[j + 1] = arr[j];
		arr[j + 1] = x;
	}
	cout << "-------------------------------------------------------" << endl;
	for (size_t i = 0; i < monthes; i++)
	{
		cout << "Month " << i+1 << ": " << arr[i] << endl;
	}*/

	// task 2
	/*srand(time(NULL));
	const long size = 10;
	int arr[size];
	for (int i = 0; i < size; i++) 
	{
		arr[i] = rand() % 1000;
		cout << arr[i] << " ";
	}
	cout << "\n\n";
	for (long i = 1; i < size; i++) 
	{
		long j = i - 1;
		long x = arr[i];
		for (j = i - 1; j >= 0 && arr[j] < x; j--)
			arr[j + 1] = arr[j];
		arr[j + 1] = x;
	}
	for (int i = 0; i < size; i++) 
	{
		cout << arr[i] << " ";
	}
	cout << "\n\n";*/

	// task 3
	/*const int side = 5;
	double arr[side];
	double sum = 0;
	for (size_t i = 0; i < side; i++)
	{
		cout << "Enter side for five-side-figure " << i + 1 << ": ";
		cin >> arr[i];
		sum += arr[i];
	}
	cout << "Sum of all sides: " << sum << endl;*/

	// task 4
	/*const int monthes = 12;
	int arr[monthes];
	for (size_t i = 0; i < monthes; i++)
	{
		cout << "Enter your zarplata for month " << i + 1 << ": ";
		cin >> arr[i];
	}
	int min = arr[monthes - 1];
	int max = arr[monthes-1];
	for (size_t i = 0; i < monthes; i++)
	{
		if (min > arr[i])
		{
			min = arr[i];
		}
		if (max < arr[i])
		{
			max = arr[i];
		}
	}
	cout << "Minimum ZP: " << min << endl;
	cout << "Maximum ZP: " << max << endl;*/
}