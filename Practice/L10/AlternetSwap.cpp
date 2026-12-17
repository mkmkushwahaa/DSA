#include <iostream>
using namespace std;
void PrintArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
}
int AlternetSwap(int arr[], int size)
{

    for (int i = 0; i < size; i = i + 2 )
    {
        if (i + 1 < size)
        {
            swap(arr[i], arr[i + 1]);
        }
    }
}

int main()
{
    
    int arr[7] = {5, 1, 10, 12, 10, 2, 5};
    AlternetSwap(arr, 7);
    PrintArray(arr, 7);
}