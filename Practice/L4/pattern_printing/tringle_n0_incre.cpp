#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
    
    int i =1;
    while (i<=n)
    {
        int j=1, value = i;
        while (j<=i)
        {
            cout<<value;
            value++;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}