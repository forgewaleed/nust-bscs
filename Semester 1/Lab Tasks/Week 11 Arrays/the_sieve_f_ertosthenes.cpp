#include <iostream>
using namespace std;
int main()
{
	int n;
	cout << "Enter the limit: ";
	cin >> n;
	bool prime[1000];
	// Initialize all elements to true
	for (int i = 0; i <= n; i++)
		prime[i] = true;
	prime[0] = false;
	prime[1] = false;

	// Sieve of Eratosthenes
	for (int i = 2; i * i <= n; i++)
	{
		if (prime[i])
		{
			for (int j = i * i; j <= n; j += i)
				prime[j] = false;
		}
	}
	cout << "Prime numbers are: ";

	for (int i = 2; i <= n; i++)
	{
		if (prime[i])
			cout << i << " ";
	}

	return 0;
}
