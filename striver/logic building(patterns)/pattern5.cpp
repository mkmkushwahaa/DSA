/*

* * * * *
* * * *
* * *
* *
*

*/
#include <iostream>
using namespace std;
void pattern5(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j >= i; j--)
        {
            cout << "* ";
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "enter n : ";
    cin >> n;
    pattern5(n);
}
