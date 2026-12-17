#include <iostream>
using namespace std;
void EvenOdd(int a)
{
    if (a % 2 == 0)
    {
        cout << a << "is even";
    }
    else
    {
        cout << a << " is odd";
    }

    
}
int main()
{
    int a = 1;

    EvenOdd(a);

    return 0;
}