/*

*
**
***
****
*****
****
***
**
*

*/
#include <iostream>
using namespace std;
void pattern10(int n)
{
    for (int i = 0; i <= n * 2 - 1; i++)
    {
        int star = i;
        if (i > n)
        {
            star = 2 * n - i;
        }

        for (int j = 0; j < star; j++)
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
    pattern10(n);
}