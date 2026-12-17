/*

    *    
   ***   
  *****  
 ******* 
*********

*/
#include <iostream>
using namespace std;
void pattern8(int n)
{
    for (int i = 0; i < n; i++)
    {
        // space
        for (int space = 0; space < n - i - 1; space++)
        {
            cout << " ";
        }

        // star
        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }

        // space
        for (int space = 0; space < n - i - 1; space++)
        {
            cout << " ";
        }

        cout << endl;
        // cout<<i;
    }
}
int main()
{
    int n;
    cout << "enter n : ";
    cin >> n;
    pattern8(n);
}
