#include <iostream>
#include <algorithm>
using namespace std;

void findTriplets(int arr[], int n, int K)
{
    // Step 1: sort array
    sort(arr, arr + n);

    bool found = false;

    // Step 2: fix one element
    for (int i = 0; i < n - 2; i++)
    {
        // skip duplicate i
        if (i > 0 && arr[i] == arr[i - 1])
            continue;

        int target = K - arr[i];
        int front = i + 1;
        int back = n - 1;

        // Step 3: two pointer
        while (front < back)
        {
            int sum = arr[front] + arr[back];

            if (sum < target)
            {
                front++;
            }
            else if (sum > target)
            {
                back--;
            }
            else
            {
                cout << arr[i] << " " << arr[front] << " " << arr[back] << endl;
                found = true;

                int x = arr[front];
                int y = arr[back];

                // skip duplicates
                while (front < back && arr[front] == x) front++;
                while (front < back && arr[back] == y) back--;
            }
        }
    }

    // if no triplet found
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

    findTriplets(arr, n, K);

    return 0;
}