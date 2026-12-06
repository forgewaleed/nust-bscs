#include<iostream>
using namespace std;
const int SIZE = 5;
void insertionSort(int arr[], int SIZE);
int main()
{
    int sort[5] = {42, 32, 1,44, 59};
    insertionSort(sort, SIZE);
    for (int i = 0; i < SIZE; i++)
    {
        cout << sort[i] << " ";
    }
    
    return 0;
}

void insertionSort(int arr[], int SIZE)
{
    int key, j;
    for (int i = 0; i < SIZE; i++)
    {
        key = arr[i];
        j = i - 1;
        while (j>=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
    
}