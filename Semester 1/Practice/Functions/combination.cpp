#include<iostream>
using namespace std;
int factorial(int);
int main()
{
    int n, r;
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter r: ";
    cin >> r;

    int minus = factorial(n-r);
    int fact_r = factorial(r);
    int denominator = fact_r * minus;

    int comb = factorial(n)/denominator;
    cout << comb << endl;
    return 0;


}

int factorial(int n){

    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}