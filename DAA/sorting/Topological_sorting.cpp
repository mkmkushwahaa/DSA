#include <iostream>
using namespace std;

const int MAX = 20;

int graph[MAX][MAX];  // adjacency matrix
bool visited[MAX];
int st[MAX];          // stack for storing order
int top = -1;

// DFS function
void dfs(int u, int n) {
    visited[u] = true;

    // visit all neighbours of u
    for (int v = 1; v <= n; v++) {
        if (graph[u][v] == 1 && !visited[v]) {
            dfs(v, n);
        }
    }

    // push current vertex to stack after exploring all neighbours
    st[++top] = u;
}

int main() {
    int n, m;
    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> m;

    // initialize graph with 0 (no edges)
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            graph[i][j] = 0;

    cout << "Enter " << m << " directed edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        graph[u][v] = 1;        // edge u -> v
    }

    // initialize visited
    for (int i = 1; i <= n; i++)
        visited[i] = false;

    // call DFS for all unvisited vertices
    for (int i = 1; i <= n; i++) {
        if (!visited[i])
            dfs(i, n);
    }

    // stack now has vertices in reverse topological order
    cout << "\nTopological order: ";
    while (top >= 0) {
        cout << st[top--] << " ";
    }
    cout << endl;

    return 0;
}
