#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "enter a number: ";
    cin >> a;
    if (a <= 0)
    {
        if (a == 0)
            cout << "zero" << endl;
        else
            cout << "negative" << endl;
    }
    /*else if(a==0){
        cout<<"neither negative nor positive"<<endl;
    }*/
    else
    {
        cout << "positive" << endl;
    }
    return 0;
}