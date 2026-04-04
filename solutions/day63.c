#include <stdio.h>
#define V 6

int adj[V][V], visited[V];

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < V; i++)
        if (adj[v][i] && !visited[i]) dfs(i);
}

void addEdge(int u, int v) { adj[u][v] = adj[v][u] = 1; }

int main() {
    addEdge(0, 1); addEdge(0, 2);
    addEdge(1, 3); addEdge(2, 4);
    addEdge(3, 5);
    printf("DFS: ");
    dfs(0);
    printf("\n");
    return 0;
}
