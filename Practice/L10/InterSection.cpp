#include <iostream>
using namespace std;

// Intersection Of Two Sorted Arrays

int main()
{
    int arr[] = {1, 2, 2, 3};
    int arr2[] = {2, 2, 4};
    int n = sizeof(arr) / sizeof(int);
    int m = sizeof(arr2) / sizeof(int);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i] == arr2[j])
            {
                cout << arr[i];
                arr2[j] = -1; //just because mached element of arr2's  does not match again.
                break;
            }
        }
    }
    return 0;
}