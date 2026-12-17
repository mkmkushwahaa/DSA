#include <iostream>
using namespace std;
#define MAX 100

int main() {
//     char text[100];

//     cout << "Enter your full name: ";
//     cin.getline(text, 100);

//    // cout << "You entered: " << text << endl;
    
//     // cout << text[0];
//     // cout << text[1];
//     // cout<<text[11];
//     //   cout << text[10];

//     for (int  i = 0; i < 100; i++)
//     {
//            cout<<text[i];
//     }
    char text[100];
    cout << "Enter text: ";
    cin.getline(text, 100);

    int freq[MAX] = {0};
    for (int i = 0; text[i]; i++)
        freq[(unsigned char)text[i]]++;
    for (int i = 0; i < MAX ; i++)
    {
        cout<<freq[i]<<endl;
    }
    cout<<endl;
    for (int i = 0; i < MAX ; i++)
    {
        cout<<text[i];
    }
    
    

    // Node* Q[MAX];
    // int n = 0;

    return 0;
}
