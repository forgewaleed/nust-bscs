#include <iostream>
#include <iomanip>
using namespace std;
double calculateBill(int, double = 15.0, double = 5.0);

int main()
{
    int units;
    cout << "Enter units consumed: ";
    cin >> units;

    cout << fixed << setprecision(2);

    cout << "Bill with default rate and tax   : "
         << calculateBill(units) << endl;

    cout << "Bill with rate 20 and default tax: "
         << calculateBill(units, 20.0) << endl;

    cout << "Bill with rate 20 and tax 15%    : "
         << calculateBill(units, 20.0, 15.0) << endl;

    return 0;
}

double calculateBill(int units, double ratePerUnit, double taxPercent)
{
    double amount = units * ratePerUnit;
    return amount + (amount * taxPercent / 100);
}

