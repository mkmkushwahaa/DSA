#include <iostream>
using namespace std;
int First(int arr[], int size, int key)
{
    int ans = -1;
    int start = 0;
    int end = size - 1;
    while (start <= end)
    {

        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;
        }
        if (arr[mid] < key)
        {
            start = mid + 1;
        }
        if (arr[mid] > key)
        {
            end = mid - 1;
        }
    }
    return ans;
}
int Last(int arr[], int size, int key)
{
    int ans = -1;
    int start = 0;
    int end = size - 1;
    while (start <= end)
    {

        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            start = mid + 1;
        }
        if (arr[mid] < key)
        {
            start = mid + 1;
        }
        if (arr[mid] > key)
        {
            end = mid - 1;
        }
    }
    return ans;
}

int main()
{
    // int arr[] = {0, 0, 0, 1, 1, 1, 1, 1, 5};
    int arr[] = {0,0,1,1,2,2,2,2};

    int key = 2;
    int size = sizeof(arr) / sizeof(int);
    // int result = First(arr, size, key);
    cout << "first occurence at index " << First(arr, size, key) << " " << endl;
    cout << "last occurence at index " << Last(arr, size, key);

    // if (result == -1)
    // {
    //     cout << "element missing in the array";
    // }
    // else
    //     cout << "first index is " << result;
}