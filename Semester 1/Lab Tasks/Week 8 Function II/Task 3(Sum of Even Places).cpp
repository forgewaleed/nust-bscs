#include <iostream>
using namespace std;
double avgOfEvenPlaces(int n);

int main()
{
	int n;
	cout << "Enter n: ";
	cin >> n;
	cout << avgOfEvenPlaces(n) << endl;
	return 0;
}

double avgOfEvenPlaces(int n)
{
	int temp = n;
	int digits = 0;
	int sum = 0;
	int count = 0;
	while (temp > 0) // Count the total number of digits
	{
		digits++;
		temp /= 10;
	}
	temp = n;
	int place = digits;
	while (temp > 0) // Process digits from right to left
	{
		int digit = temp % 10;

		if (place % 2 == 0)
		{
			sum += digit;
			count++;
		}
		temp /= 10;
		place--;
	}
	if (count == 0)
		return 0.0;
	return static_cast<double>(sum) / count;
}