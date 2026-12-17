/*

    *
   ***
  *****
 *******
*********

*/
#include <iostream>
using namespace std;
void pattern7(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int space = n; space >= i; space--)
        {
            cout << " ";
        }
        for (int j = 1; j <= i * 2 - 1; j++)
        {

            cout << "*";
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "enter n : ";
    cin >> n;
    pattern7(n);
}
