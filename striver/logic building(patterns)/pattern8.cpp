/*

 *********
  *******
   *****
    ***
     *

*/
#include <iostream>
using namespace std;
void pattern8(int n)
{
    for (int i = 0; i < n; i++)
    {
        // space
        for (int space = 0; space < i; space++)
        {
            cout << " ";
        }

        // star
        for (int j = 2 * (n - i) - 1; j > 0; j--)
        {
            cout << "*";
        }

        // space
        for (int space = 0; space < i; space++)
        {
            cout << " ";
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "enter n : ";
    cin >> n;
    pattern8(n);
}
