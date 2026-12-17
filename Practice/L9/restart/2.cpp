#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {511, 2};
    for (int i = 0; i <= 4; i++)
    {
        cout << arr[i] << endl;
    }

    return 0;

    /*
    This happens only when you initialize the array at declaration
    int arr[5] = {511, 2};
    int arr[5];
    Here values are garbage (random), not 0
    */
}