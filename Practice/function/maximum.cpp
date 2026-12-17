#include <iostream>
using namespace std;
int  Maximum(int a, int b)
{
    if (a>b)
    {
       cout<<a <<" is greater";
    }
    if(b>a){
        cout<<b <<" is greater";
    }  
    else
      cout<<"both are equal";  
    
    
}
int main()
{
    // int a = 1;
    // int b = 2;
    // int a, b;
    // cout<<"enter first number"<<endl;

    // cin>>a;
    // cout<<"enter second number"<<endl;
    // cin>>b;

    Maximum(10, 15);

    return 0;
}