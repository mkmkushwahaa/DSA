#include <iostream>
using namespace std;
int peak(int arr[], int size)
{
   // cout<<"hai";
    int start = 0;
    int ans = -1;
    int end = size - 1;
    while (start <= end)
    {
        //cout<<"hai";
        int mid = start + (end - start) / 2;
        if (arr[mid] < arr[mid + 1])
        {
            ans = arr[mid+1];
            start = mid + 1;
        }
        else if (arr[mid] > arr[mid + 1])
        {
            ans = arr[mid];
            end = mid;
        }
        return ans;

        //else if (arr[mid - 1] < arr[mid] && arr[mid]> arr[mid+1])
        // {
        //    ans = arr[mid];
        //    return ans;
        // }
        mid = start + (end - start) / 2;
    }
    //return -1;
    //cout<<"hai";
}
int main()
{
    int arr[] = {1,2,1,3,5,6,4};
    int size = sizeof(arr) / sizeof(int);
    cout << peak(arr, size);
}