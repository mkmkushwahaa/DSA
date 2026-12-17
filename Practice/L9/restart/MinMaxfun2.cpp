#include <iostream>
#include <climits>
using namespace std;

int getmax(int arr[], int n)
{
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > maxi)
        {
            maxi = arr[i];
        }
    }

    return maxi;
}

int getmin(int arr[], int n)
{
    int mini = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < mini)
        {
            mini = arr[i];
        }
    }

    return mini;
}

int main()
{
    int arr[] = {5, 10, 5, 6, 100, 5, 82};
    int n = sizeof(arr) / sizeof(int);

    cout << "Max: " << getmax(arr, n) << endl;
    cout << "Min: " << getmin(arr, n) << endl;
    cout << "Size of array is " << n;

    return 0;
}