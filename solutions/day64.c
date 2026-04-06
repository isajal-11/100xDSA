#include <stdio.h>
#define V 6
#define MAX 100

int adj[V][V], visited[V];
int queue[MAX], front = 0, rear = -1;

void enqueue(int v) { queue[++rear] = v; }
int dequeue() { return queue[front++]; }
int isEmpty() { return front > rear; }

void bfs(int start) {
    visited[start] = 1;
    enqueue(start);
    while (!isEmpty()) {
        int v = dequeue();
        printf("%d ", v);
        for (int i = 0; i < V; i++)
            if (adj[v][i] && !visited[i]) { visited[i] = 1; enqueue(i); }
    }
}

void addEdge(int u, int v) { adj[u][v] = adj[v][u] = 1; }

int main() {
    addEdge(0, 1); addEdge(0, 2);
    addEdge(1, 3); addEdge(2, 4);
    addEdge(3, 5);
    printf("BFS: "); bfs(0); printf("\n");
    return 0;
}
