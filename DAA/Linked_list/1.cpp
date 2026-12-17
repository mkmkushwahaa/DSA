#include<iostream>
using namespace std;
struct Node
{
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
    //costructor
    public:
    Node(int data1){
       // data = data1;
        next = nullptr;
    }

};

int main(){
    int arr[] = {2,5,8,7};
    Node* y = new Node(arr[0], nullptr);
    cout<<y->data;
}
