#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "enter a";
    cin >> a;
    cout << "enter b";
    cin >> b;
    if (a < b)
    {
        cout << "yes" << endl;
        // cout<<"a=" <<a;
    }
    else
    {
        cout << "no" << endl;
        // cout<<"b=" <<b;
    }
    return 0;
}
