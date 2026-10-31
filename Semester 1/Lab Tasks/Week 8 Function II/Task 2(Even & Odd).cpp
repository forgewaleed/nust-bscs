#include<iostream>
using namespace std;
int getType(int);
int main()
{
	int n;
	cout << "Enter Digit: ";
	cin >> n;

	getType(n);
	return 0;
}

int getType(int n)
{
	if (n % 2 == 0)
	{
		cout << "Even Integer" << endl;
		return 1;
	}
	else
		
		cout << "Odd Integer" << endl;
		return 0;
}