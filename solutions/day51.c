#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
struct Node* insert(struct Node *r,int d){if(!r)return newNode(d);if(d<r->data)r->left=insert(r->left,d);else r->right=insert(r->right,d);return r;}
struct Node* lcaBST(struct Node *r,int n1,int n2){if(!r)return NULL;if(n1<r->data&&n2<r->data)return lcaBST(r->left,n1,n2);if(n1>r->data&&n2>r->data)return lcaBST(r->right,n1,n2);return r;}
int main(){
    struct Node *root=NULL;
    int v[]={20,10,30,5,15,25,35};
    for(int i=0;i<7;i++)root=insert(root,v[i]);
    printf("LCA(5,15): %d\n",lcaBST(root,5,15)->data);
    printf("LCA(5,25): %d\n",lcaBST(root,5,25)->data);
    return 0;
}
