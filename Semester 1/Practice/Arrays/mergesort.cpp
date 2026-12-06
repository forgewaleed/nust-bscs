#include <iostream>
using namespace std;
const int SIZE = 5;
void mergeSort(int arr[], int mid, int low, int high);
void ms(int arr[], int low, int high);

int main()
{
    int arr[5] = {43, 12, 53, 32, 11};
    ms(arr, 0, 5);
    
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
    
    

    return 0;
}

void mergeSort(int arr[], int mid, int low, int high)
{
    int i, j, k, B[5];
    i = low;
    j = mid + 1;
    k = low;
    while (i <= mid && j <= high)
    {
        if (arr[i] < arr[j])
        {
            B[k] = arr[i];
            i++;
            k++;
        }
        else
        {
            B[k] = arr[j];
            j++;
            k++;
        }
    }

    while (i <= mid)
    {
        B[k] = arr[i];
        i++;
        j++;
    }
    while (j <= high)
    {
        B[k] = arr[j];
        j++;
        k++;
    }

    for (int i = low; i <= high; i++)
    {
        arr[i] = B[i];
    }
}

void ms(int arr[], int low, int high)
{
    int mid;
    if (low < high)
    {
        int mid = (low + high) / 2;
        ms(arr, low, mid);
        ms(arr, mid + 1, high);
        mergeSort(arr, mid, low, high);
    }
}