#include <stdio.h>
#define V 7

int adj[V][V], visited[V];

void dfs(int v) {
    visited[v] = 1;
    for (int i = 0; i < V; i++)
        if (adj[v][i] && !visited[i]) dfs(i);
}

void addEdge(int u, int v) { adj[u][v] = adj[v][u] = 1; }

int main() {
    addEdge(0, 1); addEdge(1, 2);
    addEdge(3, 4);
    addEdge(5, 6);
    int components = 0;
    for (int i = 0; i < V; i++)
        if (!visited[i]) { dfs(i); components++; }
    printf("Connected components: %d\n", components);
    return 0;
}
