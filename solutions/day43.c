#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
struct Node* buildLevelOrder(int v[],int n){if(n==0)return NULL;struct Node *q[100];int f=0,r=0;struct Node *root=newNode(v[0]);q[r++]=root;int i=1;while(i<n){struct Node *c=q[f++];if(i<n){c->left=newNode(v[i++]);q[r++]=c->left;}if(i<n){c->right=newNode(v[i++]);q[r++]=c->right;}}return root;}
void levelOrderPrint(struct Node *root){struct Node *q[100];int f=0,r=0;q[r++]=root;while(f<r){struct Node *c=q[f++];printf("%d ",c->data);if(c->left)q[r++]=c->left;if(c->right)q[r++]=c->right;}printf("\n");}
int main(){int v[]={1,2,3,4,5,6,7};struct Node *root=buildLevelOrder(v,7);levelOrderPrint(root);return 0;}
