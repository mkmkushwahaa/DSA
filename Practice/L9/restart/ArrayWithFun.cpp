#include <iostream>
using namespace std;
int PrintArry(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i];
    }
         
}

void printarry(char ch[], int size){
    for (int  i = 0; i < size; i++)
    {
        cout<<ch[i];
    }
    

}
int main()
{
    int first[20]={0};
    PrintArry(first, 20);
    cout<<endl;

    char ch[5]= {'a', 'b', 'c', 'd', 'g'};
    printarry(ch, 5);

    cout<<endl;
    char a[6] = {'a', 'b', 'c', 'd', 'g' , 'h'};
    printarry(a, 6);


    // int arr[5];
    // for (int i = 0; i <= 4; i++)
    // {
    //     cout << arr[i] << endl;
    // }

    return 0;
}