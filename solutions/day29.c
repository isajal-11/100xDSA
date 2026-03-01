#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* build(int a[], int n) { struct Node *h=NULL,*t=NULL; for(int i=0;i<n;i++){struct Node *nd=newNode(a[i]); if(!h)h=t=nd; else{t->next=nd;t=nd;}} return h; }
void print(struct Node *h) { while(h){printf("%d",h->data);if(h->next)printf(" -> ");h=h->next;} printf("\n"); }
struct Node* rotateRight(struct Node *head, int k) {
    if(!head||k==0) return head;
    int len=1; struct Node *tail=head;
    while(tail->next){tail=tail->next;len++;}
    k=k%len; if(k==0) return head;
    tail->next=head; int steps=len-k;
    struct Node *newTail=head;
    for(int i=0;i<steps-1;i++) newTail=newTail->next;
    struct Node *newHead=newTail->next; newTail->next=NULL;
    return newHead;
}
int main() { int a[]={1,2,3,4,5}; struct Node *h=build(a,5); h=rotateRight(h,2); print(h); return 0; }
