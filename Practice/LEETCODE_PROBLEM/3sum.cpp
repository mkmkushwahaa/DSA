#include <iostream>
#include <algorithm>
using namespace std;

void threesum(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            for (int k = j + 1; k < size; k++)
            {
                if (arr[i] + arr[j] + arr[k] == 0)
                {
                    int a = arr[i], b = arr[j], c = arr[k];

                    // sort triplet
                    if (a > b) swap(a, b);
                    if (b > c) swap(b, c);
                    if (a > b) swap(a, b);

                    cout << a << " " << b << " " << c << endl;
                }
            }
        }
    }
}

int main()
{
    int arr[] = {-1, 0, 1, 2, -1, -4};
    int n = sizeof(arr) / sizeof(int);

    threesum(arr, n);
}