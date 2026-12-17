#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int i = 1;
    while (i<=n)
    {
        int j = 1;
        while (j<=2*i-1)
        {
            cout<<j;
            j=j+2;
        }
        cout<<endl;
        i++;
        
    }

    return 0;
    
    
}