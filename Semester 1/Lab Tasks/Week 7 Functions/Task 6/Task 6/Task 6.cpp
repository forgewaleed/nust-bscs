#include<iostream>
using namespace std;
int get_years_fee_doubled(int, double);
int main()
{
	int feee;
	double interest;
	cout << "Enter Annual Fee and Interest Rate(%): ";
	cin >> feee >> interest;

	cout << "The Fee will be Doubled After " << get_years_fee_doubled(feee, interest) << " Years" << endl;
}

int get_years_fee_doubled(int fee, double interest)
{
	int year = 0;
	double final_interest = 1 + interest / 100;
	int double_fee = 2 * fee;

	while (fee <= double_fee)
	{
		fee = fee * final_interest;
		year++;
	}

	return year;

}