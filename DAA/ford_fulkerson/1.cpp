#include <iostream>
using namespace std;

#define V 4
#define INF 999999

bool visited[V];

// DFS to find path from u → t
bool dfs(int rGraph[V][V], int u, int t, int parent[]) {
    visited[u] = true;

    if (u == t) return true;  // reached sink

    for (int v = 0; v < V; v++) {
        if (!visited[v] && rGraph[u][v] > 0) { // residual capacity
            parent[v] = u;
            if (dfs(rGraph, v, t, parent))
                return true;
        }
    }
    return false;
}

int fordFulkerson(int graph[V][V], int s, int t) {
    int rGraph[V][V]; // residual graph
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            rGraph[i][j] = graph[i][j];

    int parent[V];
    int maxFlow = 0;

    while (true) {
        // reset visited
        for (int i = 0; i < V; i++)
            visited[i] = false;

        // find augmenting path using DFS
        if (!dfs(rGraph, s, t, parent)) break;

        // find minimum edge capacity in this path
        int pathFlow = INF;
        for (int v = t; v != s; v = parent[v]) {
            int u = parent[v];
            pathFlow = min(pathFlow, rGraph[u][v]);
        }

        // update residual graph
        for (int v = t; v != s; v = parent[v]) {
            int u = parent[v];
            rGraph[u][v] -= pathFlow;
            rGraph[v][u] += pathFlow;
        }

        maxFlow += pathFlow;
    }

    return maxFlow;
}

int main() {
    // Example graph
    int graph[V][V] = {
        {0, 10, 5, 0},
        {0, 0, 15, 10},
        {0, 0, 0, 10},
        {0, 0, 0, 0}
    };

    cout << "Maximum flow = " << fordFulkerson(graph, 0, 3) << endl;
    return 0;
}
