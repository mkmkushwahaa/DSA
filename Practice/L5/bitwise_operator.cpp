/*
NOT operator kaam kaise karta hai?
 4 in binary -> 100
 so it is 000000......100

 it will be (1)11111....011  braket wali 1 se pata chal gaya ki
 ye negative hone wala hai

 its 1s complement is 00000....100
 2a complement wew have to add 1,
 so, 00000....100
               +1
---------------------
      00000000101 =  it is 5
 

 output =>  -5
*/

#include<iostream>
using namespace std;
int main(){
    int a = 4;
    int b = 6;

    cout<<"a&b = "<<(a&b)<<endl;
    cout<<"a|b = "<<(a|b)<<endl;
    cout<<"~a = "<<(~a)<<endl;   
    cout<<"a^b = "<<(a^b)<<endl;




    return 0 ;



}

