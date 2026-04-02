#include <stdio.h>
#define V 5

void addEdge(int graph[V][V], int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

void display(int graph[V][V]) {
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) printf("%d ", graph[i][j]);
        printf("\n");
    }
}

int main() {
    int graph[V][V] = {0};
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 2, 4);
    display(graph);
    return 0;
}
