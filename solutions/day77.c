#include <stdio.h>
#define V 5

int adj[V][V], visited[V];

void dfs(int v) {
    visited[v] = 1;
    for (int i = 0; i < V; i++)
        if (adj[v][i] && !visited[i]) dfs(i);
}

void addEdge(int u, int v) { adj[u][v] = adj[v][u] = 1; }

int isConnected() {
    dfs(0);
    for (int i = 0; i < V; i++) if (!visited[i]) return 0;
    return 1;
}

int main() {
    addEdge(0, 1); addEdge(1, 2);
    addEdge(2, 3); addEdge(3, 4);
    printf("Graph is connected: %s\n", isConnected() ? "Yes" : "No");
    return 0;
}
