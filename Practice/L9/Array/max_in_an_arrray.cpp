#include<iostream>
#include<climits>   
using namespace std;
int main(){
   int arr[] = {2, 3, 2, 10, 15, 0, 50, 5};
   int max = INT_MIN;
   for (int  i = 0; i <= 7; i++)
   {
    if(arr[i]>max){
       max = arr[i];
    }
   }
   cout<<max;
}