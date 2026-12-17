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
        return -1;
    }

    // return -1;
}
int main()
{
    int arr[] = {1, 2, 3, 5, 9, 3, 2};
    int key = 5