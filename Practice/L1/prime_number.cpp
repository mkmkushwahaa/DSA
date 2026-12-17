#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter a number: ";
    cin >> n;
    int div = 2;
    while (div < n)
    {
        if (n % div == 0)
        {
            cout << "not a prime number";
            return 0;
        }
        else
        {
            div = div + 1;
        }
    }
    cout << "prime number";
    return 0;
}
