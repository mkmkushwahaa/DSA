#include <iostream>
using namespace std;
int Pair(int arr[], int target, int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i+1; j < size; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                if (arr[i]>arr[j])
                {
                    cout << arr[j] <<" "<< arr[i]<<"\n";
                }
                else        
                cout << arr[i] <<" "<< arr[j]<<"\n";
            }
        }
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4 ,5};
    int n = sizeof(arr) / sizeof(int);
    int target = 5;
    Pair(arr, target, n);
}