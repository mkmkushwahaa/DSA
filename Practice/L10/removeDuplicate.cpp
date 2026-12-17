#include <iostream>

using namespace std;
void FindDuplicate(int arr[], int size)
{
    int i = 0;
    int j = 1;
    while (j < size)
    {
        if (arr[i] != arr[j])
        {
            i++;
            arr[i] = arr[j];
        }

        j++;
    }
    for (int  k= 0; k <= i; k++)
    {
        cout << arr[k] << endl;
    }
}

int main()
{
    int arr[] = {1, 2, 2, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);

   FindDuplicate(arr, n);
   return 0;
}