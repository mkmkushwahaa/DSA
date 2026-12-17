#include <iostream>
using namespace std;

#define MAX 256

struct Node {
    char ch;
    int freq;
    Node *left, *right;
};

Node* createNode(char ch, int freq, Node* left = nullptr, Node* right = nullptr) {
    Node* node = new Node;  
    node->ch = ch;
    node->freq = freq;
    node->left = left;
    node->right = right;
    return node;
}

// Find index of node with minimum frequency
int extractMin(Node* arr[], int &size) {
    int minIndex = 0;
    for (int i = 1; i < size; i++)
        if (arr[i]->freq < arr[minIndex]->freq)
            minIndex = i;

    Node* minNode = arr[minIndex];
    arr[minIndex] = arr[size - 1];
    arr[size - 1] = minNode; // move minNode to the end
    size--;
    return size; // new size (the min node is now at arr[size])
}

// Print Huffman codes
void printCodes(Node* root, string code) {
    if (!root) return;
    if (!root->left && !root->right) {
        cout << root->ch << " : " << code << endl;
        return;
    }
    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

int main() {
    char text[100];
    cout << "Enter text: ";
    cin.getline(text, 100);

    int freq[MAX] = {0};
    for (int i = 0; text[i]; i++)
        freq[(unsigned char)text[i]]++;

    Node* Q[MAX];
    int n = 0;

    // Step 1: Insert all characters in Q
    for (int i = 0; i < MAX; i++) {
        if (freq[i] > 0)
            Q[n++] = createNode((char)i, freq[i]);
    }

    // Step 2: Repeat until only one node remains
    while (n > 1) {
        int size = n;
        extractMin(Q, size); Node* n1 = Q[size];
        extractMin(Q, size); Node* n2 = Q[size];

        Node* newNode = createNode('\0', n1->freq + n2->freq, n1, n2);
        Q[size] = newNode;
        n = size + 1;
    }

    cout << "\nHuffman Codes:\n";
    printCodes(Q[0], "");
    return 0;
}
