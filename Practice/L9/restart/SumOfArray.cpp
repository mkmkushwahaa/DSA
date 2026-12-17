#include <iostream>
#include <climits>
using namespace std;
int CalculateSum(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}

int main()
{
    int n;
    cout << "enter size of array = ";
    cin >> n;
    int arr[n];
    cout << "enter the values for array" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "sum of array is "<<CalculateSum(arr, n);
}