#include <iostream>
using namespace std;
int FindDuplicate(int arr[], int size)
{
    int freq[1000] = {0};
    for (int i = 0; i < size; i++)
    {
        freq[arr[i]]++;
    }

    for (int i = 0; i < size; i++)
    {
        if (freq[i] > 1)
        {
            return i;
        }
    }
}

int main()
{
    int arr[6] = {5, 1, 2, 3, 4, 2};
    int n = sizeof(arr) / sizeof(int);

    cout << FindDuplicate(arr, n);
}