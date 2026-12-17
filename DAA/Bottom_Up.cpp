#include <iostream>
using namespace std;
int result[100];    
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    result[0] = 0;
    result[1] = 1;

    for (int i = 2; i <= n; i++) {
        result[i] = result[i - 1] + result[i - 2];
    }
    for (int i = 0; i <= n; i++) {
        cout << result[i]<<" ";
    }

    return 0;
}
