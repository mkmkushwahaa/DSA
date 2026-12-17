#include <iostream>
using namespace std;
int pivot(int arr[], int size)
{
    int leftarr[] = {0};
    int rightarr[] = {0};

    for (int i = 0; i < size - 1; i++)
    {
        if (i == 0)
        {
            leftarr[i] = arr[i];
        }
        else
        {

            leftarr[i] = arr[i] + leftarr[i - 1];
        }
    }
    for (int i = 0; i < size - 1; i++)
    {
        cout << leftarr[i] << i << endl;
    }

    for (int i = size - 1; i > 0; i--)
    {
        if (i == size - 1)
        {
            rightarr[i] = arr[i];
        }
        else
        {
            rightarr[i] = arr[i] + rightarr[i + 1];
        }
    }
    // for (int i = 0; i < size - 1; i++)
    // {
    //     cout << leftarr[i] << endl;
    // }

    for (int i = 0; i < size - 1; i++)
    {
        if (leftarr[i] == rightarr[i])
        {
            return i;
        }
    }
}

int main()
{
    int arr[] = {1, 7, 3, 6, 5, 6};
    int size = sizeof(arr) / sizeof(int);
    cout << endl;
    cout << "pivot index is " << pivot(arr, size);
}