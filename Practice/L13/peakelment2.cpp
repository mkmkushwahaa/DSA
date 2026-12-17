#include <iostream>
using namespace std;
int peak(int arr[], int size)
{
    
    int start = 0;
    
    int end = size - 1;
    while (start < end)
    {
    
        int mid = start + (end - start) / 2;
        if (arr[mid] < arr[mid + 1])
        {
            
            start = mid + 1;
        }
        else
       
        {
            end = mid;
        }
        mid = start + (end - start) / 2;
    }

    return arr[start];
}

int main()
{
    int arr[] = {0,10,5,2};
    int size = sizeof(arr) / sizeof(int);
    cout << "peak element is "<<peak(arr, size);
}