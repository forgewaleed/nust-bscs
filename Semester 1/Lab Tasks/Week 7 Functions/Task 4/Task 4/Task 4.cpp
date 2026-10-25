#include<iostream>
#include<cmath>
using namespace std;
double hypotenuse(double, double);
int main()
{
	double base, side;
	
	while (true)
	{
		cout << "Enter Sides of the Triangle: ";
		cin >> base >> side;
		cout << "Hypotenuse: " << hypotenuse(base, side) << endl;
	}
	return 0;
}

double hypotenuse(double base, double side)
{

	double h = sqrt(pow(base, 2) + pow(side, 2));
	return h;
	
}