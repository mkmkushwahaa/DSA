#include <iostream>
using namespace std;
int First(int arr[], int size, int key)
{
    int ans = -1;
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    while (start <= end)
    {

        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        mid = start + (end - start) / 2;
    }
    return ans;
}
int Last(int arr[], int size, int key)
{
    int ans = -1;
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    while (start <= end)
    {

        // int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            start = mid + 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        mid = start + (end - start) / 2;
    }
    return ans;
}

int main()
{
    // int arr[] = {0, 0, 0, 1, 1, 1, 1, 1, 5};
    int arr[] = {0, 0, 1, 1, 2, 2, 2, 2};

    int key = 5;
    int size = sizeof(arr) / sizeof(int);
    // int result = First(arr, size, key);
    //  cout << "first occurence at index " << First(arr, size, key) << " " << endl;
    //  cout << "last occurence at index " << Last(arr, size, key);

    int result = Last(arr, size, key) - First(arr, size, key) + 1;

    if (Last(arr, size, key) == -1 && First(arr, size, key) == -1)
    {
        cout << "element missing in the array so 0 ";
        
    }else

    cout << "number of occurence of " << key << " is " << result;

    // if (result == -1)
    // {
    //     cout << "element missing in the array";
    // }
    // else
    //     cout << "first index is " << result;
}