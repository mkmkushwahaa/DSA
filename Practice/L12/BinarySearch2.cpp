#include <iostream>
using namespace std;

void BinarySearch(int arr[], int size, int key)
{
    int i = 0;
    int j = size - 1;

    while (i <= j)
    {
        int mid = (i + j) / 2;

        if (arr[mid] == key)
        {
            cout << "found at index " << mid;
            return;
        }
        else if (arr[mid] < key)
        {
            i = mid + 1;
        }
        else
        {
            j = mid - 1;
        }
    }

    cout << "not found";
}

int main()
{
    int arr[] = {1, 3, 5, 6, 7, 9, 10};
    int n = sizeof(arr) / sizeof(int);
    int key = 1;

    BinarySearch(arr, n, key);
}