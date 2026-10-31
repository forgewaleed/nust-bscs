#include <iostream>
using namespace std;
int is_prime(int);
int sum_of_digits(int);
int main()
{
	int count = 0;
	int n = 2;
	int sum;
	cout << "Prime Number\tSum of its digits" << endl;
	while (count < 25)
	{
		if (is_prime(n))
		{
			sum = sum_of_digits(n);
			if (is_prime(sum))
			{
				cout << n << "\t\t" << sum << endl;
				count++;
			}
		}
		n++;
	}
	
	return 0;
}

int is_prime(int n)
{
	int factor_sum = 0;
	for (int i = 2; i <= n / 2; i++)
	{
		if (n%i == 0)
		{
			factor_sum += i;
		}
	}
	if (factor_sum == 0)
	{
		return 1;
	}
	else
		return 0;
}
int sum_of_digits(int n)
{
	int sum = 0;
	while (n > 0)
	{
		sum += n % 10;
		n /= 10;
	}
	return sum;
}
