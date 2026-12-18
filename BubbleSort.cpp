#include <iostream>

using namespace std;

void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        bool swap = false;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swap = true;
            }
        }
        cout << i + 1 << endl;
        if (!swap)
        {
            break;
        }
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

    int arr[] = {4, 9, 3, 7, 1};
    int size = 5;

    displaySort(arr, 5);
    bubbleSort(arr, 5);
    displaySort(arr, 5);
    return 0;
}