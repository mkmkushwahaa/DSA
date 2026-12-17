#include <iostream>
using namespace std;

bool FindUnique(int arr[], int size)
{
    int freq[1000] = {0};

    // Step 1: Count frequency
    for (int i = 0; i < size; i++)
    {
        freq[arr[i]]++;
    }

    // Step 2: Check unique frequencies
    int seen[1000] = {0};

    for (int i = 0; i < 1000; i++)
    {
        if (freq[i] > 0)
        {
            if (seen[freq[i]] == 1)
            {
                return false; // duplicate frequency
            }
            seen[freq[i]] = 1;
        }
    }

    return true;
}

int main()
{
    int arr[] = {1, 2, 2, 1, 1, 3};
    int n = sizeof(arr) / sizeof(int);

    if (FindUnique(arr, n))
        cout << "True";
    else
        cout << "False";
}