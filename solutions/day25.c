#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node* newNode(int d) { struct Node *n=malloc(sizeof(struct Node)); n->data=d; n->next=NULL; return n; }
struct Node* build(int a[], int n) { struct Node *h=NULL,*t=NULL; for(int i=0;i<n;i++){struct Node *nd=newNode(a[i]); if(!h)h=t=nd; else{t->next=nd;t=nd;}} return h; }
int countOccurrences(struct Node *head, int key) { int c=0; while(head){if(head->data==key)c++;head=head->next;} return c; }
int main() { int a[]={1,2,3,2,4,2,5}; struct Node *h=build(a,7); printf("Occurrences of 2: %d\n",countOccurrences(h,2)); return 0; }
