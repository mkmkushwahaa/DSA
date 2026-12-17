#include <iostream>
using namespace std;
int BinarySearch(int arr[], int size, int key)
{

    int start = 0, end = size - 1;

    /*
    for (int k = 0; k < size; k++)
    {
       // int mid = (i + j) / 2;
        //OVERFLOW AND UNDERFLOW CONDITION EXIST
        int mid = i+(j-i)/2;
        if (arr[mid] == key)
        {
            return mid;
        }
        if (arr[mid] < key)
        {
            i = mid + 1;
        }
        if (arr[mid] > key)
        {
            j = mid - 1;
        }
    }
    */
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            return mid;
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

    return -1;
}
int main()
{
    int arr[] = {1, 2, 5, 6, 7, 9};
    int key = 20;
    int size = sizeof(arr) / sizeof(int);
    // cout << size;
    int result = BinarySearch(arr, size, key);
    if (result == -1)
    {
        cout << "element not found in the array";
    }
    else
        cout << "element at index " << result;
}