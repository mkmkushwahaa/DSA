#include<iostream>
//#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int i = 1;
    int ans = 0;

    while (n != 0) {
        int bit = n & 1;
        ans += bit * i;
        n >>= 1;
        i *= 10;
    }
    cout<<"Answer:"<<ans<<endl;
    
    return 0;
}