#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
void levelOrder(struct Node *root){
    if(!root)return;
    struct Node *q[100];int f=0,r=0,level=0;
    q[r++]=root;
    while(f<r){
        int sz=r-f;printf("Level %d: ",level++);
        for(int i=0;i<sz;i++){struct Node *c=q[f++];printf("%d ",c->data);if(c->left)q[r++]=c->left;if(c->right)q[r++]=c->right;}
        printf("\n");
    }
}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->right=newNode(6);
    levelOrder(root);return 0;
}
