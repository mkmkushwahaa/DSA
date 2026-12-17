#include <iostream>
#include <algorithm>
using namespace std;

void threeSum(int arr[], int n)
{
    sort(arr, arr + n);   // Step 1: sort array

    bool found = false;

    for (int i = 0; i < n - 2; i++)
    {
        // skip duplicate i
        if (i > 0 && arr[i] == arr[i - 1])
            continue;

        for (int j = i + 1; j < n - 1; j++)
        {
            // skip duplicate j
            if (j > i + 1 && arr[j] == arr[j - 1])
                continue;

            for (int k = j + 1; k < n; k++)
            {
                // skip duplicate k
                if (k > j + 1 && arr[k] == arr[k - 1])
                    continue;

                if (arr[i] + arr[j] + arr[k] == 0)
                {
                    cout << arr[i] << " " << arr[j] << " " << arr[k] << endl;
                    found = true;
                }
            }
        }
    }

    if (!found)
    {
        cout << -1;
    }
}

int main()
{
    int arr[] = {-1, 0, 1, 2, -1, -4};
    int n = sizeof(arr) / sizeof(int);

    threeSum(arr, n);

    return 0;
}