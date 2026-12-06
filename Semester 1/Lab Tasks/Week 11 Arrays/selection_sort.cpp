#include <iostream>
using namespace std;
int main()
{
	int arr[10], temp;
	cout << "Enter 10 elements: ";
	for (int i = 0; i < 10; i++)
		cin >> arr[i];
	for (int i = 0; i < 9; i++)
	{
		int minIndex = i;
		for (int j = i + 1; j < 10; j++)
		{
			if (arr[j] < arr[minIndex])
				minIndex = j;
		}
		temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
		cout << "\nPass " << i + 1 << ": ";
		for (int j = 0; j < 10; j++)
			cout << arr[j] << " ";
	}
	cout << "\nSorted Array: ";
	for (int i = 0; i < 10; i++)
		cout << arr[i] << " ";
	return 0;
}
