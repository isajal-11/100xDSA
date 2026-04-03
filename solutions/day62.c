#include <stdio.h>
#include <stdlib.h>
#define V 5

struct Node { int data; struct Node *next; };

struct Node* newNode(int d) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = d; n->next = NULL; return n;
}

void addEdge(struct Node *adj[], int u, int v) {
    struct Node *nd = newNode(v); nd->next = adj[u]; adj[u] = nd;
    nd = newNode(u); nd->next = adj[v]; adj[v] = nd;
}

void display(struct Node *adj[]) {
    for (int i = 0; i < V; i++) {
        printf("%d: ", i);
        struct Node *c = adj[i];
        while (c) { printf("%d ", c->data); c = c->next; }
        printf("\n");
    }
}

int main() {
    struct Node *adj[V] = {NULL};
    addEdge(adj, 0, 1); addEdge(adj, 0, 2);
    addEdge(adj, 1, 3); addEdge(adj, 2, 4);
    display(adj);
    return 0;
}
