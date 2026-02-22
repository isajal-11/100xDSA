#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n = malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* build(int a[], int n) { struct Node *h=NULL,*t=NULL; for(int i=0;i<n;i++){struct Node *nd=newNode(a[i]); if(!h)h=t=nd; else{t->next=nd;t=nd;}} return h; }
int countNodes(struct Node *head) { int c=0; while(head){c++;head=head->next;} return c; }
int main() { int a[]={5,10,15,20,25}; struct Node *h=build(a,5); printf("Count: %d\n",countNodes(h)); return 0; }
