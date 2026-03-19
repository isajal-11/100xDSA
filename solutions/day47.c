#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int heightIterative(struct Node *root){
    if(!root)return 0;
    struct Node *q[100];int f=0,r=0,h=0;
    q[r++]=root;
    while(f<r){int sz=r-f;h++;for(int i=0;i<sz;i++){struct Node *c=q[f++];if(c->left)q[r++]=c->left;if(c->right)q[r++]=c->right;}}
    return h;
}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->left->right=newNode(7);
    printf("Height: %d\n",heightIterative(root));return 0;
}
