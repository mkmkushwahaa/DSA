#include <iostream>
using namespace std;

const int INF = 1000000000;  // large value

struct Edge {
    int u, v, w;   // edge from u -> v with weight w
};

int main() {
    int V = 7;          // vertices 1..7
    int E = 10;         // number of edges

    // edge list for the graph in your image
    Edge edges[10] = {
        {1, 2,  6},
        {1, 3,  5},
        {1, 4,  5},
        {3, 2, -2},
        {2, 5, -1},
        {3, 5,  1},
        {4, 3, -2},
        {4, 6, -1},
        {5, 7,  3},
        {6, 7,  3}
    };

    int dist[8];        // dist[i] = distance from source to i
    int src = 1;        // source vertex

    // 1) Initialize distances
    for (int i = 1; i <= V; i++)
        dist[i] = INF;
    dist[src] = 0;

    // 2) Relax all edges V-1 times
    for (int k = 1; k <= V - 1; k++) {
        bool changed = false;

        for (int i = 0; i < E; i++) {
            int u = edges[i].u;
            int v = edges[i].v;
            int w = edges[i].w;

            if (dist[u] != INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }

        // If nothing changed in this pass, we can stop early
        if (!changed) break;
    }

    // 3) (Optional) Check for negative-weight cycles
    bool hasNegCycle = false;
    for (int i = 0; i < E; i++) {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        if (dist[u] != INF && dist[u] + w < dist[v]) {
            hasNegCycle = true;
            break;
        }
    }

    if (hasNegCycle) {
        cout << "Graph contains a negative-weight cycle\n";
    } else {
        cout << "Shortest distances from vertex " << src << ":\n";
        for (int i = 1; i <= V; i++) {
            cout << src << " -> " << i << " = " << dist[i] << endl;
        }
    }

    return 0;
}
