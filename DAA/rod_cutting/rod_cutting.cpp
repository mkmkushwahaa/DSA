
//home work
#include <iostream>
using namespace std;

int main(){
    int wt[] = {1,2,3,4,5,6,7,8};
    int val[] = {1,5,8,9,10,17,17,20 };     
    int c = 8;
    int n = 8;
  
    int dp[n+1][c+1];

    for(int i=0;i<=n;i++){
        for(int j=0;j<=c;j++){
            if(i==0 || j==0){
                dp[i][j] = 0;
            }
            else if(wt[i-1]<=j){
                dp[i][j]= max(val[i-1]+dp[i][j-wt[i-1]],dp[i-1][j]);
            }  
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    cout<<"Maximum value of Knapsack is = "<<dp[n][c]<<endl;
 

//     for(int l=0;l<=n;l++){
//         for(int m =0;m<=c;m++){
//             cout<<dp[l][m]<<" ";
//         }
//         cout<<endl;
//     }
//    cout<<"Weight, Value :";
//     for(int i=n; i > 0 ;i--){
//         if(dp[i][c]!= dp[i-1][c]){
//             cout<<"("<<wt[i-1] << ","<<val[i-1]<<")";
//             c = c-wt[i-1];
//         }
    
//     }
   
    return 0;
}

