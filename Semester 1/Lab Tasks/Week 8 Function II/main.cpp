#include <iostream>
using namespace std;
void swap(int &, int &);
int sum(int, int);

int main()
{
    int x = 10, y = 11;
    cout << "Value of x and y is: " << x << " " << y <<endl;
    cout << sum(x,y) << endl;
    swap(x,y);
    cout << "Value of x and y is: " << x << " " << y <<endl;
    cout << sum(x,y) << endl;
    cout << "Value of x and y is: " << x << " " << y <<endl;
    
    return 0;
}

void swap(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;

}

int sum(int a, int b)
{
    return a - b;
}

