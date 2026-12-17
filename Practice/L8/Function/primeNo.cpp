#include<iostream>
using namespace std;
bool isPrime(int n){
    for (int  i = 2; i < n; i++)
    {
        if (n%i==0)
        {
            return 0;
        }
        
    }
    return 1;
    
}
int main(){
    int n;
    cout<<"Enter a number that u want to check:";
    cin>>n;

    if(isPrime(n)){
        cout<<"It is a prime Number.";

    }
    else{
        cout<<"It is not a prime Number.";
    }

    return 0;

}