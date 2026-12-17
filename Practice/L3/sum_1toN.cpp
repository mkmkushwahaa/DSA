#include<iostream>
using namespace std;
int main()
{
   int n,sum,i=1;
   cout<<"Enter n:";
   cin>>n;
   sum=0;
   while (i<=n)
   {   
    sum = i+sum;
    i++; 
   }
   cout<<"sum is :"<<sum;
   return 0;
}