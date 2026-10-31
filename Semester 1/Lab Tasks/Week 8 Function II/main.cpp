#include<iostream>
#include<cmath>
using namespace std;
double area(double); //Circle
double area(double, double); //Rectangle
double area(double,double,double); //Triangle
int main()
{
    int choice;
    cout << "1. Circle \n2. Rectangle\n3. Triangle \nEnter Your Choice: ";
    cin >> choice;
    if (choice == 1)
    {
        double radius;
        cout << "Enter Radius: ";
        cin >> radius;
        cout << area(radius) << endl;
    }
    else if (choice == 2)
    {
        double length, width;
        cout << "Enter Length & Width: ";
        cin >> length >> width;
        cout << area(length, width) << endl;
    }
    else if (choice == 3)
    {
        double a, b, c;
        cout <<"Enter Three Sides of Triangle: ";
        cin >>  a >> b >> c;
        cout << area(a,b,c) << endl;
    }
    else
        cout <<"Error" << endl;
    
    return 0;
}

double area(double radius)
{
    return 3.14 * pow(radius, 2);
}

double area(double length, double width)
{
    return length * width;
}

double area(double a, double b, double c)
{
    double s = (a + b + c )/ 2;
    return sqrt(s * (s-a) * (s-b) * (s-c));
}
