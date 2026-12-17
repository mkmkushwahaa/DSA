#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[] = {5, 10, 5, 6, 100, 5, 82};
    int n = sizeof(arr) / sizeof(int);
    int max = INT_MIN;
    int min = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    cout << max << " is greatest value" << endl;

    cout << min << " is lowest value" << endl;

    cout << "size of array is " << n;
}