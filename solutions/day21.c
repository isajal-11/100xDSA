#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

struct Node* newNode(int d) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = d; n->next = NULL; return n;
}

struct Node* append(struct Node *head, int d) {
    struct Node *nd = newNode(d);
    if (!head) return nd;
    struct Node *c = head;
    while (c->next) c = c->next;
    c->next = nd; return head;
}

void traverse(struct Node *head) {
    while (head) { printf("%d", head->data); if (head->next) printf(" -> "); head = head->next; }
    printf("\n");
}

int main() {
    struct Node *head = NULL;
    int v[] = {10,20,30,40,50};
    for (int i = 0; i < 5; i++) head = append(head, v[i]);
    traverse(head);
    return 0;
}
