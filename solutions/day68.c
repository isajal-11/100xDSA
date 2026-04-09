#include <stdio.h>
#define V 6
#define MAX 100

int adj[V][V], inDegree[V];
int queue[MAX], front = 0, rear = -1;

void enqueue(int v) { queue[++rear] = v; }
int dequeue() { return queue[front++]; }
int isEmpty() { return front > rear; }
void addEdge(int u, int v) { adj[u][v] = 1; inDegree[v]++; }

int main() {
    addEdge(5, 2); addEdge(5, 0);
    addEdge(4, 0); addEdge(4, 1);
    addEdge(2, 3); addEdge(3, 1);

    for (int i = 0; i < V; i++)
        if (inDegree[i] == 0) enqueue(i);

    printf("Topological Sort (Kahn): ");
    while (!isEmpty()) {
        int v = dequeue();
        printf("%d ", v);
        for (int i = 0; i < V; i++)
            if (adj[v][i] && --inDegree[i] == 0) enqueue(i);
    }
    printf("\n");
    return 0;
}
