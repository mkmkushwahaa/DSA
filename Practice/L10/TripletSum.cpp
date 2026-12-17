#include <iostream>
using namespace std;

void Pair(int arr[], int target, int size)
{
    for (int i = 0; i < size; i++)
    {
        //cout<<arr[i]<<endl;
        for (int j = i + 1; j < size ; j++)
        {
           // cout<<arr[i]<<arr[j]<<endl;
            for (int k = j + 1; k < size; k++)
            {
               // cout<<" j"<<arr[i]<<arr[j]<<arr[k]<<endl;
                if (arr[i] + arr[j] + arr[k] == target)
                {
                    // if (arr[i] > arr[j])
                    //     cout << arr[j] << " " << arr[i] << endl;
                    // else
                    //     cout << arr[i] << " " << arr[j] << endl;

                    cout << arr[i] << arr[j] << arr[k] << endl;
                    //cout<<i<<j<<k<<endl;
                    break;
                }
            }
        }
    }
}

int main()
{
    int arr[] = {10, 5, 5, 5, 2};
    int n = sizeof(arr) / sizeof(int);
    int target = 12;

    Pair(arr, target, n);

    return 0;
}