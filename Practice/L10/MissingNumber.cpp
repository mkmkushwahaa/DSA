#include <iostream>
using namespace std;

int missingNumber(int arr[], int n)
{
    // check from 0 to n
    for (int i = 0; i <= n; i++)
    {
        bool found = false;

        // search in array
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == i)
            {
                found = true;
                break;
            }
        }

        // if not found → missing
        if (!found)
        {
            return i;
        }
    }

    return -1; // just in case
}

int main()
{
    int arr[] = {3, 0, 1};
    int n = sizeof(arr) / sizeof(int);

    cout << "Missing number: " << missingNumber(arr, n);

    return 0;
}