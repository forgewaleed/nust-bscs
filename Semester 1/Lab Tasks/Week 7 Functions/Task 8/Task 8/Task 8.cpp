#include<iostream>
using namespace std;
double celsiusToFahrenheit(double);
int main()
{
	int start, end, step_size;
	cout << "Enter Start Value, Ending Value and Step Size: ";
	cin >> start >> end >> step_size;

	cout << "Celsius\tFahrenheit" << endl;
	cout << "-------\t-------" << endl;
	while (end >= start)
	{
		cout << start ;
		int celsius = start;
		cout <<"\t" << celsiusToFahrenheit(celsius) << endl;
		start += step_size;
	}
}

double celsiusToFahrenheit(double celsius)
{
	return (celsius * 9 / 5) + 32;
}