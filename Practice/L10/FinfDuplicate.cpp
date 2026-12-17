#include <iostream>
using namespace std;

int FindAllDuplicate(int arr[], int size)
{
    int freq[100] = {0};
    for (int i = 0; i < size; i++)
    {
        freq[arr[i]]++;
    }
    for (int i = 0; i < size; i++)
    {
        if (freq[i] > 1)
        {
            cout << i << " ";
        }
    }
}

int main()
{
    int arr[] = {1, 1, 2};
    int n = sizeof(arr) / sizeof(int);
    FindAllDuplicate(arr, n);
}