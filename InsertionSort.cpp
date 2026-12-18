#include <iostream>

using namespace std;

void insertionSort(int arr[], int size)
{
    for (int i = 1; i < size ; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void displaySort(int arr[], int size)
{
    cout << "Array is : ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " , ";
    }
    cout << endl;
}

int main()
{

    int arr[] = {12, 11, 13, 5, 6};
    int size = 5;

    displaySort(arr, 5);
    insertionSort(arr, 5);
    displaySort(arr, 5);
    return 0;
}