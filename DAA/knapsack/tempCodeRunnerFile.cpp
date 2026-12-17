#include<iostream>
using namespace std;

int main() {
    int val[] = {0,1, 4, 5, 7};
    int wt[]  = {0,1, 3, 4, 5};
    int C = 7;
    int row = 4;

    int dp[row +1][C+1]; 
    for (int i = 0; i <= row+1; i++) {
        for (int j = 0; j <= C; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            }
            else if (wt[i-1] <= j) {
                dp[i][j] = max(val[i-1] + dp[i-1][j - wt[i-1]], dp[i-1][j]);
            }
            else {
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    cout <<dp[5][C];
    return 0;
}
