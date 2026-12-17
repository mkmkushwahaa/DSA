/*

         *
       * * *
     * * * * *
   * * * * * * * 
 * * * * * * * * *

*/
#include <iostream>
using namespace std;
void pattern7_1(int n)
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
        // for (int space = 1; space <= i; space++)
        // {
        //     cout << " ";
        // }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "enter n : ";
    cin >> n;
    pattern7_1(n);
}
