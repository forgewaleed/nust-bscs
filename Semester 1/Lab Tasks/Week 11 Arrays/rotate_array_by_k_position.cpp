#include <iostream>
using namespace std;
int main()
{
	int arr[10], k, choice, temp;
	cout << "Enter 10 elements: ";
	for (int i = 0; i < 10; i++)
		cin >> arr[i];
	cout << "Enter K: ";
	cin >> k;
	k = k % 10;
	cout << "1. Left Rotation\n2. Right Rotation\n";
	cout << "Enter choice: ";
	cin >> choice;
	// Right rotation is converted into left rotation
	if (choice == 2)
		k = 10 - k;
	else if (choice != 1)
	{
		cout << "Invalid choice!";
		return 0;
	}
	// Reverse first K elements
	for (int i = 0; i < k / 2; i++)
	{
		temp = arr[i];
		arr[i] = arr[k - 1 - i];
		arr[k - 1 - i] = temp;
	}

	// Reverse remaining elements
	for (int i = 0; i < (10 - k) / 2; i++)
	{
		temp = arr[k + i];
		arr[k + i] = arr[9 - i];
		arr[9 - i] = temp;
	}
	// Reverse entire array
	for (int i = 0; i < 5; i++)
	{
		temp = arr[i];
		arr[i] = arr[9 - i];
		arr[9 - i] = temp;
	}

	cout << "Rotated array: ";
	for (int i = 0; i < 10; i++)
		cout << arr[i] << " ";

	return 0;
}
