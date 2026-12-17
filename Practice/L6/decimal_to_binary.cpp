#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int i = 0;
    int ans = 0;
    while (n !=0 )
    {
       int bit = n&1;//bit nikal gayi
       ans = (bit * pow(10 , i))+ans;//this  code is not able to give right answer for 5;
       n = n>>1;//bit right shift ho gayi
       i++;
    }
    cout<<"Answer:"<<ans<<endl;
    
    return 0;
}