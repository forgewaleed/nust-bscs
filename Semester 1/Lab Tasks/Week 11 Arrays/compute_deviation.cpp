#include<iostream>
#include<cmath> 
using namespace std;
const int SIZE = 10; //i will use this in loops
double mean(const double x[], int size);
double deviation(const double x[], int size);
int main()
{
	cout << "Enter 10 Numbers: ";
	double num[10];
	for (int i = 0; i < SIZE; i++)
	{
		cin >> num[i];
	}
	cout << "Mean is: " << mean(num, SIZE) << endl;
	cout << "Deviation is: " << deviation(num, SIZE) << endl;
	return 0;
}

double mean(const double x[], int size)
{
	double sum = 0;
	for (int i = 0; i < SIZE; i++)
	{
		sum += x[i];
	}

	double mean = sum / SIZE;
	return mean;
}
double deviation(const double x[], int size)
{
	double sum = 0;
	for (int i = 0; i < SIZE; i++)
	{
		sum += x[i];
	}

	double mean = sum / SIZE; //till now mean is calculated
	
	double diff;  // variable initialized to calculate diff of squares from avg
	double diff_sum; // used to calculate difference sum
	for (int i = 0; i < SIZE; i++)
	{
		diff = pow(mean - x[i], 2); // this will Subtract the average from each number, then square the result.
		diff_sum = diff_sum + diff; //this will sum the difference
	}
	double avg = diff_sum / SIZE; // this will calculate the avg of difference sum of num
	double deviation = pow(avg, 0.5); // this will calculate the deviation
	return deviation;

}