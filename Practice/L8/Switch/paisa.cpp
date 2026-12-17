#include<iostream>
using namespace std;
int main(){
    int money;
    cout<<"chhutta karta hun, paisa laa?:";
    cin>>money;

    switch (1)
    {
    case 1:
        cout<<"100 ka note hai apke pass:"<<money/100<<endl;
        money = money%100;
    case 2:
        cout<<"50 ka note hai apke pass:"<<money/50<<endl;
        money = money%50;
    case 3:
        cout<<"20 ka note hai apke pass:"<<money/20<<endl;
        money = money%20;
    case 4:
        cout<<"10 ka note hai apke pass:"<<money/10<<endl;
        money = money%10;
    case 5:
        cout<<"5 ka note hai apke pass:"<<money/5<<endl;
        money = money%5;
    case 6:
        cout<<"1 ka note hai apke pass:"<<money/1<<endl;
        money = money%1;

    default:
        break;
    }
}