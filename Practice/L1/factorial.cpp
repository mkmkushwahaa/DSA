#include <iostream>
using namespace std;
int main()
{
    int n, fact = 1;
    int i;
    cout << "enter n terms: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    cout << "factorial is:" << fact << endl;

    return 0;
}