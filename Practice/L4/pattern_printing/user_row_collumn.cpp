#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"Enter number of rows:  " ;
    cin>>r;
    int c;
    cout<<"Enter number of rows:  " ;
    cin>>c;
    int i= 1;
    while (i<=r)
    {
        int j=1;
        while (j<=c)
        {
            cout<<"*";
            j++;
        }
        cout<<endl;
        i++;
      
    }
 return 0;
}
    