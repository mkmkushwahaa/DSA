#include <iostream>
using namespace std;
void Sort(int arr[], int size)
{

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[1 + 1] = temp;
        }
    }
    for (int i = 0; i < size; i++)
    {
        cout << arr[i];
    }
}
int main()
{
    int arr[] = {0, 1, 2, 2, 1, 0};
    int n = sizeof(arr) / sizeof(int);
    Sort(arr, n);
}