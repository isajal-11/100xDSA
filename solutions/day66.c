#include <stdio.h>
#define V 5

int adj[V][V], visited[V], recStack[V];

int dfs(int v) {
    visited[v] = recStack[v] = 1;
    for (int i = 0; i < V; i++) {
        if (adj[v][i]) {
            if (!visited[i] && dfs(i)) return 1;
            else if (recStack[i]) return 1;
        }
    }
    recStack[v] = 0;
    return 0;
}

void addEdge(int u, int v) { adj[u][v] = 1; }

int hasCycle() {
    for (int i = 0; i < V; i++)
        if (!visited[i] && dfs(i)) return 1;
    return 0;
}

int main() {
    addEdge(0, 1); addEdge(1, 2);
    addEdge(2, 3); addEdge(3, 1);
    printf("Cycle in directed graph: %s\n", hasCycle() ? "Yes" : "No");
    return 0;
}
