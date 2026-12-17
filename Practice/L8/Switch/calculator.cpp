#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    cout<<"Enter num1:";
    cin>>num1;
    cout<<"Enter num2:";
    cin>>num2;
    
    char ch;
    cout<<"Enter the operation:";
    cin>>ch;

    switch (ch)
    {
    case '+':
        cout<<"sum is: "<<num1+num2<<endl;
        break;
    case '-':
        cout<<"differace is: "<<num1-num2<<endl;
        break;
    case '*':
        cout<<"multiplication is: "<<num1*num2<<endl;
        break;
    case '/':
        cout<<"division is: "<<num1/num2<<endl;
        break; 
    case '%':
        cout<<"modulus is: "<<num1%num2<<endl;
        break;

    default:
        cout<<"something went wrong!!!!";
        break;
    }
  return 0;
}