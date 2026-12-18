#include <iostream>

using namespace std;

void selectionSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < size; j++)
        {
            // find min from unsorted array
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        // swap 
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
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

    int arr[] = {11, 20, 35, 14, 5};
    int size = 5;

    displaySort(arr, 5);
    selectionSort(arr, 5);
    displaySort(arr, 5);
    return 0;
}