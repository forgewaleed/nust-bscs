#include<iostream>
using namespace std;

int is_prime(int);
int main()
{
	for (int i = 1000; i <= 9999; i++)
	{
		if (is_prime(i))
			cout << i << endl;
	}
	return 0;
}

int is_prime(int n)
{
	int factor_sum = 0;
	for (int i = 2; i <= n/2; i++)
	{
		if (n%i==0)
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