#include <iostream>
using namespace std;
const int SIZE = 10;
void selectionSort(int arr[], int SIZE);
int main()
{
    int sort[10] = {4, 7, 2, 23, 11, 55, 35, 14, 53, 10};
    selectionSort(sort, SIZE);
    for (int i = 0; i < SIZE; i++)
    {
        cout << sort[i] << " ";
    }

    return 0;
}

void selectionSort(int arr[], int SIZE)
{
    for (int i = 0; i < SIZE; i++) // used to control number of passes
    {
        int indexofMin = i;
        for (int j = i + 1; j < SIZE; j++) // checks first element and compares with remeaing elemtsn of arrary
        {
            if (arr[j] < arr[indexofMin])
            {
                indexofMin = j;
            }
        }
        swap(arr[i], arr[indexofMin]);
    }
}