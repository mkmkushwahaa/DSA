    #include <iostream>
    //#include<climits>
    using namespace std;
    int main()      
    {
        int n = 5;
        int P[] = {40,20,30,10,30};
        int m[5][5] = {0};
        int s[5][5] = {0};
        int j, minVal, q;

        for (int d = 1; d < n - 1; d++)
        {
            for (int i = 1; i < n - d; i++)
            {
                j = i + d;
                minVal = 999999;   
                for (int k = i; k <= j - 1; k++)
                {
                    q = m[i][k] + m[k + 1][j] + P[i - 1] * P[k] * P[j];
                    if (q < minVal)
                    {
                    minVal = q;
                    s[i][j] = k;
                    }
                }
                m[i][j] = minVal;
            }
        } 
        cout <<"minimum multiplication: " <<m[1][n - 1] << endl;  
        cout << "\nMatrix m:" << endl;
        for (int i = 1; i < n; i++)
        {
            for (int j = 1;j<n; j++)
            {
                cout<<m[i][j]<<" ";
            }
            cout<<endl;
        }

    
        cout << "\nMatrix s:" << endl;
        for (int i = 1; i < n; i++)
        {
            for (int j=1;j<n; j++)
            {
            cout<<s[i][j]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
