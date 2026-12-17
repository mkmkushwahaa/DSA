#include <iostream>
using namespace std;

#define INF 99999

int main() {
    int V = 4;  // number of vertices

    // Adjacency matrix
    int graph[4][4] = {
        {0, 3, INF, 2},
        {3, 0, 4, INF},
        {INF, 4, 0, 5},
        {2, INF, 5, 0}
    };

    int key[4], parent[4];
    bool inMST[4];

    // Step 1: Initialize
    for (int i = 0; i < V; i++) {
        key[i] = INF;
        inMST[i] = false;
        parent[i] = -1;
    }

    key[0] = 0; // start from vertex 0

    // Step 2: Find V–1 edges
    for (int count = 0; count < V - 1; count++) {
        int u = -1;

        // pick minimum key vertex not yet in MST
        for (int i = 0; i < V; i++) {
            if (!inMST[i] && (u == -1 || key[i] < key[u]))
                u = i;
        }

        inMST[u] = true;

        // update neighbors
        for (int v = 0; v < V; v++) {
            if (graph[u][v] < key[v] && !inMST[v] && graph[u][v] != 0) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    // Print the MST
    cout << "Edges in MST:\n";
    int cost = 0;

    for (int i = 1; i < V; i++) {
        cout << parent[i] << " -- " << i 
             << "  weight: " << graph[parent[i]][i] << endl;
        cost += graph[parent[i]][i];
    }

    cout << "\nTotal cost of MST = " << cost << endl;
    return 0;
}
