#include<iostream>
#include<climits>
using namespace std;
int main()
{
    cout<<"Enter marks: ";
    int marks[5];

    for (int i = 0; i < 5; i++)
    {
        cin>> marks[i];
    }

    int largest = INT_MIN;
    int size = 5;
    int i = 0;

    for (; i < size; i++)
    {
        if (marks[i] > largest)
        {
            largest = marks[i];
        }
        
    }
    cout << largest << endl;
    cout << i << endl;
    
    
}