#include <iostream>
#include <climits>
using namespace std;

#define INF 999999
#define V 6   // vertices 1..6

int graph[7][7] = {
    {0,   0,   0,   0,   0,   0,   0},
    {0,   0,   2,   4, INF, INF, INF},   // 1 ->
    {0, INF,   0,   1,   7, INF, INF},   // 2 ->
    {0, INF, INF,   0, INF,   3, INF},   // 3 ->
    {0, INF, INF, INF,   0, INF,   1},   // 4 ->
    {0, INF, INF, INF,   2,   0,   5},   // 5 ->
    {0, INF, INF, INF, INF, INF,   0}    // 6 ->
};

int main() {
    int dist[7];      // dist[i] = shortest distance from source to i
    bool used[7];     // used[i] = is vertex i finalized?

    int src = 1;      // start from vertex 1

    // 1. Initialize distances
    for (int i = 1; i <= V; i++) {
        dist[i] = INF;
        used[i] = false;
    }
    dist[src] = 0;

    // 2. Repeat V-1 times
    for (int step = 1; step <= V - 1; step++) {

        // pick unused vertex with minimum dist[]
        int u = -1;
        for (int i = 1; i <= V; i++) {
            if (!used[i] && (u == -1 || dist[i] < dist[u]))
                u = i;
        }

        used[u] = true;

        // relax edges u -> v
        for (int v = 1; v <= V; v++) {
            if (!used[v] && graph[u][v] != INF) {
                if (dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                }
            }
        }
    }

    // 3. Print shortest distances from source
    cout << "Shortest distances from vertex " << src << ":\n";
    for (int i = 1; i <= V; i++) {
        cout << "1 -> " << i << " = " << dist[i] << endl;
    }

    return 0;
}
