/*

    *    
   ***   
  *****  
 ******* 
*********

*/
#include <iostream>
using namespace std;
void pattern8_2(int n)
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
void pattern8_1(int n)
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
    pattern8_1(n);
    pattern8_2(n);

}
