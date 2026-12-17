#include<iostream>
using namespace std;

int factorial(int n){
    int fact =1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact*i;
    }
    return fact;
    
}

int  calculate_nCr(int n,int r){
    int numerator = factorial(n);
    int denomrator  = factorial(r)* factorial(n-r);
    return numerator/denomrator;

}
int main(){
    int n,r;
    cout<<"Enter n:";
    cin>>n;
    cout<<"Enter r:";
    cin>>r;

    cout<<calculate_nCr(n,r);
}