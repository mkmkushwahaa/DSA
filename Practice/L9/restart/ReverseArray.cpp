#include <iostream>
using namespace std;
void PrintArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int reverse(int arr[], int size)
{
    int start = 0;
    int end = size - 1;
    while (start <= end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }

    // for (int i = 0; i < size; i++)
    // {
    //     swap(start, end);
    //     start++;
    //     end--;
    // }
}
int main()
{
    // int n;
    // cout << "Enter the size of the array = ";
    // cin >> n;

    // int arr[n];
    // cout << "enter the value of array";
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> arr[i];
    // }
    int arr[5] = {1, 2, 3, 4, 5};

    reverse(arr, 5);
    PrintArray(arr, 5);
}