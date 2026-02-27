#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* getIntersection(struct Node *a, struct Node *b) {
    struct Node *pa=a, *pb=b;
    while(pa!=pb){ pa=pa?pa->next:b; pb=pb?pb->next:a; }
    return pa;
}
int main() {
    struct Node *common=newNode(6); common->next=newNode(7);
    struct Node *a=newNode(1); a->next=newNode(2); a->next->next=newNode(3); a->next->next->next=common;
    struct Node *b=newNode(4); b->next=newNode(5); b->next->next=common;
    struct Node *r=getIntersection(a,b);
    printf("Intersection: %d\n", r?r->data:-1);
    return 0;
}
