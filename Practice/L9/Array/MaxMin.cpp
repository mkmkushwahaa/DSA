#include<iostream>
#include<climits>

int getMax(int size, int num[]){  
    int max = INT_MIN;
        for (int  i = 0; i < size; i++){
        if (num[i]>max)
        {
            max = num[i];
            cout<<max;
        }
        return max;
        
    }  
}

using namespace std;
int main(){
    
    int size;
    cout<<"enter size of array: ";
    cin>>size;
    
    int num[100];
    cout<<"enter the values of array \n";
    for (int i = 0; i < size; i++)
    {
        cin>>num[i];
    }
    
    

   
    
}