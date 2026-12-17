#include<iostream>
using namespace std;

int main() {
    int wt[]  = {1, 3, 4, 5};
    int val[] = {1, 4, 5, 7};
    int C = 7;
    int row = 4;

    int dp[row +1][C+1]; 
    for (int i = 0; i <= row; i++) {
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
        for (int i = 0; i <= row; i++) {
        for (int j = 0; j <= C; j++) {
        cout <<dp[i][j]<<" ";
        }
        cout<<endl; 
    }
    cout <<dp[row][C]<<endl;

    cout<<"weight value:";                                                                           
    for (row; row > 0; row--) {
        if (dp[row][C] != dp[row-1][C]) {
            cout << "(" << wt[row-1] <<" "<< val[row-1] << ")";
            C = C- wt[row-1];  
        }
        cout << endl;
    }
      
    return 0;
}
