#include <iostream>
using namespace std;
int linear(int arr[], int size, int key)
{
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            found = true;
            return i;
        }
    }
    if (found == false)
    {
        return 0;
    }

    // return -1;
}
int main()
{
    int arr[] = {1, 2, 3, 5, 9, 3, 2};
    int key = 7;
    int size = sizeof(arr) / sizeof(int);
    // bool found = false;

    // cout << linear(arr, size, key);

    int result = linear(arr, size, key);

    if (result == 0)
    {
        cout << "element not found";
    }
    else
    {
        cout << "element at index " << result;
    }
    return 0;
}