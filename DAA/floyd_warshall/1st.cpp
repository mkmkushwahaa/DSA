 #include <iostream>
using namespace std;

#define INF 1000000  
#define N 5 

void printSolution(int dist[N][N]) {
    cout << "Shortest distances between every pair of vertices:\n";
    for (int i= 0; i<N; i++) {
        for (int j= 0; j < N; j++) {
            if (dist[i][j]==INF)
                cout<< "INF"<<"\t";
            else
                cout<<dist[i][j]<<"\t";
        }
        cout<<endl;
    }
}

void floydWarshall(int W[N][N]) {      
    int dist[N][N];

    
    for (int i=0; i<N;i++){  
        for (int j=0;j<N;j++)
            dist[i][j]=W[i][j];
    }
     // Update distances                        
    for (int k=0;k<N;k++) {
        for (int i=0;i<N; i++) {    
            for (int j =0; j <N; j++) {
                if (dist[i][k]+ dist[k][j] <dist[i][j]) {
                    dist[i][j]= dist[i][k]+ dist[k][j];
                }
                //  if (dist[i][k]!=INF && dist[k][j]!=INF) {
                //  dist[i][j]= min(dist[i][k]+dist[k][j], dist[i][j]);
                // }
            }
        }  
    }
     printSolution(dist);
}
    
int main() {
    
    int W[N][N] = {
        {0,   3,   8,    INF,    -4}, 
        {INF, 0,   INF,   1,     7}, 
        {INF, 4,    0,    INF,    INF},
        {2,  INF,   -5,    0,    INF}, 
        {INF, INF,  INF,    6,   0}
       
    };

    floydWarshall(W);

    return 0;
}
