#include<iostream>
using namespace std;
int main()
{
    cout << "Enter 10 Numbers: ";
    int avg_of_num[10];
    double sum = 0;
    for (int i = 0; i < 10; i++)
    {
        cin >> avg_of_num[i];
        sum = sum + avg_of_num[i];
    }

    double average = sum / 10.0;
    cout << average << endl;

    
    return 0;
}