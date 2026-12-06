#include<iostream>
using namespace std;
void displayMatrix(int number);
int main()
{
    int number;

    cout << "Enter a number between 0 and 511: ";
    cin >> number;

    if(number < 0 || number > 511)
    {
        cout << "Invalid number!";
        return 0;
    }

    displayMatrix(number);

    return 0;
}

void displayMatrix(int number)
{
    int matrix[3][3];

    // Convert decimal number into 9-bit binary

    for(int i = 2; i >= 0; i--)
    {
        for(int j = 2; j >= 0; j--)
        {
            matrix[i][j] = number % 2;
            number = number / 2;
        }
    }

    // Display H for 0 and T for 1

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(matrix[i][j] == 0)
            {
                cout << "H ";
            }
            else
            {
                cout << "T ";
            }
        }

        cout << endl;
    }
}