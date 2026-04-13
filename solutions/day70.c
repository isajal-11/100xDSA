#include <stdio.h>
#define INF 99999
#define V 5
#define E 8

struct Edge { int src, dest, weight; };

void bellmanFord(struct Edge edges[], int v, int e, int src) {
    int dist[V];
    for (int i = 0; i < v; i++) dist[i] = INF;
    dist[src] = 0;
    for (int i = 0; i < v - 1; i++)
        for (int j = 0; j < e; j++)
            if (dist[edges[j].src] != INF && dist[edges[j].src] + edges[j].weight < dist[edges[j].dest])
                dist[edges[j].dest] = dist[edges[j].src] + edges[j].weight;
    printf("Vertex\tDistance\n");
    for (int i = 0; i < v; i++) printf("%d\t%d\n", i, dist[i]);
}

int main() {
    struct Edge edges[] = {{0,1,-1},{0,2,4},{1,2,3},{1,3,2},{1,4,2},{3,2,5},{3,1,1},{4,3,-3}};
    bellmanFord(edges, V, E, 0);
    return 0;
}
