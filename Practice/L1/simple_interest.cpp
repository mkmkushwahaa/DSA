#include<iostream>
using namespace std;
int main(){
    int p,r,t;
    int interest;
    cout<<"enter p: ";//principle amount
    cin>>p;
     cout<<"enter rate: ";
    cin>>r;
     cout<<"enter time: ";
    cin>>t;
    interest=(p*r*t)/100;

    cout<<"interest: "<<interest<<endl;
    cout<<"total amount= "<<interest+p<<endl;
    return 0;
}