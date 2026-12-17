#include <iostream>
using namespace std;
int main() {
    int wt[]  = {2,3,5,7,1,4,1};
    int val[] = {10,5,15,7,6,18,3};
    int n = 7; 
    int C = 15;  
    float ratio[n];
    for (int i=0;i<n;i++) {
        ratio[i] =(float)val[i]/wt[i];
    }
    for (int i = 0;i < n-1; i++) {   
        for (int j = i+1; j <n; j++) {
            if (ratio[i] <ratio[j]) {
                swap(ratio[i], ratio[j]);
                swap(wt[i], wt[j]);
                swap(val[i], val[j]);
            }
        }
    } 
    float final = 0.0;
    for (int i = 0; i < n; i++) {
        if (wt[i] <= C) {
            C = C-wt[i];
            final = final+val[i];    
       
        } else {
            //fraction
            final =final+ val[i]*((float)C/ wt[i]);
            C = 0;
            break;
        }
    }
    cout <<"Maximum value ="<<final<<endl;

    return 0;
}   
