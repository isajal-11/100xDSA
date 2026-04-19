#include <stdio.h>
#define V 5
#define INF 99999

int minKey(int key[], int inMST[]) {
    int min = INF, idx = -1;
    for (int i = 0; i < V; i++)
        if (!inMST[i] && key[i] < min) { min = key[i]; idx = i; }
    return idx;
}

void prims(int graph[V][V]) {
    int parent[V], key[V], inMST[V] = {0};
    for (int i = 0; i < V; i++) key[i] = INF;
    key[0] = 0; parent[0] = -1;
    for (int c = 0; c < V - 1; c++) {
        int u = minKey(key, inMST);
        inMST[u] = 1;
        for (int v = 0; v < V; v++)
            if (graph[u][v] && !inMST[v] && graph[u][v] < key[v]) { parent[v] = u; key[v] = graph[u][v]; }
    }
    printf("Edge\tWeight\n");
    int total = 0;
    for (int i = 1; i < V; i++) { printf("%d-%d\t%d\n", parent[i], i, graph[parent[i]][i]); total += graph[parent[i]][i]; }
    printf("Total MST weight: %d\n", total);
}

int main() {
    int graph[V][V] = {
        {0,2,0,6,0},{2,0,3,8,5},{0,3,0,0,7},{6,8,0,0,9},{0,5,7,9,0}
    };
    prims(graph);
    return 0;
}
