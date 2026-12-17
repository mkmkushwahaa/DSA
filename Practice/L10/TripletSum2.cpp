#include <iostream>
using namespace std;

void tripletSum(int arr[], int n, int K)
{
    bool found = false;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                if (arr[i] + arr[j] + arr[k] == K)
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
    int arr[] = {10, 5, 5, 5, 2};
    int n = sizeof(arr) / sizeof(int);
    int K = 12;

    tripletSum(arr, n, K);

    return 0;
}