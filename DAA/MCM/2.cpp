#include <iostream>
#include <climits>
using namespace std;

#define MAX 100  

int matrixChainOrder(int p[], int n) {
    int dp[MAX][MAX];

    // cost is zero when multiplying one matrix
    for (int i = 1; i < n; i++)
        dp[i][i] = 0;

    // l = chain length
    for (int l = 2; l < n; l++) {
        for (int i = 1; i < n - l + 1; i++) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k+1][j] + p[i-1] * p[k] * p[j];
                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    return dp[1][n-1];
}

int main() {
    int p[] = {40, 20, 30, 10, 30};  
    int n = sizeof(p) / sizeof(p[0]);
    

    cout << "Minimum multiplications: " << matrixChainOrder(p, n) << endl;

    return 0;
}