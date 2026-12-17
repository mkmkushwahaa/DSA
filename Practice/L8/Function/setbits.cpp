#include <iostream>
using namespace std;

int countSetBits(int n) {
    int count = 0;
    while (n) {
        count = count + (n & 1); // check last bit
        n >>= 1;          // right shift
    }
    return count;
}

int main() {
    int a, b;
    cout<<"enter a:";
    cin >>a;
    cout<<"enter b:";
    cin >>b;
    int ans = countSetBits(a) + countSetBits(b);
    cout << ans << endl;
    return 0;
}
