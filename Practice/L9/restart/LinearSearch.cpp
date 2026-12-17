#include <iostream>
using namespace std;
void LinearSearch(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            cout << arr[i] << " present in array";
            return;
        }
    }
    cout << "Element not found";
}
int main()
{
    int n;
    cout << "Enter the size of the array = ";
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int key;
    cout << "enter the element that you want to search " << endl;
    cin >> key;

    LinearSearch(arr, n, key);
}