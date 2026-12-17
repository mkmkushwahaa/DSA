#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;   // from u to v with weight w
};

// Disjoint Set (Union-Find)
class DSU {
public:
    int parent[10], rank[10];

    DSU(int n) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]); // path compression
    }

    void unite(int a, int b) {
        int p1 = find(a);
        int p2 = find(b);

        if (p1 != p2) {
            if (rank[p1] < rank[p2]) parent[p1] = p2;
            else if (rank[p1] > rank[p2]) parent[p2] = p1;
            else parent[p2] = p1, rank[p1]++;
        }
    }
};

// Comparator for sorting edges
bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

int main() {
    int V = 4, E = 5; 

    Edge edges[5] = {
        {0, 1, 10},
        {1, 3, 15},
        {2, 3, 4},
        {2, 0, 6},
        {0, 3, 5}
    };

    sort(edges, edges + E, cmp);

    DSU dsu(V);
    int totalCost = 0;

    cout << "Edges selected for MST:\n";

    for (int i = 0; i < E; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            totalCost += edges[i].w;

            cout << u << " -- " << v
                 << "  weight: " << edges[i].w << endl;
        }
    }

    cout << "\nTotal cost of MST = " << totalCost << endl;

    return 0;
}
