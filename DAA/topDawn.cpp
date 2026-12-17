#include <iostream>
using namespace std;
int result[100];    
int fib(int n) {
    if (n== 0||n==1) {
        return result[n] = n;
    }
    if (result[n] != -1) {
        return result[n];
    }
    return result[n] = fib(n - 1) + fib(n - 2);
    
}

int main() {
    int n;
    cout <<"Enter n:";
    cin >> n;
    // initialization
    for (int i = 0; i <= n; i++) {
        result[i] = -1;
    } 
    fib(n);

    // print 
    for (int i = 0; i <= n; i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
