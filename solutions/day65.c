#include <stdio.h>
#define V 5

int adj[V][V], visited[V];

int dfs(int v, int parent) {
    visited[v] = 1;
    for (int i = 0; i < V; i++) {
        if (adj[v][i]) {
            if (!visited[i]) { if (dfs(i, v)) return 1; }
            else if (i != parent) return 1;
        }
    }
    return 0;
}

void addEdge(int u, int v) { adj[u][v] = adj[v][u] = 1; }

int main() {
    addEdge(0, 1); addEdge(1, 2);
    addEdge(2, 3); addEdge(3, 4);
    addEdge(4, 1);
    printf("Cycle detected: %s\n", dfs(0, -1) ? "Yes" : "No");
    return 0;
}
