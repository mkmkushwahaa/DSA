#include<iostream>
using namespace std;

int main(){
    int Number[5] = {8,2,4,0,5};
    int i=0;
    for ( i = 0; i < 4; i++)
    {
        if (Number[i]<Number[i+1])
        {
            Number[i+1]=Number[i];
          
        }
        
    }
    cout<<i<<","<<Number[i];
}