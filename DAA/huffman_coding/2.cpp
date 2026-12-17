#include <iostream>
using namespace std;

struct Node {
    char ch;
    int freq;
    Node *left, *right;
};

// create new node
Node* newNode(char ch, int f, Node* l = nullptr, Node* r = nullptr) {
    Node* n = new Node;
    n->ch = ch;
    n->freq = f;
    n->left = l;
    n->right = r;
    return n;
}

// print codes (0 for left, 1 for right)
void printCode(Node* root, string code) {
    if (!root) return;
    if (!root->left && !root->right) {
        cout << root->ch << " : " << code << endl;
        return;
    }
    printCode(root->left, code + "0");
    printCode(root->right, code + "1");
}

int main() {
    char text[100];
    cout << "Enter text: ";
    cin.getline(text, 100);

    // count frequency
    int freq[256] = {0};
    for (int i = 0; text[i]; i++)
        freq[(unsigned char)text[i]]++;

    // store nodes
    Node* nodes[256];
    int n = 0;
    for (int i = 0; i < 256; i++)
        if (freq[i]) nodes[n++] = newNode((char)i, freq[i]);

    // build tree
    while (n > 1) {
        int a = 0, b = 1;
        if (nodes[b]->freq < nodes[a]->freq) swap(a, b);
        for (int i = 2; i < n; i++) {
            if (nodes[i]->freq < nodes[a]->freq) { b = a; a = i; }
            else if (nodes[i]->freq < nodes[b]->freq) b = i;
        }
        Node* combined = newNode('\0', nodes[a]->freq + nodes[b]->freq, nodes[a], nodes[b]);
        nodes[a] = combined;
        nodes[b] = nodes[n - 1];
        n--;
    }

    cout << "\nHuffman Codes:\n";
    printCode(nodes[0], "");
    return 0;
}
