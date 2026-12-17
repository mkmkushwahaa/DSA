#include<iostream>
using namespace std;
int main(){
    int arr[10]={2,3};
    int newsize= sizeof(arr)/sizeof(int);
    cout<<newsize<<endl;
    return 0;

    /*
    int arr[]={2,3};
    int newsize= sizeof(arr)/sizeof(0);
    cout<<newsize<<endl;
    return 0;
    */

}