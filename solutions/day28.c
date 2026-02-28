#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* append(struct Node *head, int d) {
    struct Node *nd=newNode(d);
    if(!head){nd->next=nd;return nd;}
    struct Node *c=head; while(c->next!=head) c=c->next;
    c->next=nd; nd->next=head; return head;
}
void traverse(struct Node *head) {
    struct Node *c=head;
    do{printf("%d -> ",c->data);c=c->next;}while(c!=head);
    printf("(head)\n");
}
int main() { struct Node *h=NULL; int v[]={10,20,30,40,50}; for(int i=0;i<5;i++) h=append(h,v[i]); traverse(h); return 0; }
