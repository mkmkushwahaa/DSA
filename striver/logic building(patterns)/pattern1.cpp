/*
****
****
****
****
*/


// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "enter a nuber : ";

//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }

//using function
#include<iostream>
using namespace std;
void pattern1(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<"*";
        }
       cout<<endl;
    }
    
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;

    pattern1(n);

}
