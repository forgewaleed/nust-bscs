#include<iostream>
using namespace std;
double avg_digits(double);
int main()
{
	double n;
	cout << "Enter n: ";
	cin >> n;

	cout << "Average of individual digits is:  " << avg_digits(n) << endl;
	return 0;
}

double avg_digits(double n) 
{
	int temp = n;
	int split;
	int sum = 0;
	double i = 0; // Introduced i so we can know how many digits are there e.g in 673 there are 3 digits
	while (temp > 0) //Seperating Digits
	{
		split = temp % 10;
		sum += split;
		temp = temp / 10;
		i++;  /*if there are 3 digits in digit so loop will run 3 times and i is incremented 3 times, later
		       later we can use it for dividing the digits*/
	}

	double average = sum / i;
	return average;

}