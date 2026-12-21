#include <iostream>

using namespace std;

int main()
{

    int arr[] = {1, 4, 7, 99, 76, 88, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int max = arr[0];
    int secondMax = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }

        else if (arr[i] > secondMax && secondMax != max)
        {
            secondMax = arr[i];
        }
    }

    cout << "Maximum from All Elements in Array : " << max << endl;
    cout << "Second Maximum from All Elements in Array : " << secondMax;

    return 0;
}