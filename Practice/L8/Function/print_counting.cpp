#include<iostream>
using namespace std;
void count(int n){
    for (int i = 0; i <= n; i++)
    {
        cout<<i<<endl;
    }
    
}

int main(){
    int n;
    cout<<"Enter upto n:";
    cin>>n;

    count(n);
    return 0;
}