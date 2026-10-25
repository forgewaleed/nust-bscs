#include<iostream>
using namespace std;

int sum(int a, int b)
{
    int s = a + b;
    return s;

}

int sub(int x, int y)
{
    int minus = x - y;
    return minus;

}

int main()
{
    int add = sum(6,5);
    int g = sub(6,9);
    cout << add << endl;
    cout << g << endl;
    return 0;

}