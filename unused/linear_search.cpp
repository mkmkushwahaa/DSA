#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 5, 3, 36, 9, 5, 2};
    int key = 5;
    int size = sizeof(arr) / sizeof(int);
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            cout << "element is present at index " << i << endl;
        }
        else{
            
        }
    }
    

    return 0;
}