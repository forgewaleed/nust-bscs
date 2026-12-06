#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int marks[5];
    cout << "Enter Marks: ";
    for (int i = 0; i < 5; i++)
    {
        cin >> marks[i];
    }
    int size = 5;
    int largest_index;
    int smallest_index;
    int smallest = INT_MAX;
    int largest = INT_MIN;
    int s = 0;
    int l = 0;

    for (; s < size; s++)
    {
        if (marks[s] < smallest)
        {
            smallest = marks[s];
            smallest_index = s;
        }
        
    }
    for (; l < size; l++)
    {
        if (marks[l] > largest)
        {
            largest = marks[l];
            largest_index = l;
        }
    }

    cout <<"Largest value is: " << largest << endl;
    cout <<"Smallest value is: " << smallest << endl;
    cout <<"Index value of Largest is: " << largest_index << endl;
    cout <<"Index value of Smallest is: " << smallest_index << endl;
    
    return 0;
}