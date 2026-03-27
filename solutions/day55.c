#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
void rightView(struct Node *root){
    if(!root)return;
    struct Node *q[MAX];int f=0,r=0;
    q[r++]=root;printf("Right View: ");
    while(f<r){int sz=r-f;for(int i=0;i<sz;i++){struct Node *c=q[f++];if(i==sz-1)printf("%d ",c->data);if(c->left)q[r++]=c->left;if(c->right)q[r++]=c->right;}}
    printf("\n");
}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->right=newNode(6);
    rightView(root);return 0;
}
