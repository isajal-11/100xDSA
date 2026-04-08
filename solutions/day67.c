#include <stdio.h>
#define V 6

int adj[V][V], visited[V], stack[V], top = -1;

void dfs(int v) {
    visited[v] = 1;
    for (int i = 0; i < V; i++)
        if (adj[v][i] && !visited[i]) dfs(i);
    stack[++top] = v;
}

void addEdge(int u, int v) { adj[u][v] = 1; }

int main() {
    addEdge(5, 2); addEdge(5, 0);
    addEdge(4, 0); addEdge(4, 1);
    addEdge(2, 3); addEdge(3, 1);
    for (int i = 0; i < V; i++)
        if (!visited[i]) dfs(i);
    printf("Topological Sort: ");
    while (top >= 0) printf("%d ", stack[top--]);
    printf("\n");
    return 0;
}
