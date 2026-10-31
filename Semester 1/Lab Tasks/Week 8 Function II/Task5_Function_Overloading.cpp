#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
double area(double);
double area(double, double);
double area(double, double, double);

int main()
{
    int choice;
    double a, b, c;
    cout << "1. Circle\n2. Rectangle\n3. Triangle\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << fixed << setprecision(2);

    if (choice == 1)
    {
        cin >> a;
        if (a <= 0)
            cout << "Invalid radius";
        else
            cout << "Area of the circle = " << area(a);
    }
    else if (choice == 2)
    {
        cin >> a >> b;
        if (a <= 0 || b <= 0)
            cout << "Invalid dimensions";
        else
            cout << "Area of the rectangle = " << area(a, b);
    }
    else if (choice == 3)
    {
        cin >> a >> b >> c;

        if (a <= 0 || b <= 0 || c <= 0 ||
            a + b <= c || a + c <= b || b + c <= a)
            cout << "Invalid triangle";
        else
            cout << "Area of the triangle = " << area(a, b, c);
    }
    else
        cout << "Invalid choice";

    return 0;
}

double area(double r)
{
    return 3.14159 * r * r;
}

double area(double l, double w)
{
    return l * w;
}

double area(double a, double b, double c)
{
    double s = (a + b + c) / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}
