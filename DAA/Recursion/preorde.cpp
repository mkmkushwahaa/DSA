#include <iostream>
using namespace std;

// 🔹 Define the structure of a tree node
struct Node {
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// 🔸 Preorder Traversal (Root → Left → Right)
void preorder(Node* root) {
    if (root == nullptr)
        return;

         // Visit root
    cout << root->data << " ";
    preorder(root->left);           // Traverse left
    preorder(root->right);          // Traverse right
}

// 🔸 Driver code
int main() {
    // Manually constructing this binary tree:
    //         1
    //        / \
    //       2   3
    //      / \
    //     4   5

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Preorder traversal of the tree: ";
    preorder(root);
    cout << endl;

    return 0;
}
