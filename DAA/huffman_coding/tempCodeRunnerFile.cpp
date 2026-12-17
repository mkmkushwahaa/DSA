#include <iostream>
using namespace std;

int main() {
    char text[100];
    cout << "Enter text: ";
    cin.getline(text, 100);

    int freq[256] = {0};

    // count frequency
    for (int i = 0; text[i]; i++)
        freq[(unsigned char)text[i]]++;

    // store chars and frequencies
    char ch[256];
    int f[256], n = 0;

    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            ch[n] = (char)i;
            f[n] = freq[i];
            n++;
        }
    }

    // simple bubble sort (by frequency)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (f[i] > f[j]) {
                swap(f[i], f[j]);
                swap(ch[i], ch[j]);
            }
        }
    }

    cout << "\nApproximate Huffman Codes:\n";
    for (int i = 0; i < n; i++) {
        cout << ch[i] << " : ";
        for (int j = 0; j <= i; j++)
            cout << "0";
        cout << "1" << endl;
    }

    return 0;
}
