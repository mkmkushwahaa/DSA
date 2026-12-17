#include <iostream>
using namespace std;
int square(int a)
{
    return a * a;
}
int main()
{
    int a;
    cout<<"Enter a number";
    cin>>a;
    cout << square(a);

    return 0;
}