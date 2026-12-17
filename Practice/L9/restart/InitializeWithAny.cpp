#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int arr[100];
     std::fill(std::begin(arr), std::end(arr), 42); // Fills all 100 elements with 42
    /*
    std::fill_n(arr, 100, 42); // Fills 100 elements starting at arr with 42
    */
   for (int i = 0; i < 100; i++)
   {
    /* code */
     cout<<arr[101];
   }
}
