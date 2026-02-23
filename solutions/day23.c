#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* build(int a[], int n) { struct Node *h=NULL,*t=NULL; for(int i=0;i<n;i++){struct Node *nd=newNode(a[i]); if(!h)h=t=nd; else{t->next=nd;t=nd;}} return h; }
void print(struct Node *h) { while(h){printf("%d",h->data);if(h->next)printf(" -> ");h=h->next;} printf("\n"); }
struct Node* mergeSorted(struct Node *l1, struct Node *l2) {
    struct Node dummy,*c=&dummy; dummy.next=NULL;
    while(l1&&l2){if(l1->data<=l2->data){c->next=l1;l1=l1->next;}else{c->next=l2;l2=l2->next;}c=c->next;}
    c->next=l1?l1:l2; return dummy.next;
}
int main() {
    int a[]={1,3,5,7},b[]={2,4,6,8};
    struct Node *l1=build(a,4),*l2=build(b,4);
    print(mergeSorted(l1,l2)); return 0;
}
