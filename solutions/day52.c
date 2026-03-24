#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
struct Node* lca(struct Node *r,int n1,int n2){if(!r)return NULL;if(r->data==n1||r->data==n2)return r;struct Node *l=lca(r->left,n1,n2),*rr=lca(r->right,n1,n2);if(l&&rr)return r;return l?l:rr;}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->left=newNode(6);root->right->right=newNode(7);
    printf("LCA(4,5): %d\n",lca(root,4,5)->data);
    printf("LCA(4,6): %d\n",lca(root,4,6)->data);
    return 0;
}
