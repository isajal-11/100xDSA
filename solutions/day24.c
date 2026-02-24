#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* build(int a[], int n) { struct Node *h=NULL,*t=NULL; for(int i=0;i<n;i++){struct Node *nd=newNode(a[i]); if(!h)h=t=nd; else{t->next=nd;t=nd;}} return h; }
void print(struct Node *h) { while(h){printf("%d",h->data);if(h->next)printf(" -> ");h=h->next;} printf("\n"); }
struct Node* deleteFirst(struct Node *head, int key) {
    if(!head) return NULL;
    if(head->data==key){struct Node *t=head->next;free(head);return t;}
    struct Node *c=head;
    while(c->next&&c->next->data!=key) c=c->next;
    if(c->next){struct Node *t=c->next;c->next=t->next;free(t);}
    return head;
}
int main() { int a[]={10,20,30,20,40}; struct Node *h=build(a,5); print(h); h=deleteFirst(h,20); print(h); return 0; }
