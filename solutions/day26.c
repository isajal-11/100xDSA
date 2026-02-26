#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *prev, *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->prev=n->next=NULL; return n; }
struct Node* append(struct Node *head, int d) {
    struct Node *nd=newNode(d);
    if(!head) return nd;
    struct Node *c=head; while(c->next) c=c->next;
    c->next=nd; nd->prev=c; return head;
}
void forward(struct Node *h) { while(h){printf("%d",h->data);if(h->next)printf(" <-> ");h=h->next;} printf("\n"); }
void backward(struct Node *h) { while(h->next) h=h->next; while(h){printf("%d",h->data);if(h->prev)printf(" <-> ");h=h->prev;} printf("\n"); }
int main() { struct Node *h=NULL; int v[]={10,20,30,40,50}; for(int i=0;i<5;i++) h=append(h,v[i]); forward(h); backward(h); return 0; }
